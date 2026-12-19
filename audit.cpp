// Independent audit in physical coordinates. Exact signs in Q(phi).
#include <cstdint>
#include <cstdlib>
#include <iostream>
#include <fstream>
#include <algorithm>
#include <string>

using Z = int64_t;
using W = __int128;
constexpr Z D = Z(1)<<30;
constexpr int steps=1<<20;

void check(bool ok) { if (!ok) std::abort(); }

int sign(Z a,Z b) { // sign(a + b phi)
    check(std::abs(a)<(Z(1)<<60) && std::abs(b)<(Z(1)<<60));
    Z u=2*a+b;
    if (!u && !b) return 0;
    if (u>=0 && b>=0) return 1;
    if (u<=0 && b<=0) return -1;
    return (W(u)*u>5*W(b)*b)==(u>0) ? 1 : -1;
}

struct Particle {
    Z a,b,v; // x=(a+b phi)/D, actual signed velocity v/D
    Z hits=0;
    void leg(int slope) {
        // Extend the ray to the end of this linear leg.
        a-=v; b+=v;
        const Z A=slope<0?D:0, B=slope<0?0:D;
        for (;;) {
            int left=sign(a,b), right=sign(a-A,b-B);
            check(left!=0 && right!=0);
            if(left<0) {
                check(v<0);
                a=-a; b=-b; v=-v;
            } else if(right>0) {
                check(v>slope*D);
                a=2*A-a; b=2*B-b; v=2*slope*D-v;
            } else return;
            check(std::abs(v)<32768*D);
            ++hits;
        }
    }
};

int main(){
    std::ifstream in("check_output.txt");
    int tested=0;
    for(int i=0;i<1024;i++){
        int num,mx,first,last,bits;
        Z X,V;
        std::string tag;
        in >> tag >> num >> X >> V >> mx >> first >> last >> bits;
        check(in.good() && num==i && tag=="path");
        if(i>=8 && i%128!=0) continue;
        Particle p{std::abs(2*X-D),0,(2*X>D?2:-2)*V};
        int record=0,when=0,j=0;
        for(int n=1;n<=steps;++n){
            p.leg(1);
            p.leg(-1);
            bool forward=(p.v-2*V)%(2*D)==0;
            Z h=forward ? p.v : -p.v;
            check((h-2*V)%(2*D)==0);
            j=int((h-2*V)/(2*D));
            if(std::abs(j)>record){ record=std::abs(j); when=n; }
        }
        check(mx==record && first==when && last==j);
        std::cout<<"ray "<<i<<" hits "<<p.hits<<" peak "<<record
                 <<" first "<<when<<" last "<<j<<"\n";
        ++tested;
    }
    std::cout<<"matched "<<tested<<" complete paths of "<<steps<<" cycles\n";
}

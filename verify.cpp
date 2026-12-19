// Itinerary certificates. GCC or Clang, signed __int128 and arithmetic right shift.
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <random>
#include <vector>

using I = __int128;
constexpr int K = 80, L = 30, Q = 20, count = 1024;
constexpr I coarse = I(1) << L;
constexpr I A = I(1) << (K+L);
constexpr I phi80 = (I(1779047184767LL)<<40) + 319909393308LL;
constexpr I B = phi80*coarse;

void insist(bool ok) { if(!ok) std::abort(); }

int main() {
    std::mt19937_64 gen(623751);
    auto odd = [&](){ return int(gen() % (1u<<L)) | 1; };
    std::vector<int> maxima[Q+1];
    int worst=0;
    for(int i=0;i<count;++i) {
        int X=odd(), D=odd();
        I z=I(X)<<K;
        I s=(phi80-(I(1)<<K))*(D-int(coarse/2));
        I margin=A;
        int mx=0, stage=0, j=0;
        int first=0;
        for(int n=1;n<=1<<Q;++n) {
            // All comparisons have a margin covering the coefficient error.
            I left=z-I(j)*A;
            insist(left>=0 && left<A);
            I u=(2*j+1)*A-z;
            // Floating point proposes the cell index. Integer tests verify it.
            int h=int(std::floor(double(u-s)/double(B)));
            insist(std::abs(h)<=8192);
            I rel=u-s-h*B;
            if (rel<0) { --h; rel+=B; }
            if (rel>=B) { ++h; rel-=B; }
            insist(std::abs(h)<=8192 && rel>=0 && rel<B);
            z=2*s+(2*h+1)*B-u;
            insist(z>-8192*A && z<8192*A);
            j=int(z>>(K+L));
            left=z-I(j)*A;
            I err=I(16400)*(n+1)*coarse;
            margin=std::min(margin,std::min(std::min(rel,B-rel),std::min(left,A-left))-err);
            insist(margin>0);
            if(std::abs(j)>mx) { mx=std::abs(j); first=n; }
            if(n==(1<<stage)) maxima[stage++].push_back(mx);
        }
        int bits=0;
        while((A>>bits)>margin) ++bits;
        insist(bits<=K+L);
        worst=std::max(worst,bits);
        std::printf("path %d %d %d %d %d %d %d\n",i,X,D,mx,first,j,bits);
    }
    std::printf("worst_margin_exponent %d\n",worst);
    std::puts("power periods q10 q50 q90 largest mean");
    for(int k=0;k<=Q;k++) {
        auto &v=maxima[k];
        std::sort(v.begin(),v.end());
        long long sum=0;
        for(auto val:v) sum+=val;
        std::printf("%d %d %d %d %d %d %.8f\n",k,1<<k,v[count/10],v[count/2],
                    v[count*9/10],v.back(),double(sum)/count);
    }
}

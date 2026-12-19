# Record energies in a Fermi–Ulam box with golden length ratio

**Xinglang Zhang** (Independent Researcher) and **Zhiqing Cui** (HKUST)\
Equal proposers. Research note for review, 19 December 2026 UTC.

## 1. An almost-sure growth question

A classical unit mass moves freely on $[0,L(t)]$. There is no gravity. The left wall is fixed and the right wall is driven with infinite inertia. At each impact replace the signed velocity $v$ by $2\dot L-v$ at the driven wall and by $-v$ at the fixed one.

Take $b=(1+\sqrt5)/2$, $T=b-1$ and prescribe the triangular motion, extended with period $2T$,
$$
       L(t)=
       \begin{cases}
        1+t,&0\le t\le T,\\
        b-(t-T),&T\le t\le 2T.
       \end{cases}
$$
Start at time zero with ordinary Lebesgue measure on $(x_0,v_0)\in(0,1)\times(-2,2)$. Discard impacts exactly at a reversal of the moving wall, a null set of initial conditions. Let
$$
       E_N=1+\max_{0\le j\le N}\tfrac12 |v(2jT)|^2
$$
with $j$ integer. Speeds have the same magnitude on both sides of a fixed-wall impact.

**Is it true for almost every initial condition that**
$$
                 \lim_{N\to\infty}\frac{\log E_N}{\log\log N}=2\ ?
$$

This asks whether the peak kinetic energy at equal drive phases is $(\log N)^{2+o(1)}$. The index counts periods, not impacts. It concerns an individual history with a typical initial condition, not a mean over the ensemble. A single accelerating path or a null family does not answer it.

\newpage

## 2. What we can prove

For the posed problem, write $V_N=\max_{0\le j\le N}|v(2jT)|$. We give the following results for review:

- Almost every initial state returns arbitrarily close to itself infinitely often. In fact the recurrence argument works for **every irrational** $b>1$ with the same triangular law.
- For the golden ratio, for almost every start and all sufficiently large $N$,
  $$
       c_0\log\log N\le V_N\le C_\epsilon
                         \sqrt N(\log N)^{1/2+\epsilon}
                          \qquad(\epsilon>0).
  $$
  Constants may depend on the start. Thus recurrent paths have unbounded records. The inequalities leave considerable space on either side of the proposed scale.

![](gates.png){width=100%}

**Left.** Each period acts by reflecting within a unit cell and then within a cell of length $b$. The narrow strip between nearby endpoints limits passage. **Right.** Absolute cell-index records from 1,024 short histories relative to the asymptotic question, each checked through $2^{20}$ periods. The horizontal axis is logarithmic. Sample quantiles do not establish an exponent.

Dong and Zhou [1, §4] ask what happens off resonance. Their classical definition in §2.2.2 requires the length ratio minus one to be a positive integer. We ask a quantitative record question in the irrational case. We start at the short end of the cycle and use signed unfolded positions; the reduction below also treats low velocities.

\newpage

## 3. Exact unfolding on a linear leg

Reflect the physical interval about zero and work in $[-L,L]$ with coordinates $(X,V)$, identifying $(X,V)$ with $(-X,-V)$. Off the center the physical state is $(|X|,\operatorname{sgn}(X)V)$. At zero a crossing accounts for reflection from the fixed wall. Suppose on one leg $L$ starts at $l$, ends at $l'$ and has slope $\rho=\pm1$. For initial representative $(X,V)$ the end representative is
$$
       X'=X+VT-2l'h,\qquad V'=V-2\rho h ,
       \qquad -l'<X'<l',
$$
where $h$ is the unique integer placing the endpoint inside this cell.

Indeed divide the free ray $X+Vt$ by $l+\rho t$. The quotient is monotone or constant. When it crosses an odd integer, switch to the next cell, using the alternating signs of the folded ray. Inside cell $h$ the signed folded position is
$$
            (-1)^h[X+Vt-2h(l+\rho t)] .
$$
At a crossing the adjacent formulas agree and the velocities reflect about the moving wall velocity there. The common sign on the final position and velocity can be removed by the identification. This proves the formula without assuming even one encounter on a leg. Equalities at the outer endpoints represent the excluded reversal impacts. There are finitely many crossings per leg.

Take $0<d<1$, so that the representative velocity at a minimum length is $2(m+d)$ for an integer $m$. Use the initial representative $V=|v_0|$, $X=\operatorname{sgn}(v_0)x_0$, so $m=0$. Discard $v_0=0$. We follow the convention above on every leg. The fraction $d$ stays constant. The velocity sign of the representative is allowed to change; using its absolute value again after every leg would give the wrong map.

\newpage

## 4. The return map is a product of two reflections

Put $z=m+(X+1)/2$, $s=(b-1)(d-1/2)$. Define $R_{l,e}$ to reflect within each open interval of length $l$ with endpoints in $e+l\mathbb Z$. Then
$$
        z_{\rm next}=F_s(z)=R_{b,s}(R_{1,0}(z)).
$$
For a check, write $n$ for the intermediate velocity index, $X_b$ for the intermediate position, and primes for the next minimum. Section 3 gives
$$
   X_b-2bn=X-2m+2Td,\qquad
   X'+2m'=X_b+2bn+2Td .
$$
The first reflection gives $u=R_{1,0}(z)=m+(1-X)/2$. Thus
$$
       u=s+(n+1/2)b-X_b/2,\qquad
       z_{\rm next}=s+(n+1/2)b+X_b/2 .
$$
This is exactly the second reflection. Each cut and all its iterated preimages give only a countable set on a fixed line $s$. The original initial distribution, normalized to probability, becomes the product of uniform $z_0$ on $(0,1)$ and uniform $s$ on $(-T/2,T/2)$. Hence the exclusions are null.

If $z_i$ denotes the successive values, define
$$
     R_N=\max_{0\le i\le N}|\lfloor z_i\rfloor|.
$$
Then $|V_N-2R_N|\le 2$, since the physical speed is $2|\lfloor z_i\rfloor+d|$. Also $|z_{i+1}-z_i|\le 1+b$. No statistical assumption has entered the description. It is a bijective piecewise translation of the line up to cut points, preserving length.

For later reference, when $i=\lfloor z\rfloor$ and $j=\lfloor(u-s)/b\rfloor$,
$$
       F_s(z)=z+2s+(2j+1)b-(2i+1).
$$
In particular the slope in $s$ after $n$ periods is $2n$ while the cells stay fixed.

\newpage

## 5. Recurrence without a common spatial period

Keep $s$ fixed. For irrational $b$, there are arbitrarily large positive and negative integers $k$ with
$$
          \operatorname{dist}(k,s+b\mathbb Z)<\delta
$$
for any given small $\delta>0$, by density of the corresponding irrational rotation. Call each such integer a gate. The first reflection cannot cross $k$. The second reflection can cross it only in the $b$-cell containing $k$; if $k$ is a common endpoint it cannot be crossed. Otherwise, in one direction the set crossing in a single step has length at most $\delta$: one side in that cell has length less than $\delta$, and the reflection preserves length. The inverse image under the first reflection has that same length.

Choose two such gates enclosing a fixed bounded interval $I$, with one gate on either side, and write $J$ for the interval between them. Then
$$
          |J\setminus F_s^{-1}J|\le 2\delta .
$$
Suppose a positive-measure subset $W\subset I$ is wandering, so the forward images are disjoint up to null sets. Almost every point of $W$ eventually leaves $J$ since $J$ has finite length. Partition $W$ by the time just before first exit. Move each part by that many steps. The pieces are still disjoint and all fit into $J\setminus F_s^{-1}J$. Hence $|W|\le2\delta$, a contradiction as $\delta\downarrow0$.

The set in $I$ with no positive return to $I$ is wandering. Points in $I$ returning only finitely often are in the countable union of its preimages. Using intervals with rational endpoints proves almost sure return arbitrarily close on the line. This transfers to physical states at almost every start because the coordinate conversion is continuous near the start with $s$ fixed. This argument does not show that **every** regular point returns or that records stay bounded.

\newpage

## 6. Uniformly spaced opportunities for a narrow gate

Now specialize to $b=(1+\sqrt5)/2$. There exists an absolute $C$ such that every interval of length $H$ sufficiently large contains a gate with $\delta=C/H$, uniformly in $s$.

Indeed let $q$ be the largest Fibonacci number at most $H/(2b)$; then $q>H/(4b)$ for large $H$. Choose $q$ consecutive numbers of the form $s+jb$ at least one unit inside the interval. For the next Fibonacci number $p$, $|b-p/q|<1/q^2$ by the continued fraction of $b$. Starting with the first number and replacing the step by $p/q$ gives a circular grid modulo one of mesh $1/q$. Each of the $q$ values changes by less than $1/q$. One actual value is thus within $2/q$ of an integer in the given interval.

The consequence for a **random initial condition** requires a different argument from recurrence on a line. The physical $s$ distribution occupies only part of one period modulo $b$. For an upper bound on probabilities we can enlarge it to uniform $s$ over a full period at cost at most $b/(b-1)$. Then
$$
                (a,c)=(z\bmod1,(z-s)\bmod b)
$$
has product uniform law on the torus of side lengths $1,b$ at time zero. Use residues in $[0,1)$ and $[0,b)$ respectively. The first half-step is
$$
         (a,c)\longmapsto (1-a,c+1-2a\bmod b)
$$
off the cuts; the second is
$$
         (a,c)\longmapsto (a+b-2c\bmod1,b-c).
$$
Each preserves product uniform law, by a translation in one coordinate and a reflection in the other. This does not imply that successive gates are crossed independently. We only need the one-time laws.

\newpage

## 7. A record tail bound

If the second reflection crosses a gate, at one of the two ends of this half-step the position lies between the integer gate and the nearby endpoint of a $b$-cell. At that end both torus coordinates are within $\delta$ of zero in circular distance. For the enlarged law, the probability of this event at a specified end is at most $4\delta^2/b$. This already includes **all** gates, without counting them individually.

For $R$ sufficiently large choose a gate between $R/3$ and $2R/3$ and another between $-2R/3$ and $-R/3$, with $\delta=3C/R$ from §6. To reach $R_N\ge R$ from $z_0\in(0,1)$ at least one crossing is necessary. Taking a union over both ends and $N$ periods, and returning to the actual initial law, gives
$$
          \Pr(R_N\ge R)\le C'\min(1,N/R^2).
$$
The constant can be increased to cover small $R\ge1$. In particular, the mean record index is $O(\sqrt N)$; its second moment is $O(N\log(2N))$ using the deterministic step bound. Neither estimate predicts the typical growth.

On the dyadic subsequence $N=2^j$ use $R=\sqrt{2^j}\,j^{1/2+\epsilon}$. The exceptional probabilities are summable for every $\epsilon>0$. Borel--Cantelli and monotonicity give the upper estimate of §2 for all large $N$. Intersect the full-measure events for rational positive $\epsilon$.

The extra power of $\delta$ here compared with §5 comes from averaging over the conserved velocity fraction as well as position. One must not assume the same product law on a fixed line. For the opposite estimate we will use a different idea: a long segment confined to a short box would force several different scales of gaps between orbit points.

\newpage

## 8. Nonresonance and separation over short blocks

In §§8–11 let $x_i$ denote the line coordinate $z_i$ (not physical position). For almost every $s$ there is a number $\gamma>0$ such that
$$
   |u+v b+w s|\ \ge\ \gamma K^{-3}
   \quad(0<\max(|u|,|v|,|w|)\le K;\quad u,v,w\in\mathbb Z).
   \tag{1}
$$
For $w=0$ use the nonzero integer norm of $u+vb$ in the golden quadratic field, bounding the conjugate by $2K$. For $w\ne0$ the measure of parameters violating (1) with $\gamma=1$ at a given dyadic $K$ is at most
$O(K^2 K^{-3}\sum_{w=1}^K 1/w)$ by the elementary length bound for each triple. This is summable over dyadic $K$. Exclude countably many exact relations, shrink $\gamma$ for the finitely many remaining exceptions and interpolate dyadic bounds.

Fix such an $s$. Suppose $x_0,\ldots,x_N$ is a regular segment contained in $[-R,R]$, $R\ge10$. By §4, for $h>0$ within the segment,
$$
    x_{i+h}-x_i=u+vb+2hs,\qquad |u|,|v|\le C Rh .
    \tag{2}
$$
Here and below $C$ may increase by an absolute factor. All points are distinct. Equations (1)–(2) imply that visits to **any** interval of length $2\delta$ are separated by at least $c_s\delta^{-1/3}/R$ time steps. In particular the number of visits is at most
$$
               1+C_s N R\delta^{1/3}.
               \tag{3}
$$
This estimate controls the possible spurious short relations caused by the two endpoints when working with a finite segment. No full orbit or invariant compact set is assumed.

\newpage

## 9. Selecting the two endpoints

Let $\mathcal L_K=\{u+vb+ws:\max(|u|,|v|,|w|)\le K\}$ with integer coefficients. For sufficiently large $N$ we may assume $R\le N^{1/8}$, since otherwise the desired lower bound on the containing radius already holds. Take dyadic $K$ in
$$
                  K_0\le K\le N^{1/5},\qquad
         K_0=\text{first dyadic integer at least } A_s R^2
$$
with $A_s$ a sufficiently large fixed constant. If the range is empty then $R\gg_s N^{1/10}$, which also suffices.

We can choose indices $m\in[0,N/4]$, $n\in[3N/4,N]$ so that
$$
   \operatorname{dist}(a,\mathcal L_K)> 3 K^{-18}
             \qquad (a=x_m,x_n,x_n-x_m)
             \tag{4}
$$
simultaneously on these scales. For the first endpoint exclude visits to the intervals of radius $3 K^{-18}$ around all points of $\mathcal L_K$. By (3) and the cardinality bound $(2K+1)^3$, the number excluded over all scales is at most
$$
   C_s\sum_{K\ {\rm dyadic}}
              (K^3+NRK^{-3})
        \le C'_s (N^{3/5}+NR K_0^{-3})
$$
where the sum is over the indicated range. This is below $N/12$ for $A_s$ and then $N$ large. Having chosen $m$, apply the same estimate also to the shifted set $x_m+\mathcal L_K$ in choosing $n$. This excludes fewer than $N/6$ positions.

On the same scales (1) gives $|a|>3 K^{-18}$ for every nonzero $a\in\mathcal L_K$, increasing $A_s$ if necessary. Thus (4) also handles signed differences of two **distinct** endpoints or one endpoint and zero; when the endpoint terms cancel we will check explicitly that the lattice expression is nonzero.

\newpage

## 10. Only linearly many gap sizes

For $m\le i\le n$ assign to $x_i$ its distance $g_i$ to the nearest point of this segment strictly to its right, capped at 1. Use 1 for the rightmost point. The open intervals of length $g_i$ starting at $x_i$ are disjoint, with total length at most $2R+1$.

The cuts of $F_s$ are among the integers and the reflections of $s+b\mathbb Z$ in unit cells. The cuts of the inverse are among $s+b\mathbb Z$ and the reflections of integers in the $b$-cells. In $[-R-1,R+1]$ these two lists each have $O(R)$ members. They have representations
$$
 \begin{array}{ll}
  \text{forward cuts:}& u+vb+ws,\quad w\in\{0,-1\},\\
  \text{inverse cuts:}& u+vb+ws,\quad w\in\{1,2\},
 \end{array}
$$
with integers $u,v$ of size at most $C R$. Regular points avoid the respective cuts during the steps being taken.

If $g_i<g_{i+1}$, the right gap at $x_i$ either contains a forward cut or ends at $x_n$. Otherwise the right neighbor also has a next image and translation to that image contradicts the increase. A cut at the neighbor itself is impossible for a regular point with a next image. Similarly if $g_i>g_{i+1}$ the right gap at $x_{i+1}$ contains an inverse cut or ends at $x_m$. This uses the inverse translation, not a left gap.

Disjointness of gaps bounds the number of increases and decreases together by $C_g R$ for an absolute constant $C_g$. Hence there are at most $1+C_g R$ distinct gap lengths, regardless of how long the segment is. It remains to show that a very long segment would need more scales than this.

\newpage

## 11. Why a scale cannot be skipped

Start with $h_0=1$. At step $j$ let $K_j'$ be the first dyadic integer at least $A_s R^2/h_j$, and put $h_{j+1}=(K_j')^{-18}$. Take $A_s$ also larger than the absolute constants below. As long as $K=K_j'\le N^{1/5}$ we claim that a gap lies in $[h_{j+1},h_j)$.

Suppose not. The rightmost point gives a large gap ($\ge h_j$). Choose a maximal run of consecutive **times** $l,\ldots,r$ giving large gaps. Its length $k$ is at most $(2R+1)/h_j$ by disjointness. This is much less than $n-m$, since $K\le N^{1/5}$.

If $l>m$, $x_{l-1}$ is within $h_{j+1}$ of a forward cut or of $x_n$ by the increase rule. Otherwise start exactly at $x_m$. If $r<n$, $x_{r+1}$ is within $h_{j+1}$ of an inverse cut or of $x_m$ by the decrease rule. Otherwise end exactly at $x_n$. Apply (2) from this start to this end, at distance $k-1$, $k$ or $k+1$ steps. There is at least one step since the run is not the entire segment. The resulting relation, with error less than $2 K^{-18}$, compares an element of $\mathcal L_K$ to zero, an endpoint, or their difference, up to signs. Indeed all coefficients are bounded by $C R(k+1)\le K$.

If a net endpoint term remains this contradicts (4). If two endpoint terms cancel, the coefficient of $s$ is twice the positive step count. With two cuts the step count is $k+1$ and that coefficient is at least $2(k+1)-1-2>0$. So in the remaining cases (1) gives the contradiction. This proves the claim.

\newpage

## 12. Quantitative consequence and limitations

Set $J=\lceil C_g R\rceil+3$. If all of $K_0',\ldots,K_{J-1}'$ were at most $N^{1/5}$, §11 would produce at least $J$ distinct gap sizes, contradicting §10. But
$$
       K_0'\le 2A_sR^2,\qquad
       K_{j+1}'\le 2A_s R^2(K_j')^{18}.
$$
It follows that
$$
    \tfrac15\log N \le \log K_{J-1}'
                     \le 18^J\log(2A_sR^2).
$$
Hence $\log\log N\le C_s R$ for sufficiently large $N$, including the early exit cases in §9. Take $R=10+R_N$. This gives the lower estimate of §2 using §4. The argument works at every regular start for each $s$ satisfying (1).

A few distinctions concerning the proposed growth law:

- The lower result gives at least order $(\log\log N)^2$ for the peak energy, **not** order $(\log N)^2$. The repeated replacement of a gap scale by a power of itself is costly.
- The gate estimate alone allows considerably faster records. It counts an opportunity to cross without knowing whether the path is arriving from the right part of phase space. Multiple nearby encounters on one path need not be independent.
- The sample in §13 tests the maximum index, which is equivalent to peak speed up to a constant factor and bounded additive error. It cannot distinguish small powers from slowly varying corrections at all scales.
- Nothing here treats the quantum accelerator. The classical and quantum resonance definitions in [1] differ. Nor are we replacing the moving boundaries with kicks at fixed positions.

\newpage

## 13. Integer itinerary certificates

The main computation in `verify.cpp` takes 1,024 reproducible pairs $(z_0,d)$ of odd multiples of $2^{-30}$, with a fixed seed. These are finite samples, not random variables in the proof. It checks every branch up to $N=2^{20}$, a total of $2^{30}$ periods. The seven numeric columns of each path line are index starting at zero, the two initial numerators, record $R_N$, first period realizing it (zero if the record stays zero), final signed cell, and a margin exponent.

Use $b_*=P/2^{80}$, where
$$
               P=1956083066013794310681500 .
$$
Substitution in $x^2-x-1$ gives opposite signs at $b_*$ and $b_*+2^{-80}$, negative first. All updates at $b_*$ therefore use a fixed denominator $2^{110}$ including $s_*=(b_*-1)(d-1/2)$. A floating-point proposal for a floor is accepted only after the exact integer inequalities have been checked. The code uses a signed 128-bit integer and verifies $|j|\le8192$ for the $b$-cell and $|z|<8192$ for the next line point. With those bounds even the intermediate numerators from §4 are below $2^{127}$ in magnitude.

On a prescribed itinerary the step error due to the replacement of $b$ is at most $(2|j|+2)2^{-80}$ by §4. The error in either signed distance to the second cell endpoints includes at most $(|j|+2)2^{-80}$ beyond the previous point's error. Thus subtracting $16400(n+1)2^{-80}$ from all margins at period $n\ge1$ suffices inductively. Both the second cell and the final unit cell are checked, covering also the next first reflection. The initial cell is exact.

The worst retained margin is at least $2^{-35}$. The same itineraries hold on rectangles $|\Delta z_0|\le2^{-38}$, $|\Delta d|\le2^{-60}$, since the change in each tested position relative to a cell endpoint is at most $|\Delta z_0|+(2N+1)|\Delta d|$ by §4. Initial cells are safe too. This is only a finite-time statement.

\newpage

## 14. Independent check by tracking physical reflections

The second program `audit.cpp` uses neither the gate map nor rounded golden-ratio arithmetic. For the first eight paths and every 128th path it starts at the physical position $|2z_0-1|$ with signed velocity $\operatorname{sgn}(2z_0-1)2d$. Positions have the form $(a+c b)/2^{30}$ and velocities are multiples of $2^{-30}$. Testing the sign of $a+cb$ only requires deciding the sign of $(2a+c)+c\sqrt5$, using integer squares if the terms disagree.

On each half-period extend the current ray to the end, initially adding $v(b-1)$ to position. A projected endpoint below zero means the fixed wall was hit first; above the end length means the moving wall was hit first. This holds because both distances on this trial ray are affine, start nonnegative and cannot both be negative at the end. Reflect the endpoint in the corresponding wall at its final position and the velocity about its slope. This is exactly the end projection of the ray after impact, by linearity. Repeat until the projected endpoint is interior. The audit requires strict comparisons for these samples.

At a minimum length the true velocity is $\pm2(j+d)$. Exactly one choice of sign gives the correct residue for $0<d<1$, $d\ne1/2$. This recovers the signed cell without using the stroboscopic position update. The 15 recomputations involved 125,924,800 wall hits. All records, first occurrences and final cells matched. Independently increasing each of those three fields by one on path zero, one at a time, caused rejection.

At $2^{20}$ the sorted records at zero-based indices $102,512,921$ were $11,20,33$; the largest was $66$. At $2^{10}$ the same statistics were $4,9,16$ and $38$. The sample suggested the log scale; tests on any fixed number of initial rectangles do not determine the almost-sure law.

\newpage

## 15. Scope and related results

The record-exponent problem is newly posed here. The main motivation is the contrast between the recurrence mechanism and the observed slow spread of records. For a positive answer one needs eventual two-sided bounds by $(\log N)^{1-\epsilon}$ and $(\log N)^{1+\epsilon}$ for $R_N$, for each $\epsilon>0$, almost surely. By monotonicity it would suffice to obtain the exponent on $N=2^j$. For a negative answer one needs a failure on a set of positive initial measure, including possible nonexistence of the limit.

1. C. Dong and J. Zhou, [On the Original Ulam’s Problem and Its Quantization](https://doi.org/10.1007/s00220-026-05594-5), [preprint](https://arxiv.org/abs/2506.01684v2). See the wall law at the start of §2, Definition 2.5, Theorem 1, Example 2.12 and the nonresonant discussion in §4. The authors ask about loss of resonance; they do not state this golden-ratio logarithmic law. Their example discusses the exceptional accelerating paths of V. Zharnitsky, [Instability in Fermi–Ulam “ping-pong” problem](https://doi.org/10.1088/0951-7715/11/6/003).
2. J. De Simoi and D. Dolgopyat, [Dynamics of some piecewise smooth Fermi–Ulam models](https://arxiv.org/abs/1112.2400v1), §2, assume one velocity discontinuity per period. See also their [Dispersing Fermi–Ulam Models](https://arxiv.org/abs/2003.00053), §9, for questions about rates and returns. The triangular motion has two jumps and is affine in between.
3. H. Schließauf, [Escaping orbits are also rare in the almost periodic Fermi–Ulam ping-pong](https://arxiv.org/abs/1908.02529v1), Theorem 5.1, uses smoothness conditions unavailable at our corners.
4. M. Degli Esposti, [Random-walk scaling without Bernoulli statistics: transport, persistence and resonances in the triangle map](https://arxiv.org/abs/2610.34179v2). Related issues of transport and precision arise in another piecewise parabolic system. We have not identified the two maps.

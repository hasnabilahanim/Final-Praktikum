#include <stdio.h>
#include <math.h>

long long gcd(long long p, long long q) {
    if (q == 0) return p;
    return (gcd(q, p%q));
}

long long extendedgcd(long long p, long long q){
    long long s = 0, r = q, olds = 1, oldr = p;
    long long res;

    while (r--){
        long long quotient = oldr / r;
        long long tempr = oldr;
        oldr = r;
        r = oldr - (quotient*r);
        long long temps = olds;
        olds = s;
        s = olds - (quotient*s);
    }

    if (q != 0){
        res = (oldr - olds*p)/q;
    }
    else res = 0;

    return res;
}

long long pour(long long from, long long to, long long x){
    long long f = from;
    long long t = 0;
    long long step = 1;

    while (f != x && t != x){
        long long temp = ((f < to-t) ? f : to-t);
        // long long temp = min(f, to - t);

        t += temp;
        f -= temp;
        step++;

        if (f == x || t == x) break;

        if (f == 0){
            f = from;
            step++;
        }

        if (t == to){
            t = 0;
            step++;
        }
    }

    return step;
}

long long minsteps(long long a, long long b, long long x){
    if (a>b) {
        long long temp = a;
        a = b;
        b = temp;
    }

    if (x>b) return -1;

    if ((x%gcd(b, a)) != 0) return -1;

    // long long def = extendedgcd(a, b);
    // long long flip = extendedgcd(b, a);
    long long def = pour(a, b, x);
    long long flip = pour(b, a, x);
    long long res = (flip < def) ? flip : def;
    // long long res = (pour(b, a, x) < pour(a, b, x)) ? pour(b, a, x) : pour(a, b, x);
    return res;

    // long long max = a;
    // if (b>a) max = b;

    // if (x > max) return -1;
    // if (x % gcd(a, b) != 0) return -1;

    // return (x / gcd(a, b)); 

    // return min(pour(b, a, x), pour(a, b, x));

    // if (x > (a > b ? a : b)) return -1;
    // long long g = gcd(a, b);
    // if (x % g != 0) return -1;

    // return x/g;

}

int main(){
    int t;
    long long a, b, x;
    scanf("%d", &t);
    if (t > 1000 || t<1) return 0;

    while (t--){
    // for (long long i = 0; i < t; i++){
        scanf("%lld %lld %lld", &a, &b, &x);

        if (a<1 || b<1 || x<1) return 0;

        long long result = minsteps(a, b, x);
        // long long result, s, m, r;

        // if (a > b){
        //     s = a - x;
        //     m = s%b;
        //     r = s/b;
        // }
        // else {
        //     s = b - x;
        //     m = s%a;
        //     r = s/a;
        // }

        // if (m == 0){
        //     result = 2*r;
        // }
        // else result = -1;
    
        if (result < 0){
            printf("IMPOSSIBLE\n");
        }
        else printf("%lld\n", result);
    }
    
    // long long r[t];
    // for (long long i = 0; i < t; i++){
    //     scanf("%lld %lld %lld", &a, &b, &x);
    //     if (a/b > 1){
    //         if (a > b) r[i] = b*(a/b -1);
    //         else r[i] = b - a-x;
    //     }
    //     else if (b/a > 1){
    //         if (a > b) r[i] = b*(b/a -1);
    //         else r[i] = b - a-x;
    //     }
    //     else r[i] = -1;
    //     // printf("%d\n", r[i]);
    // }
    
    // for (int i = 0; i < t; i++){
    //     if (r[i] >= 0) printf("%lld\n", r[i]);
    //     else printf("IMPOSSIBLE\n");
    // }

    return 0;
}
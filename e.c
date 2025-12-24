#include <stdio.h>

#define MAX 1000000

long long gx(long long x){
    while (x >= 10){
        long long p = 1;
        while (x > 0){
            int m = x%10;
            if (m != 0){
                p *= m;
            }
            x /= 10;
        }
        x = p;
    }
    return x; 
}

long long fx(long long c, long long g, long long k){
    long long jml = 0;
    for (long long i = c; i <= g; i++){
        if (gx(i) == k) jml++;
    }
    return jml;
}

int main(){
    static long long pref[10][MAX+1];

    for (int i = 1; i <= MAX; i++) {
        long long val = gx(i);
        for (int j = 1; j <= 9; j++) {
            pref[j][i] = pref[j][i-1] + (val == j);
        }
    }

    long long q, c, g, k;
    scanf("%lld", &q);
    
    // for (long long i = 0; i < q; i++){
    while (q--){
        scanf("%lld %lld %lld", &c, &g, &k);

        if (q>200000 || g > 1000000 || c>g || k<1 || k>9) return 0;

        long long ans = pref[k][g] - pref[k][c-1];
        printf("%lld\n", ans);
        
        // else printf("%lld\n", fx(c, g, k));

    }

    return 0;
}
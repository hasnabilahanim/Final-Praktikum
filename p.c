#include <stdio.h>

int gcd(int p, int q) {
    if (q == 0) return p;
    return (gcd(q, p%q));
}

int prima(int x) {
    if (x < 2) return 0;
    for (int i = 2; i * i <= x; i++)
        if (x % i == 0) return 0;
    return 1;
}

long long solve(int arr[], int n) {
    static long long dp[605][605];

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            dp[i][j] = 0;

    for (int len = 1; len <= n; len++) {
        for (int l = 0; l + len - 1 < n; l++) {
            int r = l + len - 1;

            long long best = 0;

            for (int i = l; i <= r; i++) {

                int left_val  = (l > 0 ? arr[l - 1] : 1);
                int right_val = (r < n - 1 ? arr[r + 1] : 1);

                long long score_last;

                if (prima(arr[i]) == 1) {
                    score_last = (long long)arr[i] * 2 * gcd(left_val, right_val);
                } else {
                    score_last = (long long)left_val * arr[i] * right_val;
                }

                long long left_dp = (i > l ? dp[l][i - 1] : 0);
                long long right_dp = (i < r ? dp[i + 1][r] : 0);

                long long total = left_dp + right_dp + score_last;

                if (total > best) best = total;
            }

            dp[l][r] = best;
        }
    }

    return dp[0][n - 1];
}

// int score(int x[], int n){
//     int skor = 0; 
//     if (n>2){
//         for (int i = 1; i < n-1; i++){
//             if ((x[i]%2 != 0 && x[i] != 9 && x[i]>1)){
//                 skor += x[i]*2*gcd(x[i-1], x[i+1]);
//             }
//             else skor += x[i-1]*x[i]*x[i+1];
//         }
//     }
//     else if (n<=2){
//         for (int i = 0; i < n; i++){
//             if ((x[i]%2 != 0 && x[i] != 9 && x[i]>1)){
//                 skor += x[0]*2*gcd(x[0], x[1]);
//             }
//             else skor += x[i]*x[i];
//         }
//     }
    
//     return skor;
// }

int main(){
    int n, m;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++){
        scanf("%d", &a[i]);
    }
    long long scorea = solve(a, n);

    scanf("%d", &m);
    int b[m];
    for (int i = 0; i < m; i++){
        scanf("%d", &b[i]);
    }
    long long scoreb = solve(b, m);

    if (scorea > scoreb){
        printf("Pop: %lld > %lld", scorea, scoreb);
    }
    else if (scorea < scoreb){
        printf("Flop: %lld < %lld", scorea, scoreb);
    }
    else if (scorea == scoreb){
        printf("Draw: %lld = %lld", scorea, scoreb);
    }
    

    return 0;
}
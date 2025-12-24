#include <stdio.h>

int main() {
    int n; 
    scanf("%d", &n);

    if (n<0 || n>50) return 0;
    
    // for (int i = n; i < n+1; i++) {
    long long val = 1;
    for (long long k = 0; k <= n; k++) {
        printf("%lld ", val);
        val = val * (n - k) / (k + 1); 
    }
    // }

    return 0;
}
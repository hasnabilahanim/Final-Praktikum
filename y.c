#include <stdio.h>
#include <stdlib.h>

#define int long long

// int maxsubarraysum(int arr[], int size, int *start, int *end, int *res, int *ressize){
    
//     return res;
// }

int main(){
    int n;
    scanf("%lld", &n);
    // if (n<1 || n>100000) return 0;

    // int ni[n];
    int* ni = (int*) malloc(n * sizeof(int));
    for (int i = 0; i < n; i++){
        scanf("%lld", &ni[i]);
    }
    
    int ressize;
    // int res[n];
    int* res = (int*) malloc(n * sizeof(int));
    
    int sum = ni[0];
    int maxend = ni[0];
    
    int resstart = 0, resend = 0;
    
    int currstart = 0;
    
    for (int i = 1; i < n; i++){
        // maxend = ((maxend+ni[i] > ni[i]) ? maxend+ni[i] : ni[i]);
        if (maxend + ni[i] < ni[i]){
            maxend = ni[i];
            currstart = i;
        }
        else{
            maxend += ni[i];
        }
        
        // res = (res > maxend) ? res : maxend;
        if (maxend > sum){
            sum = maxend;
    
            resstart = currstart;
            resend = i;
        }
    }

    ressize = resend - resstart +1;
    for (int i = 0; i < ressize; i++){
        res[i] = ni[resstart+i];
    }

    // int size = sizeof(ni) / sizeof(ni[0]);
    // int msam = maxsubarraysum(ni, n, &start, &end, res, &ressize);
    if (sum > 0){
        printf("Peak energy resonance at %lld! Clearance granted, Dombest archives unlocked!\nCODE: ", sum);
    }
    else if (sum < 0){
        printf("Critical instability detected with energy drain of %lld! The Dombest fragment is collapsing!\nCODE: ", llabs(sum));
    }
    else if (sum == 0){
        printf("No usable signal detected! The fragment dissolves into pure static!\nCODE: ");
    }

    for (int i = 0; i < ressize; i++){
        printf("%lld ", res[i]);
    }

    free(ni);
    free(res);

    return 0;
}
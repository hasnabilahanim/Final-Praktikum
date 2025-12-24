#include <stdio.h>
#include <math.h>

int crane(int t, int k){
    // double val = (2.0 * t) / k;
    // int x = (int)(floor((-1 + sqrt(1 + 8 * val)) / 2));
    // // int x = t*k;
    // return x;
    int res = 0;
    int min = 0, max = t;
    while(min <= max){
        int x = (min + max)/2;
        long long time = (long long)k*x*(x+1)/2;
        if(time <= t){
            res = x;
            min = x+1;
        } else {
            max = x-1;
        }
    }
    return res;
}

int main(){
    int t, m, n, k;
    scanf("%d", &t);
    int min[t], sum[t];
    // int i = t ;
    // for (int i = 0; i < t; i++){
    while (t--){
        scanf("%d", &n);
        scanf("%d", &m);

        int skill[m];
        for (int j = 0; j < m; j++){
            scanf("%d", &skill[j]);
        }

        int l = 0, s = 1e7, ans = s;
        while(l <= s){
            int mid = (l + s)/2;
            int total = 0;

            for(int i = 0; i < m; i++){
                total += crane(mid, skill[i]);
            }

            if(total >= n){
                ans = mid;
                s = mid - 1;
            } 
            else {
                l = mid + 1;
            }
        }
        printf("%d\n", ans);

        // int low = 0, high = 1000000, ans = high;
        // while (low <= high) {
        //     int mid = (low + high) / 2;
        //     int total = 0;

        //     for (int i = 0; i < m; i++) {
        //         total += crane(mid, skill[i]);
        //         printf("%d\n", total);
        //     }

        //     if (total >= n) {
        //         ans = mid;
        //         high = mid - 1;
        //     } else {
        //         low = mid + 1;
        //     }
        // }

        // printf("%d\n", ans);

        // min[t]= skill[0]; 
        // for (int j = 1; j < m; j++){
        //     if (skill[j] < min[i]){
        //         min[i] = skill[j]; 
        //     }
        // }
        
        // sum[t] = crane(n, min[i]);

        // min[i]=sum[0];
        // for (int j = 1; j < m; j++){
        //     if (sum[j] < min[i]){
        //         min[i] = sum[j];
        //     }
        // }
        // printf("%d\n", sum[t]);
    }

    return 0;
}
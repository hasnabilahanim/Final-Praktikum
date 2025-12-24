#include <stdio.h>
#include <math.h>

int check (int d, long long m, long long n){
    long long x, y, r;
    for (long long i = m; i < n; i++){
        x = i;
        for (long long j = m; j < n; j++){
            y = j;
            long long s = x-y;
            r = s*s*s*s;
            // r = pow((x-y), 4);
            // r = (x*x*x*x) - 4*x*x*x*y + 6*x*x*y*y - 4*x*y*y*y + y*y*y*y;
            // r = pow(x, 4) - 4*pow(x, 3)*y + 6*pow(x, 2)*pow(y, 2) - 4*x*pow(y, 3) + pow(y, 4);
            // printf("%d\n", r);
            if (r == d) return 1;
            break;
        }
    }
}

int main(){
    int t;
    scanf("%d", &t);
    // while (t<1 || t>100){
    //     scanf("%d", &t);
    // }
    
    int yn[t];
    double d; 
    long long m, n;
    for (int i = 0; i < t; i++){
        scanf("%lf %lld %lld", &d, &m, &n);
        // yn[i] = check(d, m, n);

        long long s = n-m;
        double cek = pow(d, 1.0/4.0 );

        if (fmod(cek, 1) == 0){
            if (cek > s){
                printf("NO\n");
            }
            else printf("YES\n");
        }
        else{
            printf("NO\n");
        }
        
        
    }
    
    // for (int i = 0; i < t; i++){
    //     // printf("%d\n", yn[i]);
    //     if (yn[i] == 1) printf("YES\n");
    //     else printf("NO\n");
    //     // if (i != t-1) printf("\n");
    // }

    return 0;
}
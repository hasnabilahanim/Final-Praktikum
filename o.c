#include <stdio.h>

// 5, 6
int main(){
    int t, a, l, e;
    scanf("%d", &t);
    for (int i = 0; i < t; i++){
        scanf("%d", &a);
        l = a%5;
        e = a%6;
        
        if ( e == 0 || a == 0){
            printf("Y\n");
        }
        else printf("N\n");
    }

    return 0;
}
#include <stdio.h>

int total = 0;

void jalanjalan(int n, int from, int to){
    int jarak;

    if (abs(to-from) == 1){
        jarak = 1;
    }
    else jarak = 2;

    int cost = n*jarak;
    if (cost<1 && cost >20) return;
    total += cost;

    printf("Crate %d, Zone %d -> Zone %d (Cost: %d)\n", n, from, to, cost);
}

void jalan(int n, int from, int to, int opt){
    if (n<2){
        jalanjalan(n, from, to);
        return;
    }
    
    jalan(n-1, from, opt, to);
    jalanjalan(n, from, to);
    jalan(n-1, opt, to, from);
}

int main(){
    int n;
    scanf("%d", &n);
    if (n<1 && n>10) return 0;
    
    jalan(n, 1, 3, 2);
    if (total<1 && total>3000) return 0;

    printf("%d\n", total);
    
    return 0;
}
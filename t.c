#include <stdio.h>

int prime(int n, int r){
    int num[n+1];
    for (int i = 0; i <= n; i++){
        num[i]=1;
    }

    num[1] = 0;
    
    for (int i = 2; i*i <= n; i++){
        if (num[i]==1){
            for (int j = i*i; j <= n; j+=i){
                num[j]=0;
            } 
        }
    }

    if (num[r] == 1) return 1;
    else return 0;
}

void set(char room[], char x, int n, int r){
    char y;
    switch (x){
    case 'A':
        y = 'C';
        break;
    case 'B':
        y = 'A';
        break;
    case 'C':
        y = 'B';
        break;
    default:
        break;
    }

    for (int i = 0; i < n; i++){
        if (i != r){
            room[i] = y;
        }
    }
}

void setprime(char room[], char x, int i){
    char y;
    switch (x){
    case 'A':
        y = 'B';
        break;
    case 'B':
        y = 'C';
        break;
    case 'C':
        y = 'A';
        break;
    default:
        break;
    }

    room[i] = y;
}

int main(){
    int n, r, g, result=0;
    char x;
    scanf("%d %d", &n, &r);
    scanf(" %c", &x);
    if (n>100 || r<1) return 0;

    char room[n];
    room[r-1] = x;
    set(room, x, n, r-1);

    // for (int i = 0; i < n; i++){
    //     printf("%c ", room[i]);
    // }
    // printf("\n");
    
    if (n%2 == 1){
        for (int i = 0; i < n; i++){
            if (i != r-1 && (i+1)%2 == 0){
                room[i] = x;
            }
        }
    }
    
    // for (int i = 0; i < n; i++){
    //     printf("%c ", room[i]);
    // }
    // printf("\n");

    // printf("%d %d\n", prime(n, r-1), prime(n, 4));
    
    if (prime(n, r) == 1 && r>1 && r<=n){
        for (int i = 0; i < n; i++){
            if (prime(n, i+1) == 1 && i != r-1){
                setprime(room, room[i], i);
            }
            else room[i] = room[i];
        }
    }
    
    // for (int i = 0; i < n; i++){
    //     printf("%c ", room[i]);
    // }
    // printf("\n");
    
    for (int i = 0; i < n; i++){
        if (room[i] == x){
            result++;
        } 
    }

    printf("%d ", result-1);

    return 0;
}
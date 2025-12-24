#include <stdio.h>

int checkx(long long anc, long long x){
    if(anc < x) return 0;
	if(x == 1) return 1;
	if(anc == x) return 1;
	return (checkx(anc-1, x-1) + checkx(anc-1, x));
}
int checky(long long bnc, long long y){
    if(bnc < y) return 0;
	if(y == 1) return 1;
	if(bnc == y) return 1;
	return (checky(bnc-1, y-1) + checky(bnc-1, y));
}

int main(){
    long long a, b, c, x, y;
    scanf("%lld %lld %lld %lld %lld", &a, &b, &c, &x, &y);
    if (a<0 || b<0 || c<0 || x<0 || y<0){
        return 0;
    }

    if (a+c < x || b+(a+c-x) < y) printf("WEH TAHAN DULU TETO, JAN DIBAGIIN DULU! ");
    else printf("Okay, okay, okay, okay, okay, okay, gas bagiin ae Teto ");
    // int rx = checkx(a+c, x);
    // int ry = checkx(b+c, y);
    // if (rx > 1 && ry > 1){
    //     printf("Okay, okay, okay, okay, okay, okay, gas bagiin ae Teto");
    // }
    // else printf("WEH TAHAN DULU TETO, JAN DIBAGIIN DULU!");

    return 0;
}
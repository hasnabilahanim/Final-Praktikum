#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// #define int long long

typedef struct {
	char nama[101];
	long long harga, jumlah;
} barang;

int main(){
    int index;
    scanf("%d", &index);
    barang *item = malloc(index * sizeof(barang));
    for (int i = 0; i < index; i++){
        char temp[101];
        scanf(" %s %lld %lld", temp, &item[i].harga, &item[i].jumlah);
        strcpy(item[i].nama, temp);
    }

    int n;
    scanf("%d", &n);

    if (index > 1000 || n > 1000 || index < 1 || n < 1) return 0;
    
	while (n > 0){
		char cmd[20];
		scanf(" %s", cmd);
		if (!strcmp(cmd, "PRINT")) {
            for (int i = 0; i < index; i++){
                    printf ("%s %lld %lld\n", item[i].nama, item[i].harga, item[i].jumlah);
            }
        }
		else if (!strcmp(cmd, "SWAP")){
            int awal; //= cmd[5] - 0;
            int tukar; //= cmd[7] - 0;
            scanf("%d %d", &awal, &tukar);
            // for (int i = 1; i < index; i++){
            //     if (itemPtr[i]->harga > itemPtr[i-1]->harga){
            barang temp = item[awal];
            item[awal] = item[tukar];
            item[tukar] = temp;
            //     }
            // }
		}
		else if (!strcmp(cmd, "SORT")){
			for (int i = 0; i < index-1; i++){
                for (int j = 0; j < index-1-i; j++){
                    if (item[j].harga > item[j+1].harga){
                        barang temp = item[j];
                        item[j] = item[j+1];
                        item[j+1] = temp;
                    }
                }
            }
		}
		else if (!strcmp(cmd, "MAXSTOCK")){
            int max = item[0].jumlah;
            for (int i = 1; i < index; i++){
                if (item[i].jumlah > max){
                    max = item[i].jumlah;
                }
            }

            for (int i = 0; i < index; i++){
                if (item[i].jumlah == max){
                    printf ("%s %lld %lld\n", item[i].nama, item[i].harga, item[i].jumlah);
                    break;
                }
            }
		}
		else if (!strcmp(cmd, "UPDATE")){
			long long nharga, x; //= cmd[5] - 0;
            long long njml; //= cmd[7] - 0;
            scanf("%lld %lld %lld", &x, &nharga, &njml);
            if (x<1 || x>index) continue;
            // for (int i = 1; i < index; i++){
            //     if (itemPtr[i]->harga > itemPtr[i-1]->harga){
            item[x].harga = nharga;
            item[x].jumlah = njml;
		}
        n--;
    }
    free(item);

	return 0;
}
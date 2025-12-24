#include <stdio.h>

#define MAX 100
// #define int long long

int n;
int grid[MAX][MAX];
int visited[MAX][MAX];
int step[MAX][MAX];

int row[MAX];
int col[MAX];
int front = 0;
int rear = 0;

int dx[] = {-1, 0, 0, 1};
int dy[] = {0, -1, 1, 0};

void bfs(int x, int y){
    row[rear] = x;
    col[rear] = y;
    rear++;

    visited[x][y] = 1;
    // step[x][y] = 0;

    while (front < rear){
        int r = row[front];
        int c = col[front];
        front++;

        for (int i = 0; i < 4; i++){
            int mr = r + dx[i];
            int mc = c + dy[i];

            if (mr<0 || mr>=n || mc<0 || mc>=n) continue;
            if (visited[mr][mc] == 0 && grid[mr][mc] == 1){
                visited[mr][mc] = 1;
                step[mr][mc] = step[r][c] +1;

                row[rear] = mr;
                col[rear] = mc;
                rear++;
            }
            
            
        }
        
    }
    
}

// int dfs(int x, int y, int jml) {
//     if (x < 0 || y < 0 || x >= n || y >= n) return 0;
//     if (visited[x][y] || grid[x][y] != 1) return 0;

//     visited[x][y] = 1;
//     if (x == n-1 && y == n-1){
//         if (jml < min){
//             min = jml;
//             // visited[x][y] = 0;
//             return min;
//         }
//     }

//     for (int i = 0; i < 4; i++) {
//         dfs(x + dx[i], y + dy[i], jml+1);
//     }
    
//     // visited[x][y] = 0;
// }

int main() {
    scanf("%d", &n);
    if (n < 2 || n > 10) return 0;

    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            scanf("%d", &grid[i][j]);

            visited[i][j] = 0;
            step[i][j] = 0;
        }
    }
    if (grid[0][0] != 1) return 0;

    // dfs(0, 0, 1);
    bfs(0, 0);

    if (step[n-1][n-1] != 0){
        printf("%d menit doang\n", step[n-1][n-1]);
    }
    else printf("Dahlah gajadi balik\n");

    return 0;
}
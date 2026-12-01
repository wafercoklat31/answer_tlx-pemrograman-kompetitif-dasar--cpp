#include <bits/stdc++.h>
using namespace std;

int arr[25][25];
bool used[25][25] = {false};
int T;
int M, N, B, K;

void klik(int x, int y, int warna){
    if (x >= 0 && x < M && y >= 0 && y < N){
        if (!used[x][y]){
            if (arr[x][y] == warna){
                T++;
                used[x][y] = true;
                klik(x, y - 1, warna);
                klik(x, y + 1, warna);
                klik(x - 1, y, warna);
                klik(x + 1, y, warna);
            }
        }
    }
}

int main(){
    cin >> M >> N;
    for (int i = 0; i < M; i++){
        for (int j = 0; j < N; j++){
            cin >> arr[i][j];
        }
    }
    cin >> B >> K;
    klik(B, K, arr[B][K]);
    cout << T * (T - 1);
}

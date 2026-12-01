#include <bits/stdc++.h>
using namespace std;

int N, K;
int hasil[12];

void solve(int depth){
    if (depth > K){
        for (int i = 1; i <= K; i++){
            cout << hasil[i] << ' ';
        }
        cout << '\n';
        return;
    }
    for (int i = hasil[depth - 1] + 1; i <= N; i++){
        hasil[depth] = i;
        solve(depth + 1);
    }
}

int main(){
    cin >> N >> K;
    solve(1);
}

#include <bits/stdc++.h>
using namespace std;

int N;
bool arr[10] = {false};
vector<int> tmp;

void solve(){
    if (tmp.size() == N){
        for (int n : tmp){
            cout << n;
        }
        cout << '\n';
        return;
    }
    for (int i = 1; i <= N; i++){
        if (arr[i]) continue;

        bool valid = true;
        if (tmp.size() >= 2){
            int a = tmp[tmp.size() - 2];
            int b = tmp[tmp.size() - 1];
            int c = i;
            bool gunung = (a < b) && (c < b);
            bool lembah = (a > b) && (c > b);
            if (!gunung && !lembah) valid = false;
        }

        if (valid){
            arr[i] = true;
            tmp.push_back(i);

            solve();

            tmp.pop_back();
            arr[i] = false;
        }
    }
}

int main(){
    cin >> N;
    solve();
}

#include <bits/stdc++.h>
using namespace std;

int main(){
    string A, B; cin >> A >> B;

    bool bisa = false;

    for (int i = 0; i < A.length(); i++){
        string tmp = A;
        tmp.erase(i, 1);
        if (tmp == B){
            bisa = true;
            break;
        }
    }

    if (bisa){
        cout << "Tentu saja bisa!";
    }
    else cout << "Wah, tidak bisa :(";
}

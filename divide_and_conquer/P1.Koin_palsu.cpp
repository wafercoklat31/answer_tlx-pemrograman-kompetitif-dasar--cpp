#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define db double
int koin[8] = {1,2,3,4,5,6,7,8};

void solve(int arr[], int left, int right, int sisa){
    if (sisa == 1){
        cout << "! " << arr[left];
        return;
    }
    int mid = (right + left)/2;
    cout << "?\n";
    for (int i = left; i <= mid; i++){
        cout << arr[i] << ' ';
    }
    cout << '\n';
    for (int i = mid+1; i <= right; i++){
        cout << arr[i] << ' ';
    }
    cout << '\n';
    fflush(stdout);
    string inp;
    cin >> inp;
    if (inp == "KANAN"){
        solve(arr,mid+1,right,sisa/2);
    }
    else if (inp == "KIRI"){
        solve(arr,left,mid,sisa/2);
    }
}

int main(){
    solve(koin,0,7,8);
}

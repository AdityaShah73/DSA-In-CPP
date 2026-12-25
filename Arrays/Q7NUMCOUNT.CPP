#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int arr[n];
    int count=0;

    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int tar;
    cin>>tar;
    for(int i = 0; i < n; i++) {
        if(arr[i]> tar) {
            count++;
        }
    }
    cout<<"Maximum Elements: "<<count<<endl;

    return 0;
}
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int arr[n];

    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter Element:" << endl;
    int key;
    cin >> key;
    bool flag= false;

    for(int i = 0; i < n; i++) {
        if(arr[i] == key) {
            flag=true;
        }
    }
    if(flag){
        cout << "Element Present" << endl;
    }
    else{

        cout << "Not Present" << endl;
    }


    return 0;
}
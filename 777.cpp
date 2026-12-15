#include<iostream>
using namespace std;
int Max(int arr[],int n,int &calls){
    calls++;
   if (n==1) {
        return arr[0];
   }
    int previous = Max(arr,n-1,calls);

    if (arr[n-1]>previous) {
        return arr[n-1];
    }
    return previous;
}
int main(){
    int n;
    cin >> n;
    int arr[100];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int calls = 0;
    cout <<Max(arr, n, calls)<<endl;
    cout << "Calls: " << calls<<endl;
    return 0;
}

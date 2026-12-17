//Reverse an array (two-pointer, O(n) time, O(1) space)
#include <iostream>
#include <utility>
using namespace std;
void reverse(int arr[],int n){
    int p = 0;
    int q = n - 1;
    while(p < q){
        swap(arr[p], arr[q]);
        p++;
        q--;
    }
}
int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    reverse(arr, n);
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    return 0;
}
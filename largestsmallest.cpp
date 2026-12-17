//find the largest and smallest element in an array
#include <iostream>
using namespace std;
//O(n) time complexity
int smallest(int arr[], int n){
    int min = arr[0];
    for(int i = 1; i < n; i++){
        if(arr[i] < min){
            min = arr[i];
        }
    }
    return min;
}
int largest(int arr[], int n){
    int max = arr[0];
    for(int i = 1; i < n; i++){
        if(arr[i] > max){
            max = arr[i];
        }
    }
    return max;
}
int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    cout << "Smallest element: " << smallest(arr, n) << endl;
    cout << "Largest element: " << largest(arr, n) << endl;
}
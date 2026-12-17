//kadane algorithm
#include<iostream>
#include<algorithm>
#include<utility>
using namespace std;
int kadane(int arr[], int n){
    int max_sum = arr[0];
    int current_sum = arr[0];
    for(int i = 1; i < n; i++){
     for(int j = i; j< n-1;j++){
      current_sum =current_sum + arr[j];
      max_sum = max(max_sum, current_sum);
     }
    }
    return max_sum;
}

int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    cout << kadane(arr, n) << endl;
    return 0;
}

  /*while(condition){
            commands
            increment/decrement
            }
*/

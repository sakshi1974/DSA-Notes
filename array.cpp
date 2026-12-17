#include <iostream>
using namespace std;
int main()
{
    //array declaration
    int n;
    cin >> n;
    int arr[n];
    int a[5] = {1, 2, 3, 4, 5};
    //input array elements
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    //output array elements
    for(int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    //output predefined array elements
    for(int i = 0; i < 5; i++)
    {
        cout << a[i] << " ";
    }


    //2D array declaration
    int p, q;
    cin >> p >> q;
    int b[p][q];

    //input 2D array elements
    for(int i = 0; i < p; i++)
    {
        for(int j = 0; j < q; j++)
        {
            cin >> b[i][j];
        }
    }

    //output 2D array elements
    for(int i = 0; i < p; i++)
    {
        for(int j = 0; j < q; j++)
        {
            cout << b[i][j] << " ";
        }
        cout << endl;
    }

    //array traversing : 1. single pointer approach
   cout<<a;
   int *ptr = a;
   for(int i = 0; i < 5; i++)
   {
       cout << *(ptr + i) << " ";
   }

   // 2pointer approach
   int *ptr1 = arr;
   int *ptr2 = arr + n - 1; //array end address
   while(ptr1 <= ptr2){
         cout << *ptr1 << " ";
         ptr1++;
         cout << *ptr2 << " ";
         ptr2--;
   }
   

}
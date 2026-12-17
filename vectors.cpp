//defining the vectors
#include <iostream>
#include <vector>
using namespace std;
int main(){
    //vector <datatype> vector_name;
     int n;
    cin>>n;
    vector<int> vec(n);
    
   
    //loops on vector
    for(int i =0 ; i<n; i++){
      cin>>vec[i];
    }
    for(int val  : vec){
        cout<<val<<" ";
    }

    //vector functions 
    vec.push_back(5);
    vec.pop_back();
    vec.at(3);
    vec[4];
    vec[2] = 10;
    vec.insert(vec.begin()+2, 100);
    vec.erase(vec.begin()+2);   
    vec.clear();
    vec.size();
    return 0;
    
}

//initially the vector size is 0 and capacity  
/*
[1,2,3,4]
size is 4
capacity is 8
vectors are dynamically resizeable
*/
#include<iostream>
#include<set>
using namespace std;
int main(){
    int arr[] = {10,20,30,10,20,40,50,60,30,50,70};
    int n = sizeof(arr)/sizeof(arr[0]);
    
    set<int> s;

    for(int i=0; i<n; i++){
        s.insert(arr[i]);
    }
    cout<<"Number of distinct elements are:"<<s.size()<<" ";

    return 0;

}
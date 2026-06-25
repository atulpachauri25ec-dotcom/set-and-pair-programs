#include<iostream>
#include<set>
using namespace std;
int main(){
    int arr[] = {10,20,30,20,10,40,50,20,50};
    int n = sizeof(arr)/sizeof(arr[0]);

    set<int> s;

    for(int i=0; i<n; i++){
        s.insert(arr[i]);
    }
    cout<<"Array after removing duplicate elements:";

    for(int x:s){
        cout<<x<<" ";
    }

    return 0;


}
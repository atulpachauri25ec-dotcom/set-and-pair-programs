#include<iostream>
#include<set>
using namespace std;
int main(){
    int a[] = {10,20,30,40};
    int b[] = {30,40,50,60};

    set<int> s;

    for(int i=0; i<4; i++){
        s.insert(a[i]);
    }

    for(int j=0; j<4; j++){
        s.insert(b[j]);
    }
    cout<<"Union :";
    for(int x:s){
        cout<<x<<" ";
    }
    return 0;
}
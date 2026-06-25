#include<iostream>
#include<set>
using namespace std;
int main(){
    int a[] = {10,20,30,40};
    int b[] = {20,30,40,50};
    
    set<int> s;

    for(int i=0; i<4; i++){
        s.insert(a[i]);
    }

    cout<<"Intersect array elements:";

    for(int i=0; i<4; i++){
        if(s.find(b[i]) != s.end()){
            cout<<b[i]<<" ";
        }
    }
    return 0;
}
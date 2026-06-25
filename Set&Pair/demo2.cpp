#include<iostream>
#include<set>
using namespace std;
int main(){
    set<int> s = {10, 20, 30, 20, 10, 40, 50, 60, 70, 50, 80};

    cout<<"Unique Elements:";

    for(int x:s){
        cout<<x<<" ";
    }
    return 0;
}
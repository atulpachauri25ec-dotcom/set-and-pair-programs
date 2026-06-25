#include<iostream>
#include<utility>
using namespace std;
int main(){

pair<int , string> student = {22 , "Atul"};

student.first = 22;
student.second = "Atul";

cout<<"Student roll number:"<<student.first<<endl;
cout<<"Student name:"<<student.second<<endl;

return 0;

}

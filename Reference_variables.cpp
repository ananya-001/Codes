#include <iostream>
using namespace std;
//Reference variable is an alternate name(alias) of already existing variable
/*
int main(){
    int a=10;
    int &b=a;
    cout<<"a = "<<a<<endl<<"b = "<<b<<endl;    //a and b refer to same location in the memory
    return 0;
}
    */

void change(int &a){
    a=20;
    cout<<a<<endl;
}
int main(){
    int a=10;
    change(a);
    cout<<a<<endl;
}
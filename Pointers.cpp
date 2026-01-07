#include <iostream>
using namespace std;    //* is used for:
int main()              //Pointer declaration
{                       //Multiply
    int a=10;          //Pointer declaration
    int *ptr=&a;

    float pi = 3.14;
    float *ptr2 = &pi;

    char c='A';
    char *ptr3=&c;      //Sirf Declaration mai he * yha kaam aata, baaki sb jagah it is used for dereferencing

    cout<<&a<<" = "<<ptr<<endl;
     
    int **pptr = &ptr;
    cout << &ptr << " = "<< pptr<<endl;

    int b = 208;
    cout << *(&b) << endl;

    ///IMPORTANT
    int num= 3456;      
    int *p=&num;        //This one stores the address
    cout<<*p<<endl;     //This one prints the value by DEREFERENCING

    int o=30;
    int *point=&o;

    *point = 40;
    cout<<o<<endl;      //It now changes the value of o to 40 by derefrencing

    return 0;
}
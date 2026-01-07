#include <iostream>
using namespace std;
    //Pass by value::
    //Function mai same variable ki value alag hoti hai aur main function mai alag

    //Pass by reference:
    //Function ko pointer as a variable pass hoga and variable ki value change nhi hogi in main function also

    void changeA(int *ptr)
    {
        *ptr=20;
        cout<< *ptr <<endl;
    }
    int main(){
        int a=10;
        changeA(&a);

        cout<<a<<endl;
        return 0;
    }

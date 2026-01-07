#include <iostream>
using namespace std;
int main(){
    int *ptr = NULL;    //We assign NULL value to show that it doesn't point to any location.
    cout << ptr <<"\n"; //Shows 0

    //Segmentation fault
    cout << *ptr << endl;   //Dereferencing null ptr is not possibleas it'll result in error
    return 0;
}
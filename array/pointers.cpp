#include<iostream>
#include<vector>
using namespace std;

int main(){
    /*int a =10;
    int* ptr = &a;
    cout<<ptr<<endl; 
    cout<<&a<<endl;
    return 0;*/
    int a=10;
    int* ptr = &a;
    int**parptr=&ptr;
    cout<<&ptr<<endl;
    cout<<parptr<<endl;
    return 0;

}
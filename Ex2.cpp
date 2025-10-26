#include <iostream>
#include <string>
using namespace std;

int Even(int &n);
int DivByThree(int &n);

int main(){
    int x; 
    cout << x << endl;
    cout << "Entre votre nombre : ";
    cin >> x ;

    if(Even(x) == 0){
        cout << "il est pair!!!"<< endl;
        if(DivByThree(x) == 0){
            cout << "il est multiple de 3!!!"<< endl;
            cout << "il est divisible par 6!!!"<< endl;
        }
    }
    else if(DivByThree(x) == 0){
        cout << "il est multiple de 3!!!"<< endl;
    }



}

int Even(int &n){
    if(n % 2 == 0){
        return 0;
    }
    return 1;
}
int DivByThree(int &n){
    if(n % 3 == 0){
        return 0;
    }
    return 1;
}
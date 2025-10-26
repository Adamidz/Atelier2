#include <iostream>
#include <string>
#include <vector>
using namespace std;

void incrementer(int &n);
void permuter(int &a , int &b);

int main(){
    int x = 1;
    int y = 45, z = 12;
    incrementer(x);
    permuter(y, z);

    cout << "x: "<< x <<endl;
    cout << "y: "<< y << " || z: " << z <<endl;


}

void incrementer(int &n){
    n++;
}
void permuter(int &a , int &b){
    int swap;
    swap = a;
    a = b;
    b = swap; 
}
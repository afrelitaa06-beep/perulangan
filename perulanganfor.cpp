#include<iostream>
#include<iomanip>
using namespace std;

int main(){
    for (double i = 0.0; i <= 0.20; i += 0.1){
        cout << fixed << "iterasi ke-" << setprecision(1) << i << endl;
    }
}

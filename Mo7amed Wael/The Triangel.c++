#include <iostream>
using namespace std;

int main(){

    // the sum of two sides is greater than the third side
    // all positive nums

    int a , b ,c;

    cout << "================================================================="<< endl;
    cout << "========================= The Triangle =========================="<< endl;
    cout << "================================================================="<< endl;
    
    // this is where the input =>

    cout << endl;

    cout << "Put Your First Number : ";
    cin >> a ;
    cout << endl;
    
    cout << "Put Your Second Number : ";
    cin >> b ;

    int d = a + b;
    
    cout << endl;
    cout << "Put Your Third Number : ";
    cin >> c ;

    if ( d > c && a == c && c == b){
        cout << "Valid Triangle" << endl;
        cout << "Equilateral" << endl;
    }
    else if (d > c && a == b && b != c && a != c){
        cout << "Valid Triangle" << endl;
        cout << "Isosceles" << endl;
    }
    else if (d > c && a != b && a != c && b != c){
        cout << "Valid Triangle" << endl;
        cout << "Scalene" << endl;
    }else{
        cout << "InValid Triangle" << endl;
    }

    return 0;
}
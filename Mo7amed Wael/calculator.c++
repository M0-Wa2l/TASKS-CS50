# include <iostream>
using namespace std;

int main(){
    int a , b ;

    char op ; 
    cout << "======================================================"<<endl;
    cout << "======================  Calculator  =================="<<endl;
    cout << "======================================================"<<endl;

    cout << endl;
    
    cout << " Put Number One Value : " ;
    cin >> a ;
    cout << endl;

    cout << " Put Number Second Value : " ;
    cin >> b ;
    cout << endl;
    
    
    // cout << " 1 : +  |  2 : -  | 3 : /  |  4 : *  | 5 : % ";
    // cout << endl;
    // cout << "choose Operation Number : ";
    // cin >> op ;


    cout << "  +  |  -  |  /  |  *  |  % ";
    cout << endl;
    cout << "choose Operation : ";
    cin >> op ;

    cout << endl;
    

    // if(c == 1){
    //     cout <<" Operation Result : " <<  a << " + " <<  b << " = " << a + b;
    // }
    // else if(c == 2){
    //     cout <<" Operation Result : " <<  a << " - " <<  b << " = " << a - b;
    // }
    // else if(c == 3){
    //     cout <<" Operation Result : " <<  a << " / " <<  b << " = " << a / b;
    // }
    // else if(c == 4){
    //     cout <<" Operation Result : " <<  a << " * " <<  b << " = " << a * b;
    // }
    // else if(c == 5){
    //     cout <<" Operation Result : " <<  a << " % " <<  b << " = " << a % b;
    // }
    // else{
    //     cout << "syntax Error";
    // }

    switch (op)
    {
        case '+' :
        cout <<" Operation Result : " <<  a << " + " <<  b << " = " << a + b;
        break;
        case '-' :
        cout <<" Operation Result : " <<  a << " - " <<  b << " = " << a - b;
        break;
        case '/' :
        cout <<" Operation Result : " <<  a << " / " <<  b << " = " << a / b;
        break;
        case '*' :
        cout <<" Operation Result : " <<  a << " * " <<  b << " = " << a * b;
        break;
        case '%' :
        cout <<" Operation Result : " <<  a << " % " <<  b << " = " << a % b;
        break;
    }


    return 0 ;
}
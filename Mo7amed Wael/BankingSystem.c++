# include <iostream>
using namespace std;

int main(){

    int a = 1000;

    int b ;
    int c;

    cout << "======================================================"<<endl;
    cout << "===================    Bank System   ================="<<endl;
    cout << "======================================================"<<endl;

    cout << endl;

    cout << "======================================================"<<endl;
    cout << "================= Your Balance :" << a << " ================="<<endl;
    cout << "======================================================"<<endl;

    cout << "Methods : " << endl;
    cout << " 1 : Deposit " << endl;
    cout << " 2 : Withdraw " << endl;
    cout << " 3 : Check Your Balance " << endl;

    cout << "Choose Your Method : " ;
    cin >> b ;

    cout << endl;
    cout << "==============================================================="<< endl;
    cout << endl;

    if(b == 1){
        cout << "Put The Deposit Value : " ;
        cin >> c ;
        cout << endl;
        cout << "Deposit Successful" << endl;
        cout << "Your Balance Is : " << c << " + " << a << " = " << c + a << endl;
    } 
    else if (b == 2){
        cout << "Put The WithDraw Value : " ;
        cin >> c ;
        if(c < a){
        cout << endl;
        cout << "Withdraw Successful" << endl;
        cout << "Your Balance Is : " << a << " - " << c << " = " << a - c << endl;
        }else{
            cout << "Invalid Operation Method";
        }
    }else if (b == 3){
        cout << "Your Balance Is : " << a << endl;
    } else {
        cout << "Invalid Operation Input Method";
    }

    return 0 ;
}
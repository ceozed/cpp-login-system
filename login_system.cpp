#include <iostream>
using namespace std;


int main() {

    const int PIN = 12345;
    int password;

    cout <<"=== SIMPLE LOGIN SYSTEM ===" << endl;


 for (int i = 1; i <= 3; i++) {   
    cout << "Enter a password:" ;
    cin >> password;
          
        if (password == PIN) {
            cout << "Access Granted" << endl;
            break;
        } else {
            cout << "Incorrect Password" << endl;
        }    
        
 }   

    if (password != PIN) {
        cout << "Access Denied. Exiting Program" << endl;
    }
        
    return 0;
    }

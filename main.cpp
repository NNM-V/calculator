#include "./include/calc.h"
#include "./include/convertInfix.h"
#include "./include/separator.h"
#include "./include/yesno.h"
#include <iostream>
#include <vector>

using namespace std;

int main() {
    cout << "Welcome to calculator app!\n";
    string input;
    Separator sep;
    vector<string> space_input;
    convertInfix cinfix;
    vector<string> rev_polish;
    Calc calc;
    YesNo yn;
    string closeApp;

    //continue while user input is "n"
    while (true) {
        
        //get user input
        do{
            cout << "Input digit and operator: "<<endl;
            getline(cin,input);
        }while(input.empty());
        
        
        //add space between number and operation
        space_input = sep.addSpace(input);
           
        //convert user input to reverse polish from infix notation
        rev_polish = cinfix.infixToRPN(space_input);
        //return to user input in case of error
        if(rev_polish.empty()){
            continue;
        }
        
        //get calculation result from calc class
        auto [success, value] = calc.Calculation(rev_polish);
        if (success) {
            cout << "Result:" << value << endl;
        } else {
            cerr << "Calculation failed!" << endl;
        }
        
        //ask user to continue the app 
        closeApp = yn.cont("Do you want to close the app?(y/n):",{"y","n"});
        if(closeApp == "n"){
            continue;
        }else if(closeApp == "y"){
            break;
        }
    }
    
    return 0;
}
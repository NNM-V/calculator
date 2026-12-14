#include "./include/calc.h"
#include "./include/convert_infix.h"
#include "./include/separator.h"
#include "./include/continue_menu.h"
#include <iostream>
#include <vector>

using namespace std;

int main() {
    cout << "Welcome to calculator app!" << endl;
    string input;
    separator sep;
    vector<string> space_input;
    Convert_Infix cinfix;
    vector<string> rev_polish;
    Calc calc;
    Continue_Menu yn;
    string close_app;

    //continue while user input is "n"
    while (true) {
        //get user input
        do{
            cout << "Input digit and operator: " << endl;
            getline(cin,input);
        }while(input.empty());
        
        
        //add space between number and operation
        space_input = sep.add_space(input);
           
        //convert user input to reverse polish from infix notation
        rev_polish = cinfix.infix_to_rpn(space_input);
        //return to user input in case of error
        if(rev_polish.empty()){
            continue;
        }
        
        //get calculation result from calc class
        auto [success, value] = calc.calculation(rev_polish);
        if (success) {
            cout << "Result:" << value << endl;
        } else {
            cerr << "Calculation failed!" << endl;
        }
        
        //ask user to continue the app 
        close_app = yn.judge_continue("Do you want to close the app?(y/n):",{"y","n"});
        if(close_app == "n"){
            continue;
        }else if(close_app == "y"){
            break;
        }
    }
    
    return 0;
}
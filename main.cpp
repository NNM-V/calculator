/**
 * @file    main.cpp
 * @brief   main function
 *
 * @author  Nanami Hardin
 * @date    2026-12-12
 * @version 1.0.0
 *
 * @copyright Copyright (c) 2026 Nanami Hardin
 */
#include "./include/calc.h"
#include "./include/convert_infix.h"
#include "./include/separator.h"
#include "./include/continue_menu.h"
#include <iostream>
#include <vector>

using namespace std;

int main() {
    cout << "Welcome to calculator app!" << endl;
    
    string input; /* user input sstring*/
    Separator sep; /* Separator Class */
    vector<string> space_input; /* user input string with space */
    Convert_Infix cinfix; /* Convert_Infix class */
    vector<string> rev_polish; /* RPN string */
    Calculation calc; /* Calc class */
    Continue_Menu cont; /* Continue menu class */
    string close_app; /* Validated string */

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
        close_app = cont.find_string("Do you want to close the app?(y/n):",{"y","n"});
        if(close_app == "n"){
            input.clear();
            space_input.clear();
            rev_polish.clear();
            close_app.clear();
            continue;
        }else if(close_app == "y"){
            break;
        }
    }
    
    return 0;
}
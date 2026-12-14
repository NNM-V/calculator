/**
 * @file    continue_menu.cpp
 * @brief   Judge if user input is vaild
 *
 * @author  Nanami Hardin
 * @date    2026-12-12
 * @version 1.0.0
 *
 * @copyright Copyright (c) 2026 Nanami Hardin
 */
#include "../include/continue_menu.h"
#include <iostream>
#include <algorithm>

using namespace std;

/******************************************************************************
 * @fn      find_string
 * @brief   Get user input and check if the input is valid
 * @param   message : string to output to console
 * @param   valid_string: vaild string
 * @return  Bool of calculation success, calculation result
 ******************************************************************************/
string Continue_Menu::find_string(const string& message, const vector<std::string>& valid_string){
    cout << message << endl;
    
    string input; /* user input */

    while(true){
        getline(cin,input);
        auto it = find(valid_string.begin(), valid_string.end(), input);
        if(input.empty()){
            cout << "Empty Input" << endl;
        }else if(it == valid_string.end()){
            cout << "Unexpected input/無効な入力です" << endl;
        }else{
            return input;
        }
    }
}

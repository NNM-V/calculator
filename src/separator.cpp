/**
 * @file    separator.cpp
 * @brief   Add space between number and operator on user input
 *
 * @author  Nanami Hardin
 * @date    2026-12-12
 * @version 1.0.0
 *
 * @copyright Copyright (c) 2026 Nanami Hardin
 */
#include "../include/separator.h"
#include <sstream>
//#include <iostream>

using namespace std;

/******************************************************************************
 * @fn      add_space
 * @brief   Add space between number and operator on user input
 * @param   input : user input
 * @return  user input with space in between
 ******************************************************************************/
vector<string> Separator::add_space(const string& input){  
    ostringstream oss; /* string stream to add space */

    //add space between string
    for (size_t i = 0; i < input.size(); ++i) {
        if (i > 0){
            if(!isdigit(input[i]) && input[i] != '.'){
                //add space if it is not number
                oss << " ";
            }else if(!isdigit(input[i-1]) && input[i-1] != '.'){
                //add space if there is non-digit in front of number 
                oss << " ";
            }
        }
       
        oss << input[i];
    }
    
    stringstream ss(oss.str()); /* string stream with space */
    vector<std::string> v; /* vector to push ss */
    string token;   /* divider string */

    //divide input using space
    while(getline(ss,token,' ')){
        v.push_back(token);
    }

    //test output
    /*
    std::cout << "separated output:" << endl;
    for (size_t i = 0; i < v.size(); i++) {
        cout << v[i] << endl;
    }
    */
   
    return v;
}

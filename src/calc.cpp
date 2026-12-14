/**
 * @file    calc.cpp
 * @brief   Handles calculation
 *
 * @author  Nanami Hardin
 * @date    2026-12-12
 * @version 1.0.0
 *
 * @copyright Copyright (c) 2026 Nanami Hardin
 */
#include "../include/calc.h"
#include "../include/utility.h"

using namespace std;

/******************************************************************************
 * @fn      calculation
 * @brief   Calculates four basic arithmetic operations
 * @param   rev_polish : user input in reverse polish notation
 * @return  Bool of calculation success, calculation result
 ******************************************************************************/
pair<bool, double> Calculation::calculation(const std::vector<std::string>& rev_polish){
    std::stack<double> number; /* stack to push rev_polish */
    Utility utility; /* Utility class */

    for(auto& token : rev_polish){
        if(utility.is_operator(token)){
            double num1,num2 = 0; /* double to calculate */
            // Return error if there are no enough input to calculate
            if(number.size() < 2){
                cerr << "Not enough digits or invalid input" << endl;
                return {false, 0};
            }
           
            // Set number to calculate from stack and delete from stack
            num1 = number.top();
            number.pop();
            num2 = number.top();
            number.pop();
            
            // Calculation
            if(token == "+"){
                number.push(num2 + num1);
            }else if(token == "-"){
                number.push(num2 - num1);
            }else if(token == "*"){
                number.push(num2 * num1);
            }else if(token == "/"){
                if (num1 != 0){
                    number.push(num2 / num1);
                }else {
                    cerr << "Invalid input" << endl;
                    return {false, 0};
                }
            }
        }else if(utility.is_digit(token)){
            // Push number to stack
            number.push(stod(token));
        }
    }

    return {true, number.top()};
}

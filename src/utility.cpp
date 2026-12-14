/**
 * @file    utility.cpp
 * @brief   Judge characters
 *
 * @author  Nanami Hardin
 * @date    2026-12-12
 * @version 1.0.0
 *
 * @copyright Copyright (c) 2026 Nanami Hardin
 */
#include "../include/utility.h"

using namespace std;

/******************************************************************************
 * @fn      try_parse
 * @brief   Checks if character is number
 * @param   symbol : character
 * @return  if symbol is number or not
 ******************************************************************************/
bool Utility::try_parse(const string& symbol){
    bool is_number = false;

    for(char c: symbol)
    {
        if(!isdigit(c))
        {
            is_number = false;
        }
        else
        {
            is_number = true;
        }
    }

    return is_number;
}

/******************************************************************************
 * @fn      is_operator
 * @brief   Checks if character is number
 * @param   c : character
 * @return  if charactor is operator or not
 ******************************************************************************/
bool Utility::is_operator(const string& c){
    return(c == "+" || c == "-" || c == "*" || c == "/");
}
/**
 * @file    convert_infix.cpp
 * @brief   Change user input into reverse polish notaion
 *
 * @author  Nanami Hardin
 * @date    2026-12-12
 * @version 1.0.0
 *
 * @copyright Copyright (c) 2026 Nanami Hardin
 */
#include "../include/convert_infix.h"
#include "../include/utility.h"
#include <stack>

using namespace std;

/******************************************************************************
 * @fn      infix_to_rpn
 * @brief   Convert infix notation to reverse polish
 * @param   input : user input
 * @return  RPN string
 ******************************************************************************/
vector<string> Convert_Infix::infix_to_rpn(const vector<string>& input){
    Utility utility; /* Utility class */
    vector<std::string> output; /* vector for new string */
    stack<std::string> op; /* stack for parentheses*/
    
    for(auto token : input){
        //check if it is number
        if (utility.try_parse(token)){
            //push if it is number
            output.push_back(token);
        }else if(token == "("){
            //push if it is left parentheses
            op.push(token);
        }else if(token == ")"){
            //put preference to operation
            while(!op.empty() && op.top() != "(")
            {
                //push operation to output
                output.push_back(op.top());
                //pop from op 
                op.pop();
            }
            //pop parentheses from op
            op.pop();
        }else if(utility.is_operator(token) == true){
            //check if it is operator
            //check priority of operation and push to output
            while(!op.empty() && priority(op.top()) >= priority(token)){
                output.push_back(op.top());
                op.pop();
            }
            op.push(token);
        }else{
            cerr<<"Invalid input."<<endl;
            return {};
        }
    }

    //push the remaining operation
    while(!op.empty())
    {
        output.push_back(op.top());
        op.pop();
    }

    /*
    //test output
    cout << "reverse polish output:" << endl;
    for(auto& rev_str : output)
    {
        cout<<rev_str<<endl;
    }
    */

    vector<std::string> adjusted_output;

    //if the operation before and after left parentheses are "-", pop them and pushback "+"
    for (size_t i = 0; i < output.size(); i++) {
        if (output[i] == "-" && output[i - 1] == "-") {
            //delete "-"
            adjusted_output.pop_back();  
            // add "+" 
            adjusted_output.push_back("+"); 
        } else {
            adjusted_output.push_back(output[i]);
        }
    }

    //test output
    /*
    cout << "adjusted output:" << endl;
    for(auto& adj_str : adjustedOutput)
    {
        cout<<adj_str<<endl;
    }
    */

    return adjusted_output;
}

/******************************************************************************
 * @fn      priority
 * @brief   Check priority between the operator
 * @param   c : user input
 * @return  priority level
 ******************************************************************************/
int Convert_Infix::priority(const string& c){
    if(c == "^"){
        return 3;
    }
    if(c == "*" || c == "/")
    {
        return 2;
    }else if(c == "+" || c == "-")
    {
        return 1;
    }else{
        return 0;
    }
}
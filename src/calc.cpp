
#include "../include/calc.h"
#include "../include/utility.h"

using namespace std;

pair<bool, double> Calc::calculation(const std::vector<std::string>& rev_polish){
    std::stack<double> number;
    Utility utility;

    for(auto& token : rev_polish){
        if(utility.is_operator(token)){
            double num1,num2;
            if(number.size() < 2){
                cerr << "Not enough digits or invalid input" << endl;
                return {false, 0};
            }
           
            num1 = number.top();
            number.pop();
            num2 = number.top();
            number.pop();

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
        }else if(utility.try_parse(token)){
            number.push(stod(token));
        }
    }

    return {true, number.top()};
}

#include "../include/utility.h"

using namespace std;

bool Utility::try_parse(const string& symbol){
    bool isNumber = false;

    for(char c: symbol)
    {
        if(!isdigit(c))
        {
            isNumber = false;
        }
        else
        {
            isNumber = true;
        }
    }

    return isNumber;
}

bool Utility::is_operator(const string& c){
    return(c == "+" || c == "-" || c == "*" || c == "/");
}
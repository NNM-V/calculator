#include "../include/utility.h"

using namespace std;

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

bool Utility::is_operator(const string& c){
    return(c == "+" || c == "-" || c == "*" || c == "/");
}
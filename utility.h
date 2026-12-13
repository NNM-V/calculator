#ifndef _UTILITY_H
#define _UTILITY_H

#pragma once
#include <string>

class Utility{
    public:
        Utility(){}
        bool TryParse(const std::string& symbol);
        bool isOperator(const std::string& c);
};

#endif //_UTILITY_H
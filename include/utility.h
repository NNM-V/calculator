#ifndef INCLUDE_UTILITY_H
#define INCLUDE_UTILITY_H

#pragma once
#include <string>

class Utility{
    public:
        Utility(){}
        bool TryParse(const std::string& symbol);
        bool isOperator(const std::string& c);
};

#endif //INCLUDE_UTILITY_H
#ifndef INCLUDE_CONVERTINFIX_H
#define INCLUDE_CONVERTINFIX_H

#pragma once
#include <iostream>
#include <vector>

class convertInfix{
    public:
        convertInfix(){}
        std::vector<std::string> infixToRPN(const std::vector<std::string>& input);
        int Priority(const std::string& c);
};

#endif //INCLUDE_CONVERTINFIX_H
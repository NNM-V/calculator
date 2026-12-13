#ifndef _CONVERTINFIX_H
#define _CONVERTINFIX_H

#pragma once
#include <iostream>
#include <vector>

class convertInfix{
    public:
        convertInfix(){}
        std::vector<std::string> infixToRPN(const std::vector<std::string>& input);
        int Priority(const std::string& c);
};

#endif //_CONVERTINFIX_H
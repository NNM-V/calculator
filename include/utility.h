#ifndef INCLUDE_UTILITY_H
#define INCLUDE_UTILITY_H

#pragma once
#include <string>

class Utility{
    public:
        Utility(){}
        bool try_parse(const std::string& symbol);
        bool is_operator(const std::string& c);
};

#endif //INCLUDE_UTILITY_H
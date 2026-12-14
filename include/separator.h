#ifndef INCLUDE_SEPARATOR_H
#define INCLUDE_SEPARATOR_H

#pragma once
#include <string>
#include <vector>

class separator{
    public:
        separator() {}
        std::vector<std::string> add_space(const std::string& input);
};

#endif //INCLUDE_SEPARATOR_H
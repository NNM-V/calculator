#ifndef INCLUDE_SEPARATOR_H
#define INCLUDE_SEPARATOR_H

#pragma once
#include <string>
#include <vector>

class Separator{
    public:
        Separator() {}
        std::vector<std::string> addSpace(const std::string& input);
};

#endif //INCLUDE_SEPARATOR_H
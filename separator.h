#ifndef _SEPARATOR_H
#define _SEPARATOR_H

#pragma once
#include <string>
#include <vector>

class Separator{
    public:
        Separator() {}
        std::vector<std::string> addSpace(const std::string& input);
};

#endif //SEPARATOR_H
#ifndef INCLUDE_YEESNO_H
#define INCLUDE_YEESNO_H

#pragma once
#include <string>
#include <vector>

class YesNo{
    public:
        YesNo(){}
        std::string cont(const std::string& message, const std::vector<std::string>& valid_string);
};

#endif //INCLUDE_YEESNO_H
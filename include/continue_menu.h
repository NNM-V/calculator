#ifndef INCLUDE_YEESNO_H
#define INCLUDE_YEESNO_H

#pragma once
#include <string>
#include <vector>

class Continue_Menu{
    public:
        Continue_Menu(){}
        std::string judge_continue(const std::string& message, const std::vector<std::string>& valid_string);
};

#endif //INCLUDE_YEESNO_H
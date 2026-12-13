#ifndef _YEESNO_H
#define _YEESNO_H

#pragma once
#include <string>
#include <vector>

class YesNo{
    public:
        YesNo(){}
        std::string cont(const std::string& message, const std::vector<std::string>& valid_string);
};

#endif //_YEESNO_H
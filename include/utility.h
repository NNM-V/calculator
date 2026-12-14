#ifndef INCLUDE_UTILITY_H
#define INCLUDE_UTILITY_H
/**
 * @file    utility.h
 * @brief   Judge characters
 *
 * @author  Nanami Hardin
 * @date    2026-12-12
 * @version 1.0.0
 *
 * @copyright Copyright (c) 2026 Nanami Hardin
 */
#pragma once
#include <string>

class Utility{
    public:
        Utility(){}
        bool try_parse(const std::string& symbol);
        bool is_operator(const std::string& c);
};

#endif //INCLUDE_UTILITY_H
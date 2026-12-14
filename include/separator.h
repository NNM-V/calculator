#ifndef INCLUDE_SEPARATOR_H
#define INCLUDE_SEPARATOR_H
/**
 * @file    separator.h
 * @brief   Add space between number and operator on user input
 *
 * @author  Nanami Hardin
 * @date    2026-12-12
 * @version 1.0.0
 *
 * @copyright Copyright (c) 2026 Nanami Hardin
 */
#pragma once
#include <string>
#include <vector>

class Separator{
    public:
        Separator() {}
        std::vector<std::string> add_space(const std::string& input);
};

#endif //INCLUDE_SEPARATOR_H
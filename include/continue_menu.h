#ifndef INCLUDE_YEESNO_H
#define INCLUDE_YEESNO_H
/**
 * @file    continue_menu.h
 * @brief   Judge if user input is vaild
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

class Continue_Menu{
    public:
        Continue_Menu(){}
        std::string find_string(const std::string& message, const std::vector<std::string>& valid_string);
};

#endif //INCLUDE_YEESNO_H
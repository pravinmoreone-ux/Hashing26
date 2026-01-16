//
// Created by PravinMore on 16/01/2026.
//

// User.h
#pragma once
#include <string>

struct User {
    std::string Email;
    bool operator==(const User& Other) const {
        return Email == Other.Email;
    }
};

namespace std {
    template <>
    struct hash<User> {
        size_t operator()(const User& U) const {
            return std::hash<std::string>{}(U.Email);
        }
    };
}
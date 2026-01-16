//
// Created by PravinMore on 16/01/2026.
//

#include <iostream>
#include <unordered_set>
#include "User.h"

int main() {
    std::unordered_set<User> Users;
    Users.emplace("user@example.com");

    User NewUser{"user@example.com"};
    if (Users.contains(NewUser)) {
        std::cout << "That user already exists";
    }
}
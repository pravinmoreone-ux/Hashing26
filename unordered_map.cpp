//
// Created by PravinMore on 16/01/2026.
//

#include <iostream>
#include <unordered_map>

struct User {
    std::string Email;
    std::string Name;
    std::string Address;
};

using Users =
  std::unordered_map<std::string, User>;

void Log(Users& Database, std::string Email) {
    User U{Database[Email]};
    std::cout << std::format(
      "{} ({})\n{}", U.Name, U.Email, U.Address);
}

int main() {
    Users UserDatabase;

    UserDatabase["bob@example.com"] = {
        "bob@example.com",
        "Bob Roberts",
        "21 The Street, Some City"
      };

    Log(UserDatabase, "bob@example.com");
}
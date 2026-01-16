#include <iostream>

int main() {
    using std::cout;

    auto IntHasher{std::hash<int>{}};
    cout << "42: " << IntHasher(42) << '\n';

    auto StringHasher{std::hash<std::string>{}};
    cout << "Hello: " << StringHasher("Hello");
}
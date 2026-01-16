//
// Created by PravinMore on 16/01/2026.
//We can use this technique in our data structure, applying this hash function to both our insertion and search functions:

#include <vector>
#include <iostream>

size_t Hash(int Number) {
    return Number % 10;
}

void Insert(std::vector<int>& A, int Value) {
    A[Hash(Value)] = Value;
}

bool Contains(
  const std::vector<int>& A, int Value) {
    return A[Hash(Value)] == Value;
}

int main() {
    std::vector<int> Array;
    Array.resize(10);
    Insert(Array, 1'234'567);

    if (Contains(Array, 1'234'567)) {
        std::cout << "Array contains 1,234,567";
    }
}
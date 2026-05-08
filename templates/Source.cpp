// Mack Miroshnychenko
// CIS 1202 800
// 5/8/26

#include <iostream>
#include <cmath>

using namespace std;

template <typename T>
T half(T value) {
    return value / 2;
}

int half(int value) {
    return static_cast<int>(round(static_cast<double>(value) / 2.0));
}

int main() {

    return 0;
}
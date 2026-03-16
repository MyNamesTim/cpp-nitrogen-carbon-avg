#include <iostream>
using namespace std;

const int hi() {
    int total = 0;
    int num = 0;
    for(int i = 0; i <= 3; i++) {
        cout << "Enter temperature: ";
        cin >> num;
        total += num;
    }
    total /= 3;
    return total;
}

void test(float value) {
    if(value>140) {
        cout << "Too much carbon";
    } else {
        cout << "Too much nitrogen";
    }
}

int main() {
    float final = hi();
    test(final);
    return 0;
}
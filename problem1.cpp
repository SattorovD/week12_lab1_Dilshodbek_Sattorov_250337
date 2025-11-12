#include <iostream>
using namespace std;

#define val 33.3
#define number 50
int a;

int& fun() {
    return a;
}
int foo() {
    return a;
}
int main() {
    int n1 = 9, n2 = 11, *ptr_1 = nullptr, *ptr_2 = nullptr, k = 0;
    double t;

    ptr_1 = &n1;
    ptr_2 = &n2;
    *ptr_1 = 12;
    t = val;
    fun() = number;
    k = 8;

    cout << a << " " << *ptr_1 << " " << t - 1 << " " << k << endl;
    return 0;
}

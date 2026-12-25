// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 4 - Task 1: Prime Numbers Between 1 and 200

#include <iostream>
using namespace std;

int main() {
    cout << "Prime numbers between 1 and 200:" << endl;
    for (int num = 2; num <= 200; num++) {
        bool isPrime = true;
        for (int i = 2; i < num; i++) {
            if (num % i == 0) {
                isPrime = false;
                break;
            }
        }
        if (isPrime) {
            cout << num << " ";
        }
    }
    cout << endl;
    return 0;
}

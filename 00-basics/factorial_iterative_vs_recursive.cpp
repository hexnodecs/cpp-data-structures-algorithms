#include <iostream>
#include <time.h>
using namespace std;

int factorialIterative(int n) {
    int result = 1;
    for (int i = 1; i <= n; i++) {
        result = result * i;
    }
    return result;
}

int factorialRecursive(int n) {
    if (n <= 1)
        return 1;
    else
        return n * factorialRecursive(n - 1);
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    // Iterative
    clock_t startIter = clock();
    int resIter = factorialIterative(n);
    clock_t endIter = clock();
    double timeIter = (double)(endIter - startIter) / CLOCKS_PER_SEC;

    // Recursive
    clock_t startRec = clock();
    int resRec = factorialRecursive(n);
    clock_t endRec = clock();
    double timeRec = (double)(endRec - startRec) / CLOCKS_PER_SEC;

    cout << "Iterative Factorial(" << n << ") = " << resIter
         << " | Time: " << timeIter << " seconds" << endl;
    cout << "Recursive Factorial(" << n << ") = " << resRec
         << " | Time: " << timeRec << " seconds" << endl;

    return 0;
}

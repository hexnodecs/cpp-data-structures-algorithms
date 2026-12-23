#include <iostream>
#include <time.h>
using namespace std;

int fib(int n) {
    if (n < 3)
        return 1;
    else
        return fib(n - 2) + fib(n - 1);
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    clock_t start = clock();
    int result = fib(n);
    clock_t end = clock();

    double elapsed_time = (double)(end - start) / CLOCKS_PER_SEC;
    cout << "Fib(" << n << ") = " << result << endl;
    cout << "Execution time: " << elapsed_time << " seconds" << endl;

    return 0;
}

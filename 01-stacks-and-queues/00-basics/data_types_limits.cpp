#include <iostream>
#include <limits>
using namespace std;

int main() {
    char V1;
    int V2;
    float V3;
    double V4;

    cout << "--- Numri i bajteve (sizeof) ---" << endl;
    cout << "char: " << sizeof(V1) << " bajt" << endl;
    cout << "int: " << sizeof(V2) << " bajte" << endl;
    cout << "float: " << sizeof(V3) << " bajte" << endl;
    cout << "double: " << sizeof(V4) << " bajte" << endl;

    cout << "\n--- Vlerat minimale dhe maksimale ---" << endl;
    cout << "char min: " << (int)numeric_limits<char>::min()
         << " | max: " << (int)numeric_limits<char>::max() << endl;
    cout << "int min: " << numeric_limits<int>::min()
         << " | max: " << numeric_limits<int>::max() << endl;
    cout << "float min: " << numeric_limits<float>::min()
         << " | max: " << numeric_limits<float>::max() << endl;
    cout << "double min: " << numeric_limits<double>::min()
         << " | max: " << numeric_limits<double>::max() << endl;

    return 0;
}

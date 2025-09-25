// vector.cpp

#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

// Print each value and its memory address.
void printMemVec(const vector<int>& v) {
    cout << "Index  Value   Address\n";
    cout << "-----  -----   -----------------\n";
    for (size_t i = 0; i < v.size(); ++i) {
        const void* addr = static_cast<const void*>(&v[i]);
        cout << setw(5) << i << "  " << setw(5) << v[i] << "   " << addr << '\n';
    }
    if (v.empty()) cout << "(vector is empty)\n";
    cout << '\n';
}

// Add 10 to every element (in place).
void incVecBy10(vector<int>& v) {
    for (int& x : v) x += 10;
}

int main() {
    const int SIZE = 5;            // number of items

    vector<int> vec;               // our list
    vec.reserve(SIZE);             // pre-allocate space

    // Fill with 100..104.
    for (int i = 0; i < SIZE; ++i) vec.push_back(100 + i);

    cout << "Before Increment ---------\n";
    printMemVec(vec);

    incVecBy10(vec);               // add 10 to each

    cout << "After Increment ----------\n";
    printMemVec(vec);

    if (!vec.empty()) vec.pop_back(); // remove last one

    cout << "After Pop ----------------\n";
    printMemVec(vec);

    vec.push_back(101);            // add two values
    vec.push_back(102);

    cout << "After Push ---------------\n";
    printMemVec(vec);

    return 0;
}

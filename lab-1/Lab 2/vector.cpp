#include <iostream> //For cout
#include <vector>   //To initialize Vectors
using namespace std;    // no more ::std

void printMemVec(const vector<int>& v) {    // A function that reads the vector without changing
    cout << "Index  Value  Address\n";
    cout << "----------------------\n";
    for (size_t i = 0; i < v.size(); i++) {     // Loops to 0 to vector size
        const int* addr = &v[i];                //Grabs from the memory address of element i
        cout << i << "      " << v[i] << "      " << addr << "\n";      // prints index, value, address.
    }
    if (v.empty()) {                            // if no elements, prints "vector is empty"
        cout << "(vector is empty)\n";
    }
    cout << "\n";
}

void incVecBy10(vector<int>& v) {        
    for (size_t i = 0; i < v.size(); i++) {     //Loops through each index
        v[i] = v[i] + 10;                       // adds 10 to each index
    }
}

int main() {
    const int SIZE = 5;     // naming a constant names SIZE with value of 5 

    vector<int> vec;        // creating an empty vector that will hold integers

    for (int i = 0; i < SIZE; i++) {        // loops that goes 5 times 
        vec.push_back(100 + i);             //add the numbers 100,101,102,103,104 to the end of the vector, one per loop step.
    }

    cout << "Before Increment-----------\n";
    printMemVec(vec);                         

    incVecBy10(vec);                           // calls function that loops though each index and adds 10

    cout << "After Increment------------\n";
    printMemVec(vec);                           // prints the numbers after they have been incremented

    if (!vec.empty()) {                         // checks to see if the list is empty then removes the last number from the incremented list
        vec.pop_back();
    }

    cout << "After Pop------------------\n";
    printMemVec(vec);                             // Prints the 4 numbers in the list 

    vec.push_back(101);                            // adds 101 to the end of the list 
    vec.push_back(102);                            // adds 102 to the end of the list  

    cout << "After Push-----------------\n";
    printMemVec(vec);                               // prints the list after adding the 101 and 102 at the bottom of the list

    return 0;
}

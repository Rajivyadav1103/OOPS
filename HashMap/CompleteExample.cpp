#include <iostream>
#include <unordered_set>
using namespace std;

int main() {

    unordered_set<int> numbers;

    // Insert elements
    numbers.insert(10);
    numbers.insert(20);
    numbers.insert(30);
    numbers.insert(10);

    // Display elements
    cout << "Elements: ";
    for (int x : numbers) {
        cout << x << " ";
    }

    // Search
    if (numbers.find(20) != numbers.end()) {
        cout << "\n20 is found";
    }

    // Delete
    numbers.erase(20);

    cout << "\nAfter deletion: ";
    for (int x : numbers) {
        cout << x << " ";
    }

    return 0;
}
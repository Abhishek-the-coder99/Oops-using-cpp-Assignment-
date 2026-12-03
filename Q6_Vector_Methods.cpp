#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<int> numbers;

    // 1. push_back()
    numbers.push_back(10);
    numbers.push_back(20);
    numbers.push_back(30);
    numbers.push_back(40);

    cout << "Vector elements: ";

    for (int x : numbers) {
        cout << x << " ";
    }

    cout << endl;

    // 2. size()
    cout << "Size: " << numbers.size() << endl;

    // 3. capacity()
    cout << "Capacity: " << numbers.capacity() << endl;

    // 4. front()
    cout << "First element: "
         << numbers.front() << endl;

    // 5. back()
    cout << "Last element: "
         << numbers.back() << endl;

    // 6. at()
    cout << "Element at index 1: "
         << numbers.at(1) << endl;

    // 7. insert()
    numbers.insert(numbers.begin() + 2, 25);

    cout << "After insert: ";

    for (int x : numbers)
        cout << x << " ";

    cout << endl;

    // 8. erase()
    numbers.erase(numbers.begin() + 1);

    cout << "After erase: ";

    for (int x : numbers)
        cout << x << " ";

    cout << endl;

    // 9. pop_back()
    numbers.pop_back();

    cout << "After pop_back: ";

    for (int x : numbers)
        cout << x << " ";

    cout << endl;

    // 10. empty()
    cout << "Is vector empty? "
         << (numbers.empty() ? "Yes" : "No") << endl;

    // 11. sort()
    sort(numbers.begin(), numbers.end());

    cout << "After sorting: ";

    for (int x : numbers)
        cout << x << " ";

    cout << endl;

    // 12. clear()
    numbers.clear();

    cout << "After clear, size: "
         << numbers.size() << endl;

    return 0;
}

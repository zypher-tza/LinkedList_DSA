#include <iostream>
#include <vector>
using namespace std;

#define SIZE 10

int main() {
    vector<int> zypher(SIZE);
    for (int i = 0; i < SIZE; i++)
        zypher[i] = i;

    cout << "Vector Size initially : " << zypher.size() << endl;
    cout << "Vector Elements are : ";
    for (int x : zypher)
        cout << x << " ";

    zypher.resize(5);

    cout << "\nAfter Resizing Vector : " << zypher.size() << endl;
    cout << "Vector Elements are : ";
    for (int x : zypher)
        cout << x << " ";

    zypher.shrink_to_fit();

    cout << "\n\nVector Size After shrink_to_fit(): " << zypher.size() << endl;
    cout << "Vector Elements are : ";
    for (int x : zypher)
        cout << x << " ";

    return 0;
}

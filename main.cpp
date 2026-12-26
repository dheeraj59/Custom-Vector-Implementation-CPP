#include <iostream>
#include "Vector.h"

using namespace std;

int main() {

    Vector<int> v1(3);

    v1.push_back(10);
    v1.push_back(20);
    v1.push_back(30);

    Vector<int> v2(5);

    v2.push_back(100);
    v2.push_back(200);

    v2 = v1;

    v2[0] = 500;

    cout << "V1: ";

    for(int j = 0; j < v1.size(); j++) {
        cout << v1[j] << " ";
    }

    cout << "\nV2: ";

    for(int j = 0; j < v2.size(); j++) {
        cout << v2[j] << " ";
    }

    return 0;
}

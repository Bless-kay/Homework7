#include <iostream>
using namespace std;

class AAA {
public:
    virtual ~AAA() { // Added virtual keyword
        cout << "Destructor of AAA" << endl;
    }
};

class BBB : public AAA {
public:
    virtual ~BBB() {
        cout << "Destructor of BBB" << endl;
    }
};

class CCC : public BBB {
public:
    virtual ~CCC() {
        cout << "Destructor of CCC" << endl;
    }
};

int main() {
    AAA *ptrA = new CCC();
    
    delete ptrA; // Safely cleans up CCC, BBB, and AAA

    return 0;
}
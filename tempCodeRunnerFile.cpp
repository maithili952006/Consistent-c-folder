#include<iostream>
using namespace std;

typedef struct employee {
    int eId;
    char favChar;
    float salary;
} ep;

int main() {
    ep maithu;

    maithu.eId = 1;
    maithu.favChar = 'M';
    maithu.salary = 12000000;

    cout << "The employee ID is : " << maithu.eId << endl;
    cout << "The favourite character is : " << maithu.favChar << endl;
    cout << "The salary is : " << maithu.salary << endl;

    return 0;
}
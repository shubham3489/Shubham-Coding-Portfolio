// Write a program to takes an input of age and prints if you are adlut or not

#include <bits/stdc++.h>
using namespace std;

int main() {

    int age ;
    cout <<"Enter your age: ";
    cin >> age;

    if (age >= 18 ) {
        cout <<"You are an adlut ! \n";

    }
    else {
        cout << "You are not an adult ! \n";

    }

    return 0;
}
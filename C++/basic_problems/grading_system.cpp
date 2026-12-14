/*
A school has a following rules for grading system:
a. Below 25 -F
b. 25 to 44 -E
c. 45 to 49 -D
d. 50 to 59 -C
e. 60 to 79 -B
f. 80 to 200 -A
Ask User to enter marks and print the correspondig grade.
*/

#include <bits/stdc++.h>
using namespace std;

int main(){
    int marks;
    cout<<"Enter your marks: ";
    cin >> marks;

    if (marks < 25 ){
        cout <<" Your grade is F !\n";
    
    }
    else if (marks >=25 && marks <=44){
         cout <<" Your grade is E !\n";
    }
    else if (marks >=45 && marks <=49){
         cout <<" Your grade is D !\n";
    }
    else if (marks >=50 && marks <=59){
         cout <<" Your grade is C !\n";
    }
    else if (marks >=60 && marks <=79){
         cout <<" Your grade is B !\n";
    }
    else if (marks >=80 && marks <=200){
         cout <<" Your grade is A !\n";
    }
    else{
        cout <<" Invalid marks entered !\n";
    }

    return 0;

}
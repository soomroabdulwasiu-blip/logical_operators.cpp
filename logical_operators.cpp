#include <iostream>
using namespace std;
int main() {
    int subject1, subject2, subject3;
    cout<<"Enter marks of subject 1: ";
    cin>>subject1;
    cout<<"Enter marks of subject 2: ";
    cin>>subject2;
    cout<<"Enter marks of subject 3: ";
    cin>>subject3;

    bool passed = (subject1 >= 40) && (subject2 >= 40) && (subject3 >= 40);
    bool failed = (subject1 < 40) || (subject2 < 40) || (subject3 < 40);

    if (passed) {
        cout<<"The student has passed in all subjects."<<endl;
    }
    else if (failed) {
        cout<<"The student has failed in at least one subject."<<endl;
    }
    else {
        cout<<"Invalid marks entered."<<endl;
    }
    return 0;
}
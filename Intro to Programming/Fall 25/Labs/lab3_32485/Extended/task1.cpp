#include <iostream>
using namespace std;
int main() {
float score;
cout << "Enter the student's score (0-100): ";
cin >> score;

if(score >= 90 && score <= 100) {
cout << "The student's grade is: A";
}
else if(score >= 80 && score < 90) {
cout << "The student's grade is: B";
}
else if(score >= 70 && score < 80) {
cout << "The student's grade is: C";
}
else if(score >= 60 && score < 70) {
cout << "The student's grade is: D";
}
else if(score >= 0 && score < 60) {
cout << "The student's grade is: F";
}
else {
cout << "Invalid score. Please enter a score between 0 and 100.";
}



return 0;
}
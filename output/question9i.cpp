#include <bits/stdc++.h>
using namespace std;
class Student {
private:
	int rollNumber;
	string name;
	double marks;
public:
	void read() {
		cout<<"Enter roll number: ";
		cin>>rollNumber;
		cout<<"Enter name: ";
		getline(cin >> ws, name);
		cout<<"Enter marks: ";
		cin>>marks;
	}
	void display() const {
		cout<<"Roll number: " <<rollNumber<< endl;
		cout<<"Name: " <<name<< endl;
		cout<<"Marks: " <<marks<< endl;
	}
	double getMarks() const {
		return marks;
	}
};
int main() {
	int numberOfStudents;
	cout <<"Enter number of students: ";
	cin>>numberOfStudents;
	if (numberOfStudents <= 0) {
		cout<<"Number of students must be positive." << endl;
		return 1;
	}
	Student* students = new Student[numberOfStudents];
	for (int i = 0; i < numberOfStudents; ++i) {
		cout << "Enter details for student " << i + 1 << ":" << endl;
		students[i].read();
	}
	Student* highestScoringStudent = students;
	for (int i = 1; i < numberOfStudents; ++i) {
		if (students[i].getMarks() > highestScoringStudent->getMarks()) {
			highestScoringStudent = &students[i];
		}
	}
	cout << "Student Records:" << endl;
	for (int i = 0; i < numberOfStudents; ++i) {
		cout << "Student " << i + 1 << ":" << endl;
		students[i].display();
	}
	cout << "Student with the highest marks:" << endl;
	highestScoringStudent->display();
	delete[] students;
}

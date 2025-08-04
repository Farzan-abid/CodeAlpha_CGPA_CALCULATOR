#pragma once
#include<iostream>
using namespace std;
class course {
private:
	string name;
	int credit_hrs;
	char grade;

public:
	course() {
		name = "";
		credit_hrs = 0;
		grade = ' ';
	}

	void set_name(string name) {
		this->name = name;
	}
	void set_credit_hrs(int c){
		credit_hrs = c;
}

	void set_grade(char grade) {
		this->grade = grade;
	}
	int get_credit_hrs() {
		return credit_hrs;
	}
	char get_grade() {
		return grade;
}
	string get_course_name() {
		return name;

	}
	void display_course() {
		cout << " COURSE NAME :" << name << endl;
		cout << " CREDIT HOURS :" << credit_hrs << endl;
		cout << " GRADE :" << grade << endl;
		cout << " GRADE POINTS EARNED:" << get_grade_points() << endl;
		cout << "------------------------------------------------------------" << endl;
	 }
	int get_grade_points() {
		if (grade == 'A') {
			return credit_hrs * 4;
		}
		else if (grade == 'B') {
			return credit_hrs * 3;
		}
		else if (grade == 'C') {
			return credit_hrs * 2;
		}
		else if (grade == 'D') {
			return credit_hrs * 1;
		}
		else{
			return credit_hrs * 0;
		}
	}
};
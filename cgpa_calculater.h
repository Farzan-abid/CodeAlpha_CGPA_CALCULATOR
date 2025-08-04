#pragma once
#include<iostream>
#include"course.h"
#include<vector>
using namespace std;
template<typename t>
t input(string data_type) {
	t val;
	if (data_type == "string") {
		string val;
	}
	else if (
		data_type == "float"
		) {
		float val;
	}
	else if (data_type == "int") {
		int val;
	}
	else if (data_type == "char") {
		char val;
	}

	do {
		cin >> val;
		if (cin.fail()) {
			cin.clear();
			cin.ignore(512, '\n');
			cout << "  TRY AGAIN ." << endl;

		}
		else {
			return val;
		}
	} while (!cin.fail());
}
class cgpa_calculater {
private:
	float previous_CGPA;
	vector<course*>v;
	int previous_sems;
public:
	cgpa_calculater() {
		previous_CGPA = 0;
		previous_sems = 0;

	}
	void add_previous_CGPA(float cgpa) {
		previous_CGPA = cgpa;

	}

	void add_details() {
		int no_of_courses;
		string course_name;
		char grade;
		int credit_hrs;
			cout << " enter previous cgpa :";
		previous_CGPA = input<float>("float");
		cout << " enter no of previous sems:";
	previous_sems = input<int>("int");
		
		cout << " enter the  number of courses enrolled currently:";
		no_of_courses = input<int>("int");
		cout << "     Enter course details" << endl;
		for (int i = 0;i < no_of_courses;i++) {
			course* d = new course();
			cout << " COURSE " << i + 1 << ":" << endl;
			cout << " enter course name :";
			course_name = input<string>("string");
			cout << " enter credit_hrs:";
			credit_hrs = input<int>("int");
			cout << " enter course grade:";
			grade = input<char>("char");
			d->set_name(course_name);
			d->set_credit_hrs(credit_hrs);
			d->set_grade(grade);
			v.push_back(d);


		}
	
	}
	void compute_sem_GPA() {
		double total_grade_points = 0, total_credits = 0;
		cout << "              COURSES :" << endl;
		for (int i = 0;i < v.size();i++) {
			cout << i + 1 << "#";
			v.at(i)->display_course();
				cout << endl;
			total_grade_points += v.at(i)->get_grade_points();
			total_credits += v.at(i)->get_credit_hrs();
		}
		double sem_gpa;
		sem_gpa = total_grade_points / total_credits;
		cout << " SEMESTER GPA :" << sem_gpa << endl;
		double current_sem = previous_sems + 1;
	
		double ratio = previous_sems / current_sem;
		
		double previous_ratio = previous_CGPA * ratio;
	
		double next_ratio = sem_gpa / current_sem;
		
		cout << " CGPA :" << previous_ratio+ next_ratio;
		
	}

};
#include <iostream>
#include "Patient.h"
#include <ctime>

Patient::Patient() {
	id = 0;
	name = "";
	age = 0;
	illness = "";
	priority = "";
}

Patient::Patient(string name, int age, string illness, string priority = "normal") {
	this->name = name;
	this->age = age;
	this->illness = illness;
	this->priority = priority;
	this->id = time(nullptr);
}

int Patient::getId() {
	return id;
}

string Patient::getFullName() {
	return name;
}

int Patient::getAge() {
	return age;
}

string Patient::getIllness() {
	return illness;
}

string Patient::getPriority() {
	return priority;
}

void Patient::setId(int id) {
	this->id = id;
}
void Patient::setFullName(string name) {
	this->name = name;
}

void Patient::setAge(int age) {
	this->age = age;
}

void Patient::setIllness(string illness) {
	this->illness = illness;
}

void Patient::setPriority(string priority) {
	this->priority = priority;
}

void Patient::display() {
	cout << "*********************************" << endl;
	cout << "Patient ID: " << id << endl;
	cout << "Name: " << name << endl;
	cout << "Age: " << age << endl;
	cout << "Illness: " << illness << endl;
	cout << "Priority: " << priority << endl;
	cout << "*********************************" << endl;
}
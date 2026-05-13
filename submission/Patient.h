#ifndef PATIENT_H
#define PATIENT_H

#include <iostream>
#include <string>

using namespace std;

class Patient
{
private:
    int id;
    string name;
    int age;
    string illness;
    string priority;

public:

    Patient();
    Patient(string name, int age, string illness, string priority);

    int getId();
    string getFullName();
    int getAge();
    string getIllness();
    string getPriority();

    void setId(int id);
    void setFullName(string name);
    void setAge(int age);
    void setIllness(string illness);
    void setPriority(string priority);

    void display();
};

#endif
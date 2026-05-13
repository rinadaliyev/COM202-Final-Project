#include <iostream>
using namespace std;
#include "Patient.h"
#include "CircularQueue.h"
#include <algorithm>
#include <ctime>

int main() {
    
	Patient EmptyDoctors[5];
	CircularQueue patients;
	CircularQueue highPriorityPatients;

	string choose;
	string dChoose;
	string fname;
	string age;
	int ageInt;
	string illness;
	string priority;


	while (choose != "4") {
		cout << "*********************************" << endl;
		cout << "Welcome to the Hospital Management System!" << endl;
		cout << "Actions: " << endl;
		cout << "1. Add Patient" << endl;
		cout << "2. Dequeue Patient" << endl;
		cout << "3. Display Patients" << endl;
		cout << "4. Exit" << endl;
		cout << "*********************************" << endl;


		cin >> choose;

		if (choose == "1"){
			bool assignedToDoctor = false;
			cout << "Enter Information: " << endl;
			cout << "Full Name: ";
			cin.ignore();
			getline(cin, fname);

			cout << "Enter Age: ";
			cin >> age;
			ageInt = stoi(age);

			cout << "Enter Illness: ";
			cin.ignore();
			getline(cin, illness);

			cout << "Enter Priority: (High or Normal) " << endl;
			cin >> priority;

			transform(priority.begin(), priority.end(), priority.begin(), ::tolower);


			for (int ind = 0; ind < 5; ind++)
			{

				if (EmptyDoctors[ind].getId() == 0)
				{

					if (!highPriorityPatients.isEmpty()) {
						
						Patient hPr = highPriorityPatients.dequeAndGet();
						EmptyDoctors[ind].setId(hPr.getId());
						EmptyDoctors[ind].setFullName(hPr.getFullName());
						EmptyDoctors[ind].setAge(hPr.getAge());
						EmptyDoctors[ind].setIllness(hPr.getIllness());
						EmptyDoctors[ind].setPriority(hPr.getPriority());
						break;

					}
					else if (!patients.isEmpty()){
						Patient p = patients.dequeAndGet();
						EmptyDoctors[ind].setId(p.getId());
						EmptyDoctors[ind].setFullName(p.getFullName());
						EmptyDoctors[ind].setAge(p.getAge());
						EmptyDoctors[ind].setIllness(p.getIllness());
						EmptyDoctors[ind].setPriority(p.getPriority());
						break;
					}
					else {

						EmptyDoctors[ind].setId(time(nullptr));
						EmptyDoctors[ind].setFullName(fname);
						EmptyDoctors[ind].setAge(ageInt);
						EmptyDoctors[ind].setIllness(illness);
						EmptyDoctors[ind].setPriority(priority);
						assignedToDoctor = true;
					}
					break;
				}

			}
			if (!assignedToDoctor) {
				if (priority == "high") {
					highPriorityPatients.enqueue(Patient(fname, ageInt, illness, priority));
				}
				else {
					patients.enqueue(Patient(fname, ageInt, illness, priority));
				}
				cout << "All doctors busy. Patient added to queue." << endl;
			}

			
			
		}
		else if (choose == "2") {


		}
		else if (choose == "3") {
			cout << "*********************************" << endl;
			cout << "1. Patients currently being examined." << endl;

			for (int dIndex = 0; dIndex < 5;dIndex++) {
				if (EmptyDoctors[dIndex].getId() != 0)
				{
					EmptyDoctors[dIndex].display();
				}
			}

			cout << "*********************************" << endl;
			cout << "2. High-risk patients." << endl;

			highPriorityPatients.display();
		
			cout << "*********************************" << endl;
			cout << "3. Patients waiting." << endl;

			patients.display();

		}
		else if (choose == "4")
		{
			break;
		}

	}


    return 0;
}

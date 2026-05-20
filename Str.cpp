#include <iostream>
#include <vector>
#include <fstream>
#include <iomanip> 

using namespace std;

typedef unsigned short int ushort;

#include "applier.h"
#include "company.h"

int main() {
	Applier* cv1 = new Applier("Ceyhun", 18, "IT", "Empty1");
	Applier* cv2 = new Applier("Sebine", 17, "Designer", "Empty2");

	Company company;
	company.hireUp(cv1);
	company.hireUp(cv2);

	company.writeToFile("company.txt");
	


	
	ifstream file("company.txt");

	if (file.is_open()) {
		string name, speciality, text;
		ushort age;

		
		cout << setfill('=') << setw(65) << "" << endl; 
		cout << setfill(' '); 

		cout << "| " << left << setw(15) << "AD"
			<< "| " << setw(7) << "YAS"
			<< "| " << setw(15) << "IXTISAS"
			<< "| " << setw(15) << "METN" << " |" << endl;

		cout << setfill('-') << setw(65) << "" << endl; 
		cout << setfill(' ');

		
		while (file >> name >> age >> speciality >> text) {
			cout << "| " << left << setw(15) << name
				<< "| " << setw(7) << age
				<< "| " << setw(15) << speciality
				<< "| " << setw(15) << text << " |" << endl;
		}

		cout << setfill('=') << setw(65) << "" << endl; 
		file.close();
	}
	else {
		cout << " Fayl tapilmadi!" << endl;
	}

	return 0;
}
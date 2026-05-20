#pragma once

class Company
{
private:
	vector<Applier*> appliers;

public:
	void hireUp(Applier* cv)
	{
		appliers.push_back(cv);
	}

	void showAllCV() const
	{
		cout << "All CV: " << endl;
		for (auto& cv : appliers)
			cv->showApplier();
	}

	void writeToFile(const string& filename)
	{
		ofstream companyFile(filename);

		for (const auto& cv : appliers)
		{
			companyFile << cv->getName() << " ";
			companyFile << cv->getAge() << " ";
			companyFile << cv->getSpeciality() << " ";
			companyFile << cv->getText() << "\n";
		}

		companyFile.close();
	}

	void readToFile(const string& filename)
	{
		ifstream companyFile(filename);

		string name;
		ushort age;
		string speciality;
		string text;

		while (companyFile >> name >> age >> speciality >> text)
		{
			Applier* cv = new Applier(name, age, speciality, text);

			cv->showApplier();
		}
	}

	~Company()
	{
		for (auto& cv : appliers)
			delete cv;
	}
};
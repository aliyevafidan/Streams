#pragma once

class Applier {
private:
	string _name;
	ushort _age;
	string _speciality;
	string _text;

public:
	Applier() = delete;
	Applier(const string& name, ushort age, const string& speciality, const string& text)
		: _name(name), _age(age), _speciality(speciality), _text(text) {
	}

	string getName() const { return this->_name; }
	ushort getAge() const { return this->_age; }
	string getSpeciality() const { return this->_speciality; }
	string getText() const { return this->_text; }

	void setName(const string& name) { this->_name = name; }
	void setAge(ushort age) { this->_age = age; }
	void setSpeciality(const string& speciality) { this->_speciality = speciality; }
	void setText(const string& text) { this->_text = text; }

	void showApplier() const
	{
		cout << "Name: " << _name << endl;
		cout << "Age: " << _age << endl;
		cout << "Speciality: " << _speciality << endl;
		cout << "Text: " << _text << endl;
	}
};
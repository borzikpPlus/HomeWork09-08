#pragma once
class Abonent
{
	char* fullname;
	char* extra_inf;
	int home_number;
	int work_number;

public:

	Abonent();

	void Init(const char* fullname, const char* extra_inf, int home_number, int work_number);

	~Abonent();

	void Setfullname(const char* fullname);
	char* Getfullname();

	void Setextra_inf(const char* extra_inf);
	char* Getextra_inf();

	void Sethome_number(int home_number);
	int Gethome_number();

	void Setwork_number(int work_number);
	int Getwork_number();

	void Print()
	{
		cout << "Name: " << fullname << endl;
		cout << "User information: " << extra_inf << endl;
		cout << "home number: " << home_number << endl;
		cout << "work number: " << work_number << endl;
	}

};


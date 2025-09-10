#pragma once
class Abonent
{
	char* fullname;
	char* extra_inf;
	int home_number;
	int work_number;

public:

	Abonent();
	void Init(const char* fullname, int home_number, int work_number, const char* extra_inf);
	~Abonent();

	void Setfullname(const char* fullname);
	char* Getfullname();

	void Setextra_inf(const char* extra_inf);
	char* Getextra_inf();

	void Sethome_number(int home_number);
	int Gethome_number();

	void Setwork_number(int work_number);
	int Getwork_number();

	void Print();
	void DeleteAbonent();

};


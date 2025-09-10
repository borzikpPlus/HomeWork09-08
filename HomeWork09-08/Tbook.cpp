#include "Tbook.h"
#include <iostream>

using namespace std;

Abonent::Abonent()
{
    fullname = nullptr;
    extra_inf = nullptr;
    home_number = 0;
    work_number = 0;

}

void Abonent::Init(const char* fullname,int home_number, int work_number, const char* extra_inf)
{
    if (this->fullname != nullptr)
    {
        delete[] this->fullname;
    }
    this->fullname = new char[strlen(fullname) + 1];
    strcpy_s(this->fullname, strlen(fullname) + 1, fullname);

    if (this->extra_inf != nullptr)
    {
        delete[] this->extra_inf;
    }
    this->extra_inf = new char[strlen(extra_inf) + 1];
    strcpy_s(this->extra_inf, strlen(extra_inf) + 1, extra_inf);

    this->home_number = home_number;
    this->work_number = work_number;

}

Abonent::~Abonent()
{
    if (fullname != nullptr)
    {
        delete[] fullname;
    }

    if (extra_inf != nullptr)
    {
        delete[] extra_inf;
    }

   
}

void Abonent::Setfullname(const char* fullname)
{
    if (this->fullname != nullptr)
    {
        delete[] this->fullname;
    }
    this->fullname = new char[strlen(fullname) + 1];
    strcpy_s(this->fullname, strlen(fullname) + 1, fullname);
}

char* Abonent::Getfullname()
{
	return fullname;
}

void Abonent::Setextra_inf(const char* extra_inf)
{
    if (this->extra_inf != nullptr)
    {
        delete[] this->extra_inf;
    }
    this->extra_inf = new char[strlen(extra_inf) + 1];
    strcpy_s(this->extra_inf, strlen(extra_inf) + 1, extra_inf);
}

char* Abonent::Getextra_inf()
{
	return extra_inf;
}

void Abonent::Sethome_number(int home_number)
{
    if (home_number < 0)
    {
        return;
    }
}

int Abonent::Gethome_number()
{
	return home_number;
}

void Abonent::Setwork_number(int work_number)
{
    if (work_number < 0)
    {
        return;
    }
}

int Abonent::Getwork_number()
{
	return work_number;
}

void Abonent::Print()
{
    cout << "Name: " << fullname << endl;
    cout << "User information: " << extra_inf << endl;
    cout << "home number: " << home_number << endl;
    cout << "work number: " << work_number << endl;
}
void Abonent::DeleteAbonent()
{
    if (fullname != nullptr)
    {
        delete[] fullname;
    }
    if (extra_inf != nullptr)
    {
        delete[] extra_inf;
    }
    home_number = 0;
    work_number = 0;
}





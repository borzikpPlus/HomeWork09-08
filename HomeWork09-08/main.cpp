#include "Tbook.h"
#include <iostream>

using namespace std;


void add_abonent(Abonent* a, int& arr_size)
{
	char* fullname = nullptr;
	int work_number = 0;
	int home_number = 0;
	char* extra_inf = nullptr;
	int abonent_index = 0;

	if (abonent_index < -1 || abonent_index > 100)
	{
		std::cout << "Incorrect index" << std::endl;
		return;
	}
	else if (abonent_index == -1)
	{
		return;
	}
	cout << "Enter name: ";
	fullname = new char[101];
	cin >> fullname;

	cout << "Enter work_phone: ";
	cin >> work_number;

	cout << "Enter home_phone: ";
	cin >> home_number;

	cout << "Enter additional_info (one word): ";
	extra_inf = new char[101];
	cin >> extra_inf;


	a[abonent_index].Init(fullname, work_number, home_number, extra_inf);
	arr_size++;

	delete[] fullname;
	delete[] extra_inf;
}

void delete_abonent(Abonent* a, int& arr_size)
{
    int abonent_index;
    while (true)
    {
        cout << "Enter the abonent index you want to delete (-1 to EXIT):\n";
        cin >> abonent_index;

        if (abonent_index < -1 || abonent_index > 100)
        {
            cout << "Incorrect index\n";
            continue;
        }
        else if (abonent_index == -1)
        {
            break;
        }

        a[abonent_index].DeleteAbonent();
        arr_size--;
        cout << "\033[31mYou have deleted the abonent with index " << abonent_index << "\033[0m\n";
        cout << endl;
        break;
    }
}

void find_by_name(Abonent* a, int& arr_size)
{
    char* full_name = new char[101];
    cout << "Enter full name (one word)";
    cin >> full_name;

    for (int i = 0; i < arr_size; ++i)
    {
        if (full_name == nullptr)
        {
            return;
        }
        if (strcmp(full_name, a[i].Getfullname()) == 0)
        {
            cout << "The abonent with the index " << i << " matches the full name.\n";
        }
        else
        {
            cout << "No abonent with that name was found.\n";
        }
    }
    delete[] full_name;
}
void show_abonents(Abonent* a, int arr_size)
{
    for (int i = 0; i < arr_size; ++i)
    {
        cout << "Abonent " << i << ":\n";
        a[i].Print();
        cout << endl;
    }
}







int main()
{
    int arr_size = 0;
    short choice;
    Abonent* a1 = new Abonent[101];
    while (true)
    {
        cout << "Select one of the options\n";
        cout << "-1 to EXIT\n0 to add new abonent\n1 to delete abonent\n2 to find abonent by full name\n3 to show all abonents:\n";
        cin >> choice;
        if (choice < -1 || choice > 3)
        {
            cout << "incorrect choice";
            continue;
        }
        else if (choice == -1)
        {
            break;
        }

        switch (choice)
        {
        case -1:
            break;
        case 0:
            add_abonent(a1, arr_size);
            break;
        case 1:
            delete_abonent(a1, arr_size);
            break;
        case 2:
            find_by_name(a1, arr_size);
            break;
        case 3:
            show_abonents(a1, arr_size);
            break;
        default:
            break;
        }
    }

    return 0;
}
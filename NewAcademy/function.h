#pragma once
void showMenu()
{
	cout << "||||||||||||||MENU||||||||||||||" << endl
		<< "0 - STOP" << endl
		<< "1 - Add Student" << endl
		<< "2 - Delete Student by ID" << endl
		<< "3 - Search Student by ID" << endl
		<< "4 - List of Students" << endl
		<< "5 - Sort by Name" << endl
		<< "6 - Sort by Average" << endl
		<< "||||||||||||||||||||||||||||||||" << endl;

}


Student createStudent()
{
	cin.ignore();
	Student std;
	static uint id = 100;
	std.id = id++;
	const int N = 20;
	char n[N];
	cout << "Enter name: ";
	cin.getline(n, N);
	std.name = new char[strlen(n) + 1];
	strcpy_s(std.name, strlen(n) + 1, n);
	cout << "Enter average: ";
	cin >> std.average;
	cout << "Enter Birthdaydate(year month day): " << endl;
	cin >> std.birthdayDate.year;
	cin >> std.birthdayDate.month;
	cin >> std.birthdayDate.day;
	return std;
}

void showStudent(const Student& std)
{
	cout << std.id << '\t'
		<< std.name << '\t'
		<< std.average << '\t'
		<< std.birthdayDate.year << '.' << std.birthdayDate.month << '.'
		<< std.birthdayDate.day << endl;

}
void clearNames(Student* students, uint size)
{
	for (uint i = 0; i < size; i++)
	{
		delete[] students[i].name;
	}
}
void clear(Student* students, uint size)
{
	clearNames(students, size);
	delete[] students;
}
void showListStudents(Student* students, uint size)
{
	for (uint i = 0; i < size; i++)
	{
		showStudent(students[i]);
	}
}
void searchStudentbyId(Student* students, uint size, uint id)
{
	cout << "Enter Student id: ";
	cin >> id;
	uint check = 0;
	for (uint i = 0; i < size; i++)
	{
		if (students[i].id == id)
		{
			showStudent(students[i]);
			check++;
			break;
		}
	}
	if (check == 0)
	{
		cout << "Student not found";
	}
}
void makeListStudents(Student*& studentList, uint& size)
{
	cout << "Enter size: ";
	cin >> size;
	studentList = new Student[size];
}
void addStudentToList(Student*& studentList, uint& size, uint id)
{
	Student* newList = new Student[size + 1];
	for (uint i = 0; i < size; i++)
	{
		newList[i] = studentList[i];
	}

	newList[size] = createStudent();
	size++;
	delete[] studentList;
	studentList = newList;
}
void deleteStudentFromListbyId(Student*& studentList, uint& size, uint id)
{
	uint check = 0;
	uint k = 0;
	cout << "(Delete by id) Enter Student id: ";
	cin >> id;

	for (uint i = 0; i < size; i++)
	{
		if (studentList[i].id == id)
		{
			Student* newList = new Student[size - 1];
			for (uint j = 0; j < size; j++)
			{
				if (j != i)
				{
					newList[k] = studentList[j];
					k++;
				}
			}
			size--;
			delete[] studentList;
			studentList = newList;
			check++;
			break;
		}
	}
	if (check == 0)
	{
		cout << "Student not found";
	}
}
void sortStudentsByName(Student* studentList, uint size)
{
	for (uint i = 0; i < size - 1; i++)
	{
		for (uint j = 0; j < size - 1 - i; j++)
		{
			if (strcmp(studentList[j].name, studentList[j + 1].name) > 0)
			{
				swap(studentList[j], studentList[j + 1]);
			}
		}
	}
}
void sortStudentsByAverage(Student* studentList, uint size)
{
	for (uint i = 0; i < size - 1; i++)
	{
		for (uint j = 0; j < size - 1 - i; j++)
		{
			if (studentList[j].average > studentList[j + 1].average)
			{
				swap(studentList[j], studentList[j + 1]);
			}
		}
	}
}
void runAcademy()
{
	uint option;
	uint size=0;
	Student* students = nullptr;
	students = new Student[size];

	do
	{
		showMenu();
		cout << "Choose option: ";
		cin >> option;
		switch (option)
		{
		case 0:
			cout << "Stop" << endl;
			clear(students, size);
			return;
		case 1:
			cout << endl << "Add student: " << endl;
			addStudentToList(students, size, 0);
			break;
		case 2:
			cout << endl << "Delete student by id: " << endl;
			deleteStudentFromListbyId(students, size, 0);
			break;
		case 3:
			cout << endl << "Search student by id: " << endl;
			searchStudentbyId(students, size, 0);
			break;
		case 4:
			cout << endl << "List of students: " << endl;
			showListStudents(students, size);
			break;
		case 5:
			cout << endl << "Sorting by name...." << endl;
			sortStudentsByName(students, size);
			break;
		case 6:
			cout << endl << "Sorting by average..." << endl;
			sortStudentsByAverage(students, size);
			break;
		}
	} while (option != 0);
}
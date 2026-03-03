#include <iostream>
using namespace std;

const int students = 3; 
const int days = 4; 

void read_attendence(int attendence[][days], int students);
void print_attendence(int attendence[][days], int students);
int main()
{

	int attendence[students][days];

	read_attendence(attendence, students);

	return 0;
}
void read_attendence(int attendence[][days], int students)
{
	cout << "Enter 1 for present, 0 for absent: \n\n";

	for (int row = 0; row < students; row++)
	{
		cout << "Student " << row + 1 << " : \n";

		for (int col = 0; col < days; col++)
		{
			cout << "   Day " << col + 1 << " : ";
			cin >> attendence[row][col];
		}
		cout << endl;
	}
}
void print_attendence(int attendence[][days], int students)
{
	cout << ""
}



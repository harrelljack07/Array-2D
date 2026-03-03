#include <iostream>
using namespace std;

const int max_row = 3;
const int max_col = 4;

void read_seating_chart(int seats[][max_col], int max_row);
void print_seating_chart(int seats[][max_col], int max_row);

int main()
{
	int marks[max_row][max_col];
	cout << "Enter roll numbers for a 3x4 seating chart: " << endl;
	read_seating_chart(marks, max_row);
	cout << endl;
	cout << endl; 
	cout << "Seating Chart: ";
	cout << endl;
	print_seating_chart(marks, max_row);
}
void read_seating_chart(int seats[][max_col], int max_row)
{
	for (int row = 0; row < max_row; row++)
	{
		for (int col = 0; col < max_col; col++)
		{
			cout << "Seat << [" << row << "][" << col << "]: ";
			cin >> seats[row][col];
		}
	}
}
void print_seating_chart(int seats[][max_col], int max_row)
{
	for (int row = 0; row < max_row; row++)
	{
		for (int col = 0; col < max_col; col++)
		{
			cout << seats[row][col] << "\t";
		}
		cout << endl;
	}
}
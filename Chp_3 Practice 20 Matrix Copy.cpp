#include <iostream>
using namespace std;

const int max_row = 2;
const int max_col = 3;

void read_table_A(int values [] [max_col] , int max_row);
void print_table_B (int values[][max_col], int max_row);

int main()
{
	int marks[max_row][max_col];
	cout << "Enter values for matrix A (2x3): " << endl;
	read_table_A(marks, max_row);
	cout << endl;
	cout << endl;
	cout << "Matrix B (copy of A): ";
	cout << endl;
	print_table_B(marks, max_row);
}
void read_table_A(int values[][max_col], int max_row)
{
	for (int row = 0; row < max_row; row++)
	{
		for (int col = 0; col < max_col; col++)
		{
			cout << "A [" << row << "][" << col << "]: ";
			cin >> values[row][col];
		}
	}
}
void print_table_B(int values[][max_col], int max_row)
{
	for (int row = 0; row < max_row; row++)
	{
		for (int col = 0; col < max_col; col++)
		{
			cout << values[row][col] << "\t";
		}
		cout << endl;
	}
}
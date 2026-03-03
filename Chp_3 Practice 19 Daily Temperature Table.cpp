#include <iostream>
using namespace std;

const int max_city = 3;
const int max_day = 4;

void read_temperature_table(int temps[][max_day], int max_city);
void print_temperature_table(int temps[][max_day], int max_city);

int main()
{
	int temps[max_city][max_day];
	cout << "Enter temperatures for 3 cities over 4 days: " << endl;
	read_temperature_table(temps, max_city);
	cout << endl;
	cout << endl;
	cout << "Temperature Table: ";
	cout << endl;
	print_temperature_table(temps, max_city);
}
void read_temperature_table(int temps[][max_day], int max_city)
{
	
	 for (int row = 0; row < max_city; row++)
	{
		cout << "City " << row + 1 << ":" << endl;
		for (int col = 0; col < max_day; col++)
		{
			cout << "  Day " << col + 1 << ": ";
			cin >> temps[row][col];
		}
	}
	

}
void print_temperature_table(int temps[][max_day], int max_city)
{
	for (int row = 0; row < max_city; row++)
	{
		for (int col = 0; col < max_day; col++)
		{
			cout << temps[row][col] << "\t";
		}
		cout << endl;
	}
}
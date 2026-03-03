#include <iostream>
using namespace std;

const int cashiers = 3;
const int days = 4;

void read_sales(int sales[][days], int cashiers);
void analyze_sales(int sales[][days], int cashiers);
int main()
{
	
	
	int sales[cashiers][days];
	
	read_sales(sales, cashiers);
	analyze_sales(sales, cashiers);

	return 0; 
}
void read_sales(int sales[][days], int cashiers)
{
	cout << "Enter sales for each cashier and day:\n";

	for (int row = 0; row < cashiers; row++)
	{
		cout << "Cashier " << row + 1 << ":\n";
		for (int col = 0; col < days; col++)
		{
			cout << "Day " << col + 1 << " : ";
			cin >> sales[cashiers][days];
		}
		cout << endl; 
	}
	cout << endl;


}
void analyze_sales(int sales[][days], int cashiers)
{

	int  total_sales = 0;

	for (int row = 0; row < cashiers; row++)
	{
		//int total_sales = 0;
		for (int col = 0; col < days; col++)
		{
			cout << endl << sales[row][col] << endl;
			//total_sales = total_sales + sales[row][col];
			total_sales = total_sales + sales[row][col];
			
		}
		cout << "cashier " << row + 1 << " highest sale: " << total_sales << endl;
		total_sales = 0;
	}
}

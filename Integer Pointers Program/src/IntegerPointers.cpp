/*
 *  Nevin Fahey
 *  This program asks the user to enter three integer values.
 *  Each input is stored in different variables.
 *  An integer pointer is created for dynamic memory.
 *  The program then displays the contents of the variables and pointers
 */

#include <iostream>
using namespace std;

int main() {

	// Creating three integer variables
	int one, two, three;


	/*
	 * Asking the user for an integer input on three separate lines.
	 * The results are stored in the integer variables "one", "two", and "three".
	 */
	cout << "Enter integer one: ";
	cin >> one;

	cout << "Enter integer two: ";
	cin >> two;

	cout << "Enter integer three: ";
	cin >> three;


	/*
	 * Dynamically allocating memory for variables "one", "two", "three".
	 */
	int* pOne = new int;
	int* pTwo = new int;
	int* pThree = new int;


	/*
	 * Storing the values of each variable in the dynamic memory locations.
	 */
	*pOne = one;
	*pTwo = two;
	*pThree = three;


	/*
	 * Displaying the values of the variables on a new line
	 */
	cout << "\nValues of the variables:" << endl;
	cout << "one = " << one << endl;
	cout << "two = " << two << endl;
	cout << "three = " << three << endl;


	/*
	 * Displaying the values stored in dynamic memory (pointers)
	 */
	cout << "\nValues stored in dynamic memory:" << endl;
	cout << "*pOne = " << *pOne << endl;
	cout << "*pTwo = " << *pTwo << endl;
	cout << "*pThree = " << *pThree << endl;


	/*
	 * Displaying the memory address for each variable
	 */
	cout << "\nMemory addresses:" << endl;
	cout << "pOne = " << pOne << endl;
	cout << "pTwo = " << pTwo << endl;
	cout << "pThree = " << pThree << endl;


	/*
	 * Deleting the pointers
	 */
	delete pOne;
	delete pTwo;
	delete pThree;


	/*
	 * Setting pointers to null
	 */
	pOne = nullptr;
	pTwo = nullptr;
	pThree = nullptr;

	return 0;
}


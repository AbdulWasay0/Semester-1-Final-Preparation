#include <iostream>
#include <ctime>
#include <time.h>
#include <cstdlib>

using namespace std;
void entering(int array[], int arraysize)
{
	cout << "Enter the values in the array : " << endl;
	for (int i = 0; i < 5; i++)
	{
		cin >> array[i];
	}
	cout << endl;
}
void output(int array[], int arraysize)
{
	cout << "The values of array 1 are : " << endl;
	for (int i = 0; i < 5; i++)
	{
		cout << array[i] << " ";
	}
	cout << endl;
}
void entering2(int array2[], int arraysize)
{
	cout << "Enter the values in the array : " << endl;
	for (int i = 0; i < 5; i++)
	{
		cin >> array2[i];
	}
	cout << endl;
}
void output2(int array2[], int arraysize)
{
	cout << "The values of array 2 are : " << endl;
	for (int i = 0; i < 5; i++)
	{
		cout << array2[i] << " ";
	}
	cout << endl;
}
void sortingasc1(int array[])
{
	cout << "Sorted array1 is : " << endl;
	for (int i = 0; i < 5; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			if (array[i] < array[j])
			{
				int temp = array[i];
				array[i] = array[j];
				array[j] = temp;
			}
		}
	}
	for (int k = 0; k < 5; k++)
	{
		cout << array[k] << " ";
	}
	cout << endl;
}
void sortingdsc1(int array[])
{
	cout << "Sorted array1 is : " << endl;
	for (int i = 0; i < 5; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			if (array[i] > array[j])
			{
				int temp = array[i];
				array[i] = array[j];
				array[j] = temp;
			}
		}
	}
	for (int k = 0; k < 5; k++)
	{
		cout << array[k] << " ";
	}
	cout << endl;
}
void sortingasc2(int array2[])
{
	cout << "Sorted array2 is : " << endl;
	for (int i = 0; i < 5; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			if (array2[i] < array2[j])
			{
				int temp = array2[i];
				array2[i] = array2[j];
				array2[j] = temp;
			}
		}
	}
	for (int k = 0; k < 5; k++)
	{
		cout << array2[k] << " ";
	}
	cout << endl;
}
void sortingdsc2(int array2[])
{
	cout << "Sorted array2 is : " << endl;
	for (int i = 0; i < 5; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			if (array2[i] > array2[j])
			{
				int temp = array2[i];
				array2[i] = array2[j];
				array2[j] = temp;
			}
		}
	}
	for (int k = 0; k < 5; k++)
	{
		cout << array2[k] << " ";
	}
	cout << endl;
}
void compare(int array[], int array2[])
{
	cout << endl;
	cout << "Comparison of two arrays : " << endl;
	for (int i = 0; i < 5; i++)
	{
		if (array[i] != array2[i])
		{
			cout << "Arrays are not equal.";
			break;
		}
		else
		{
			cout << "Arrays are equal.";
			break;
		}
	}
	cout << endl;
	cout << endl;
}
void compare3(int array[], int array2[])
{
	cout << "Printing common numbers between 2 arrays." << endl;
	for (int i = 0; i < 5; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			if (array[i] == array2[j])
			{
				cout << array2[j];
			}
			else
			{
				cout << " ";
			}
		}
	}
	cout << endl;
}
void compare1 (int array[])
{
	cout << endl;
	cout << "Printing array common numbers." << endl;
	for (int i = 0; i < 5; i++)
	{
		for (int j = 1; j < 5; j++)
		{
			if (array[i] == array[j])
			{
				cout << array[i]<<" ";
			}
			else
			{
				cout << " ";
			}
		}
	}
	cout << endl;
}
void sum(int array[])
{
	cout << "Sum of all elements of the array." << endl;
	int sum = 0;
	for (int i = 0; i < 5; i++)
	{
		sum += array[i];
	}
	cout << "Thus the sum is : " << sum << endl;
}
void sum2(int array2[])
{
	cout << endl;
	cout << "Sum of all elements of the second array." << endl;
	int sum = 0;
	for (int i = 0; i < 5; i++)
	{
		sum += array2[i];
	}
	cout << "Thus the sum is : " << sum << endl;
}
void subtract(int array[])
{
	cout << endl;
	float sum = 0;
	for (int i = 0; i < 5; i++)
	{
		sum -= array[i];
	}
	cout << "The subtraction on array 1 is : " << sum << endl;
}
void subtract2(int array2[])
{
	cout << endl;
	float sum = 0;
	for (int i = 0; i < 5; i++)
	{
		sum -= array2[i];
	}
	cout << "The subtraction on array 1 is : " << sum << endl;
}
void len(int array[],int length)
{
	cout << endl;
	cout << "The length of array is : "<<length;
	cout << endl;
}
void avg(int array[], int arraysize)
{
	cout << endl;
	cout << endl;
	int sum = 0;
	for (int i = 0; i < 5; i++)
	{
		sum += array[i];
	}
	cout << "The average will be : " << sum / arraysize;
	cout << endl;
}
void copy(int arr[], int newarr[])
{
	cout << endl;
	cout << "Copying of one array into other." << endl;
	copy(arr, arr + 4, newarr);
	for (int i = 0; i < 3; i++)
	{
		cout << newarr[i] << " ";
	}
	cout << endl << endl;
}
void reverse(int i[], int start, int end)
{
	cout << "The orignal array is : ";
	for (int j = 0; j < 4; j++)
	{
		cout << i[j] << " ";
	}
	cout << endl << "The reverse of this array will be : ";
	while (start < end)
	{
		swap(i[start], i[end]);
		{
			start++;
			end--;
		}
	}
	for (int j = 0; j < 4; j++)
	{
		cout << i[j] << " ";
	}
	cout << endl;
}
void random(int ran[])
{
	cout << endl << "Randomly generating number in array." << endl;
	int maxrange = 10;
	int minrange = 3;
	for (int i = 0; i < 5; i++)
	{
		ran[i] = rand() % (maxrange - minrange + 1) + minrange;
	}
	for (int j = 0; j < 5; j++)
	{
		cout << ran[j] << " ";
	}
}
int main()
{
	//array 1
	const int arraysize = 5;
	int array[arraysize];
	//array 2
	const int arraysize2 = 5;
	int array2[arraysize2];

	//array 1 work
	entering(array,arraysize);
	output(array, arraysize);

	//array 2 work
	entering2(array2, arraysize);
	output2(array2, arraysize);

	// asc and dsc for array 1
	sortingasc1(array);
	sortingdsc1(array);

	// asc dsc for array 2
	sortingasc2(array2);
	sortingdsc2(array2);

	// comparison of array 1 and 2
	compare(array, array2);
	compare3(array, array2);

	//compare with in one array
	compare1(array);

	//sum of arrays elements
	sum(array);
	sum2(array2);

	//subtraction of arrays elements
	subtract(array);
	subtract2(array2);

	//for length
	int length;
	length = sizeof(array) / sizeof(array[0]);
	len(array,length);

	//for avg of arrays
	avg(array,arraysize);
	/*
	int myArray[5] = { 1,2,3,4,5 };
	bool isPalindrome = true;
	for (int i = 0; i < 5 / 2; ++i) {
		if (myArray[i] != myArray[5 - 1 - i]) {
			isPalindrome = false;
			break;
		}
		else
		{
			cout << " - ";
		}
	}
	cout << isPalindrome;
	*/
	//Copying of array
	int arr[3] = { 1,2,3 };
	int newarr[3];
	copy(arr, newarr);

	//reversing array
	int i [4] = { 1,2,3,4 };
	int start=0;
	int end=4-1;
	reverse(i, start, end);

	//Random generation of number in arrays
	const int n = 5;
	int ran[n];
	random(ran);

	cout << endl;
	//2D arrays now
	int array2d[3][3] = {1,2,3,4,5,6,7,8,9};
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			cout << array2d[i][j] << " - ";
		}
		cout << endl;
	}
	//transpose k liye [i][j] ki jaga [j][i] ho jai ga
	return 0;
}
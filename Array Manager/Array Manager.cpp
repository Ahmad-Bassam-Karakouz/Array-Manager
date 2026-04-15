#include <iostream>
#include<vector>
#include<cstdlib>
#include <ctime>

using namespace std;

void  app_array_manager();

// ÇÓÊÎÏÇã enum ãä ÇÌá ÊæÖíÍ ÇáãÏÎáÇÊ áÇäåÇ ÇÑŞÇã .
enum en_menue {
	Find_Maximum_Number = 1,
	Find_Minimum_Number = 2,
	Sum_Of_Elements = 3,
	Average = 4,
	Sort_Array = 5,
	Reverse_Array = 6,
	Search_For_Number = 7,
	Show_Even_Numbers = 8,
	Show_Odd_Number = 9,
	Exit = 0
};

//  ŞÑÇÁÉ ÍÌã ÇáãÕİæİÉ ãä ÇáãÓÊÎÏã .
int read_size_array(string message)
{
	int size_array = 0;

	cout << message;
	cin >> size_array;

	return size_array;
}

// ŞÑÇÁÉ ãÌÇá ÇáÈÏÇíÉ .
int read_start_number(string message)
{
	int start_number = 0;

	cout << message;

	cin >> start_number;

	return start_number;
}

// ŞÑÇÁÉ ãÌÇá ÇáäåÇíÉ .
int read_end_number(string message)
{
	int end_number = 0;

	cout << message;

	cin >> end_number;

	return end_number;
}

// ÏÇáÉ ÎÇÕÉ áÊæáíÏ ÇáÇÑŞÇã ÇáÚÔæÇÆíÉ . 
int random_number(int from, int to)
{
	int random = rand() % (to - from + 1) + from;
	return random;
}

// ÏÇáÉ ÎÇÕÉ áÇäÔÇÁ ãÕİæİÉ ãä ÇÑŞÇã ÚÔæÇÆíÉ áßä íæÌÏ ÊÍÏíÏ ãÌÇá ÇáÈÏÇíÉ æÇáäåÇíÉ .
vector<int> create_array(int end_number,int start_number,int size_array)
{
	
	vector<int> arr (size_array);

	for (int i = 0; i < size_array;i++)
	{
		arr[i]=random_number(start_number, end_number);
	}

	return arr;
}

// ÏÇáÉ ÎÇÕÉ áØÈÇÚÉ ÇáãÕİæİÉ .
void print_array(const vector<int>& arr)
{
	
	for (int i = 0; i < arr.size(); i++)
	{
		cout << arr[i] << " ";
	}

	cout << endl;
	cout << endl;

}

// ÏÇáÉ ÎÇÕÉ áØÈÇÚÉ ŞÇÆãÉ ÇáÎÏãÇÊ .
void print_menue()
{
	cout << "========================================";
	cout << "\n\n";
	cout << "\t\tMenue";
	cout << "\n\n";
	cout << "========================================";
	cout << "\n";
	cout << "Enter:\n";
	cout << "[1] For Find Maximum Number.\n";
	cout << "[2] For Find Minimum Number.\n";
	cout << "[3] For Sum Of Elements.\n";
	cout << "[4] For Average.\n";
	cout << "[5] For Sort Array.\n";
	cout << "[6] For Reverse Array.\n";
	cout << "[7] For Search For Number.\n";
	cout << "[8] For Show Even Numbers.\n";
	cout << "[9] For Show Odd Number.\n";
	cout << "[0] For Exit.\n";
	cout << "========================================";
	cout << endl;
	cout << endl;

}

// ÏÇáÉ ÎÇÕÉ áÇíÌÇÏ ÇßÈÑ ÑŞã İí ÇáãÕİæİÉ .
int find_maximum_number(const vector <int>& arr)
{
	int maximum_number = arr[0];
	for (int i = 0; i < arr.size(); i++)
	{
		if (arr[i] > maximum_number)
		{
			maximum_number = arr[i];
		}
	}
	
	
	return maximum_number;
}

// ÏÇáÉ ÎÇÕÉ áÇíÌÇÏ ÇÕÛÑ ÑŞã İí ÇáãÕİæİÉ . 
int find_minimum_number(const vector <int>& arr)
{
	int minimum_number = arr[0];
	for (int i = 0; i < arr.size(); i++)
	{
		if (arr[i] < minimum_number)
		{
			minimum_number = arr[i];
		}
	}
	

	return minimum_number;
}

// ÏÇáÉ ÎÇÕÉ áÇíÌÇÏ ãÌãæÚ ÇÑŞÇã ÇáãÕİæİÉ .
int sum_of_numbers(const vector <int>& arr)
{
	int sum = 0;
	for (int i = 0; i < arr.size(); i++)
	{
		sum += arr[i];
	}

	return sum;
}

// ÏÇáÉ ÎÇÕÉ áÇíÌÇÏ ÇáãÊæÓØ .
float average_array(const vector <int>& arr)
{
	float sum = 0;

	for (int i = 0; i < arr.size(); i++)
	{
		sum += arr[i];
	}

	return (sum / arr.size());
}

// ÏÇáÉ ÎÇÕÉ áÇíÌÇÏ İåÑÓ ÇáÑŞã İí ÇáãÕİæİÉ .
int find_index_number(const vector <int>& arr,int number)
{
	for (int i = 0; i < arr.size(); i++)
	{
		if (arr[i] == number)
		{
			return i;
			
		}
	}
	return -1;
	
}

// ÏÇáÉ ÎÇÕÉ áÊÑÊíÈ ÇáãÕİæİÉ .
vector <int> sort_array(const vector <int>& arr)
{
	vector <int> arr2 = arr;

	for (int i = 0; i < arr2.size() - 1; i++)
	{
		for (int j = 0; j < arr2.size() - i - 1; j++)
		{
			if (arr2[j] > arr2[j + 1])
			{
				int temp = arr2[j];
				arr2[j] = arr2[j + 1];
				arr2[j + 1] = temp;
			}
		}
	}
	
	return arr2;

}

// ÏÇáÉ ÎÇÕÉ áÚßÓ ÇáãÕİæİÉ .
vector<int> reverse_array(const vector<int>& arr)
{
	vector <int> arr2 = arr;

	int left = 0;
	int right = arr2.size() - 1;
	int temp = 0;
	while (left < right)
	{
		 temp = arr2[left];
		 arr2[left] = arr2[right];
		 arr2[right] = temp;

		left++;
		right--;
	}

	return arr2;
}

// ÏÇáÉ ÎÇÕÉ ááÈÍË Úä ÑŞã ãÚíä İí ÇáãÕİæİÉ .
string search_for_number(const vector <int>& arr, int number)
{

	for (int i = 0; i < arr.size(); i++)
	{
		if (arr[i] == number)
			return " Exists";
	}

	return " Not Exists";

}

// ÏÇáÉ ÎÇÕÉ áÚÑÖ ÇáÇÑŞÇã ÇáÒæÌíÉ .
vector <int> show_even_numbers(const vector <int>& arr)
{
	vector <int> arr2;
	for (int i = 0; i < arr.size(); i++)
	{
		if (arr[i] % 2 == 0)
		{
			arr2.push_back(arr[i]);
		}

	}

	return arr2;

}

// ÏÇáÉ ÎÇÕÉ áÚÑÖ ÇáÇÑŞã ÇáİÑÏíÉ .
vector <int> show_odd_numbers(const vector <int>& arr)
{
	vector <int> arr2;
	for (int i = 0; i < arr.size(); i++)
	{
		if (arr[i] % 2 != 0)
		{
			arr2.push_back(arr[i]);
		}

	}

	return arr2;

}

// ÏÇáÉ ÎÇÕÉ áŞÑÇÁÉ ÇÎÊíÇÑ ÇáãÓÊÎÏã .
int read_choice(string message)
{
	int choice = 0;
	cout << message;
	cin >> choice;
	return choice;
}

// ÏÇáÉ ÊÌãíÚ áßá ãÇÓÈŞ ãä ÇÌá ÊÔÛíá ÇáÈÑäÇãÌ .
void app_array_manager()
{
		int size_array = read_size_array("Please enter size array :");
		int from = read_start_number("please enter start number : ");
		int to = read_end_number("please enter end number : ");

		vector<int> arr = create_array(to, from, size_array);

		int choice;

		do
		{
			system("cls");

			cout << "Array is : ";
			print_array(arr);

			print_menue();

			choice = read_choice("choose number from [1] to [9] or [0] for exit : ");
			en_menue menue_choice = (en_menue)choice;



			switch (menue_choice)
			{

			case Find_Maximum_Number:
			{
				cout << "\nMaximum Number is : " << find_maximum_number(arr) << endl;
				break;
			}


			case Find_Minimum_Number:
			{
				cout << "\nMinimum Number is : " << find_minimum_number(arr) << endl;
				break;
			}


			case Sum_Of_Elements:
			{
				cout << "\nSum Of Elements : " << sum_of_numbers(arr) << endl;
				break;
			}


			case Average:
			{
				cout << "\nAverage : " << average_array(arr) << endl;
				break;
			}

			case Sort_Array:
			{
				vector <int> sort_arr = sort_array(arr);
				cout << "\nArray Sorted : ";
				print_array(sort_arr);
				break;

			}

			case Reverse_Array:
			{
				vector <int> reverse_arr = reverse_array(arr);
				cout << "\nArray Reversed : ";
				print_array(reverse_arr);
				break;
			}


			case Search_For_Number:
			{
				int number = 0;
				cout << "\nEnter number: ";
				cin >> number;
				cout << "\nNumber " << number << search_for_number(arr, number) << endl;
				break;
			}


			case Show_Even_Numbers:
			{
				vector <int> even_numbers_array = show_even_numbers(arr);
				cout << "\nEven numbers : ";
				print_array(even_numbers_array);
				cout << endl;
				break;

			}

			case Show_Odd_Number:
			{
				vector <int> odd_numbers_array = show_odd_numbers(arr);
				cout << "\n Odd numbers : ";
				print_array(odd_numbers_array);
				cout << endl;
				break;
			}


			}

			system("pause");

		}

		 while (choice != 0);
}

int main()
{
	srand((unsigned)time(NULL));


	app_array_manager();

}

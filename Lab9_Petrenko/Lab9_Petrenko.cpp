#include <iostream>
#include <ctime>

using namespace std;

int main()
{
	srand(time(NULL));
	int array[4][4] = {
		{1, 2, 3, 4},
		{2, 5, 6, 7},
		{3, 6, 8, 9},
		{4, 7, 9, 0}
	};
	int transpose[4][4];
	int resultArray[4];
	int count = 0;

	for (int i = 0; i < 4; i++) {
		for (int j = 0; j < 4; j++) {
			//array[i][j] = rand() % 10; //Можливість зробити матрицю хаотичною
			cout << array[i][j] << " ";
		}
		cout << endl;
	}

	for (int i = 0; i < 4; i++)
	{
		for (int j = 0; j < 4; j++)
		{
			transpose[j][i] = array[i][j];
		}
	}

	for (int i = 0; i < 4; i++)
	{
		for (int j = 0; j < 4; j++)
		{
			if (transpose[i][j] == array[i][j]) {
				count++;
			}
		}
	}

	if (count == 4 * 4)
	{
		cout << "The matrix is symmetric about the main diagonal" << endl;
	}
	else
	{
		cout << "The matrix is not symmetric about the main diagonal" << endl;
	}

	for (int i = 0; i < 4; i++)
	{
		count = 0;

		for (int j = 0; j < 4; j++)
		{
			if (array[i][j] % 2 == 0) {
				count++;
			}
		}
		resultArray[i] = count;
	}

	cout << "The number of even elements in each line:" << endl;

	for (int i = 0; i < 4; i++) {
		cout << resultArray[i] << " ";
	}
	return(0);
}
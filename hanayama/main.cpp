#include "include.h"


#define visota 3
#define wirina 3
char arr[visota][wirina]{ {' ',' ',' '},{' ',' ',' '},{' ',' ',' '} };
int vvod;
int ii;

void Print()
{
	for (int i = 0; i < visota; i++)
	{
		cout << "|";
		for (int j = 0; j < wirina; j++)
		{
			cout << arr[i][j] << "|";
		}
		cout << endl;
	}
}

void Zapolnenie()
{
	if (vvod == 1)
	{
		arr[0][0] = 'X';
	}
	else if (vvod == 2)
	{
		arr[0][1] = 'X';
	}
	else if (vvod == 3)
	{
		arr[0][2] = 'X';
	}
	else if (vvod == 4)
	{
		arr[1][0] = 'X';
	}
	else if (vvod == 5)
	{
		arr[1][1] = 'X';
	}
	else if (vvod == 6)
	{
		arr[1][2] = 'X';
	}
	else if (vvod == 7)
	{
		arr[2][0] = 'X';
	}
	else if (vvod == 8)
	{
		arr[2][1] = 'X';
	}
	else if (vvod == 9)
	{
		arr[2][2] = 'X';
	}else
	{
		cout << "Incorrect number, please try again!" << endl;
	}

}

void ZapolnenieII()
{
rep:
	ii = rand() % 9 + 1;
	if (ii == 1)
	{
		if (arr[0][0] != 'X' && arr[0][0] != '0')
			arr[0][0] = '0';
		else goto rep;
	}
	else if (ii == 2)
	{
		if (arr[0][1] != 'X' && arr[0][1] != '0')
		arr[0][1] = '0';
		else goto rep;
	}
	else if (ii == 3)
	{
		if (arr[0][2] != 'X' && arr[0][2] != '0')
		arr[0][2] = '0';
	else goto rep;
	}
	else if (ii == 4)
	{
		if (arr[1][0] != 'X' && arr[1][0] != '0')
		arr[1][0] = '0';
	else goto rep;
	}
	else if (ii == 5)
	{
		if (arr[1][1] != 'X' && arr[1][1] != '0')
		arr[1][1] = '0';
	else goto rep;
	}
	else if (ii == 6)
	{
		if (arr[1][2] != 'X' && arr[1][2] != '0')
		arr[1][2] = '0';
	else goto rep;
	}
	else if (ii == 7)
	{
		if (arr[2][0] != 'X' && arr[2][0] != '0')
		arr[2][0] = '0';
	else goto rep;
	}
	else if (ii == 8)
	{
		if (arr[2][1] != 'X' && arr[2][1] != '0')
		arr[2][1] = '0';
	else goto rep;
	}
	else if (ii == 9)
	{
		if (arr[2][2] != 'X' && arr[2][2] != '0')
		arr[2][2] = '0';
	else goto rep;
	}
}

bool Win()
{
	if (arr[0][0]=='X' && arr[0][1]=='X' && arr [0][2]=='X')
	{
		cout << "Ты победил!"<<endl;
		return true;
	}
	if (arr[1][0] == 'X' && arr[1][1] == 'X' && arr[1][2] == 'X')
	{
		cout << "Ты победил!" << endl;
		return true;
	}
	if (arr[2][0] == 'X' && arr[2][1] == 'X' && arr[2][2] == 'X')
	{
		cout << "Ты победил!" << endl;
		return true;
	}
	if (arr[0][0] == 'X' && arr[1][0] == 'X' && arr[2][0] == 'X')
	{
		cout << "Ты победил!" << endl;
		return true;
	}
	if (arr[0][1] == 'X' && arr[1][1] == 'X' && arr[2][1] == 'X')
	{
		cout << "Ты победил!" << endl;
		return true;
	}
	if (arr[0][2] == 'X' && arr[1][2] == 'X' && arr[2][2] == 'X')
	{
		cout << "Ты победил!" << endl;
		return true;
	}
	if (arr[0][0] == 'X' && arr[1][1] == 'X' && arr[2][2] == 'X')
	{
		cout << "Ты победил!" << endl;
		return true;
	}
	if (arr[2][0] == 'X' && arr[1][1] == 'X' && arr[0][2] == 'X')
	{
		cout << "Ты победил!" << endl;
		return true;
	}
	else 
	{
		return false;
	}
}

bool WinII()
{
	if (arr[0][0] == '0' && arr[0][1] == '0' && arr[0][2] == '0')
	{
		cout << "ИИ победил!" << endl;
		return true;
	}
	if (arr[1][0] == '0' && arr[1][1] == '0' && arr[1][2] == '0')
	{
		cout << "ИИ победил!" << endl;
		return true;
	}
	if (arr[2][0] == '0' && arr[2][1] == '0' && arr[2][2] == '0')
	{
		cout << "ИИ победил!" << endl;
		return true;
	}
	if (arr[0][0] == '0' && arr[1][0] == '0' && arr[2][0] == '0')
	{
		cout << "ИИ победил!" << endl;
		return true;
	}
	if (arr[0][1] == '0' && arr[1][1] == '0' && arr[2][1] == '0')
	{
		cout << "ИИ победил!" << endl;
		return true;
	}
	if (arr[0][2] == '0' && arr[1][2] == '0' && arr[2][2] == '0')
	{
		cout << "ИИ победил!" << endl;
		return true;
	}
	if (arr[0][0] == '0' && arr[1][1] == '0' && arr[2][2] == '0')
	{
		cout << "ИИ победил!" << endl;
		return true;
	}
	if (arr[2][0] == '0' && arr[1][1] == '0' && arr[0][2] == '0')
	{
		cout << "ИИ победил!" << endl;
		return true;
	}
	else
	{
		return false;
	}
}


int main()
{
	setlocale(LC_ALL, "ru");
	srand(time(NULL));
	system("color 0a");
	cout <<"\tКрестики нолики\n\n" << "Привет мой друг! Введи цифру \n1 2 3\n4 5 6\n7 8 9\n для постановки Х на поле:" << endl;
	repeat:
	cin>> vvod;
	
	
	Zapolnenie();
	ZapolnenieII();
	Print();
	if (!Win())
	{
		goto repeat;
	}
	else if (!WinII())
	{
		goto repeat;
	}
	return 0;
	system("pause");
}
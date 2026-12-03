#include <iostream>
#include "OceanBoard.h"
using std::cout;
using std::cin;
using std::endl;

void OceanBoard::Print()
{

	m_board[10][10];

	for (int i = 0; i <= 10; i++)
	{
		for (int j = 0; j <= 10; j++)
		{
			cout << m_board;
		}
	}
}
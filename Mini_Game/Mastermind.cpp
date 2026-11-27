#include "Mastermind.h"
#include <iomanip> 
#include "Input.h"
void Mastermind::PlayMastermind()
{
	while (true)
	{
		system("cls");
		int win = 0;
		choiceColours = { 0 };
		randColours = InitRandColours();
		std::cout << "Debug -> " << randColours << std::endl;

		int posSaveColours = 0;
		MastermindIHM();
		for (int i = 1; i < 10; i++)
		{
			input->SetChoiceColours(i);
			choiceColours = input->GetChoiceColours();
			SaveOldChoiceColours(posSaveColours);
			win = MastermindIHM();
			posSaveColours += 4;

			if (win != 0)
			{
				std::cout << "Bien jouer vous avez gagner ! " << std::endl;
				break;
			}
		}

		if (win == 0)
			std::cout << "Vous avez perdu !" << std::endl;
		int replay = input->Choice(0,1);

		if (replay == 1)
			break;
	}
}

int Mastermind::MastermindIHM()
{
	int win = 0;
	int posSaveColours = 0;
	std::cout << "    Essais           Reponses (noir/blanc)" << std::endl;
	for (int i = 1; i < 11; i++)
	{
		win = CheckWin(posSaveColours);
		if (win != 0)
		{
			return 1;
		}
		int a = 0;
		std::cout << std::setw(2) << i << " |";
		for (int j = 0; j < 4; j++)
		{
			if (saveChoiceColours[posSaveColours + j] != 'V' && saveChoiceColours[posSaveColours + j] != 'J'
				&& saveChoiceColours[posSaveColours + j] != 'R' && saveChoiceColours[posSaveColours + j] != 'B'
				&& saveChoiceColours[posSaveColours + j] != 'W')
			{
				std::cout << " |";
				a = 1;
			}
			else
				std::cout << saveChoiceColours[posSaveColours + j] << "|";
		}
		if (a == 0)
			std::cout << "         |" << blackKey << "|" << whiteKey << "|";
		else
			std::cout << "         | | |";
		if (i > 5)
			std::cout << std::endl;
		else if (i == 1)
			std::cout << " V : Vert" << std::endl;
		else if (i == 2)
			std::cout << " J : Jaune" << std::endl;
		else if (i == 3)
			std::cout << " R : Rouge" << std::endl;
		else if (i == 4)
			std::cout << " B : Bleu" << std::endl;
		else if (i == 5)
			std::cout << " W : Blanc" << std::endl;
		posSaveColours += 4;
	}
	return 0;
}


void Mastermind::SaveOldChoiceColours(int posSaveColours)
{
	for (size_t i = 0; i < 4; i++)
	{
		saveChoiceColours[posSaveColours + i] = choiceColours[i];
	}
}

int Mastermind::CheckWin(int posSaveColours)
{
	blackKey = 0;
	whiteKey = 0;
	for (int i = 0; i < 4; i++)
	{
		if (saveChoiceColours[posSaveColours + i] == randColours[i])
		{
			blackKey++;
			if (blackKey == 4)
			{
				return 1;
			}
		}
	}
	for (int i = 0; i < 4; i++)
	{
		for (int j = 0; j < 4; j++)
		{
			if (saveChoiceColours[posSaveColours + j] == randColours[i])
			{
				whiteKey++;
				if (whiteKey == 4)
				{
					whiteKey -= blackKey;
					return 0;
				}
			}
		}
	}
	whiteKey -= blackKey;
	return 0;
}

char* Mastermind::InitRandColours()
{
	int newColours;
	bool colours1 = false;
	bool colours2 = false;
	bool colours3 = false;
	bool colours4 = false;
	bool colours5 = false;
	for (int i = 0; i < 4; i++)
	{
		newColours = input->Generator(4);

		for (int j = 0; j < 4; j++)
		{
			if (newColours == 0 && colours1 == false)
			{
				randColours[i] = 'V';
				colours1 = true;
				break;
			}
			else if (newColours == 1 && colours2 == false)
			{
				randColours[i] = 'J';
				colours2 = true;
				break;
			}
			else if (newColours == 2 && colours3 == false)
			{
				randColours[i] = 'R';
				colours3 = true;
				break;
			}
			else if (newColours == 3 && colours4 == false)
			{
				randColours[i] = 'B';
				colours4 = true;
				break;
			}
			else if (newColours == 4 && colours5 == false)
			{
				randColours[i] = 'W';
				colours5 = true;
				break;
			}
			else if (newColours == 0)
			{
				newColours = 5;
			}
			newColours--;
		}

	}
	return randColours;
}
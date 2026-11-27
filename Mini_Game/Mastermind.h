#pragma once
#include <iostream>

class Input;
class Mastermind
{
private:
	char* choiceColours = (char*)(std::malloc(5 * sizeof(char)));
	char* saveChoiceColours = (char*)(std::malloc(40 * sizeof(char)));
	char* randColours = (char*)(std::malloc(5 * sizeof(char)));
	int blackKey;
	int whiteKey;

	Input* input;
public:
	void PlayMastermind();
	int MastermindIHM();
	void SaveOldChoiceColours(int posSaveColours);
	int CheckWin(int posSaveColours);
	char* InitRandColours();
};
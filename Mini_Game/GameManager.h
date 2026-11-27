#pragma once

class Calculatrice;
class Fire;
class Input;
class Mastermind;
class Morpion;
class PFC;
class PlusOuMoins;
class GameManager
{
private:

	int number_Game = 8; // nombre de jeux + 1 pour exit
	Input* input;
	Fire* fire;
	PlusOuMoins* pom;
	Calculatrice* calc;
	PFC* pfc;
	Morpion* morpion;
	Mastermind* mastermind;
	 
public:
	void PlayGame();
};


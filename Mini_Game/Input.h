#pragma once
class Input
{
private:
	char choiceColours[5];
	char randColours[5];
public:
	int Choice(int min, int max);
	int Generator(int max);
	void SetChoiceColours(int i);
	char* GetChoiceColours();
};

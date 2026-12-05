#pragma once
#include "HelperFunctions.h"
#include <iostream>
#include <string>
#include <fstream>
#include <vector>
#include <map>
#include <set>

class Day4
{
public:
	void run();

private:
	void RunScript(string filename);
	bool Checker(string text, int length);
	string getAllValidCharacters(string text);
	int getNumQuestionMarks(string text);

	HelperFunctions helperFunctions;
};


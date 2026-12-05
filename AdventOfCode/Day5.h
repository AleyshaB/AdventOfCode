#pragma once
#include "HelperFunctions.h"
#include <iostream>
#include <string>
#include <fstream>
#include <vector>
#include <map>
#include <set>

class Day5
{
public:
	void run();

private:
	enum Type {
		Append,
		Multi,
		Divide,
		Replace,
		Base8,
		Remove
	};

	struct Instructions {
		Type t;
		int num1 = 0;
		int num2 = 0;
	};

	void RunScript(string filename);
	int pressButton(Type type, int data, int num1 = 0, int num2 = 0);
	int getBase8(int num);

	HelperFunctions helperFunctions;
	set<int> numbers;
	vector<Instructions> instructions;
};


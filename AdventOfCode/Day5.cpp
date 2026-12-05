#include "Day5.h"

void Day5::run()
{
	cout << "Test Data: " << endl;
	RunScript("TestData/2026/Day5Test.txt");
	//cout << "\n\n\n\n\nRealData:" << endl;
	//RunScript("TestData/2026/Day5Real.txt");
}



void Day5::RunScript(string filename)
{
	// Create a text string, which is used to output the text file
	string myText;

	ifstream MyReadFile(filename);

	while (getline(MyReadFile, myText)) {
		//cout << myText << endl;
	}

	

	/*Instructions i;
	i.t = Append;
	i.num1 = 9;
	instructions.push_back(i);

	i.t = Multi;
	i.num1 = 9;
	instructions.push_back(i);

	i.t = Divide;
	i.num1 = 2;
	instructions.push_back(i);

	i.t = Replace;
	i.num1 = 1;
	i.num2 = 9;
	instructions.push_back(i);

	i.t = Base8;
	instructions.push_back(i);

	i.t = Remove;
	instructions.push_back(i);*/

	Instructions i;
	i.t = Append;
	i.num1 = 2;
	instructions.push_back(i);

	i.t = Multi;
	i.num1 = 6;
	instructions.push_back(i);

	i.t = Replace;
	i.num1 = 0;
	i.num2 = 9;
	instructions.push_back(i);

	i.t = Divide;
	i.num1 = 2;
	instructions.push_back(i);

	i.t = Append;
	i.num1 = 5;
	instructions.push_back(i);

	i.t = Replace;
	i.num1 = 1;
	i.num2 = 9;
	instructions.push_back(i);

	i.t = Base8;
	instructions.push_back(i);

	i.t = Remove;
	instructions.push_back(i);

	i.t = Multi;
	i.num1 = 7;
	instructions.push_back(i);

	
	vector<int> newNumbers;
	newNumbers.push_back(0);
	numbers.insert(0);
	while (newNumbers.size() > 0) {
		for (auto i : instructions) {
			int newData = pressButton(i.t, newNumbers[0], i.num1, i.num2);
			if (newData >= 10000) {
				continue;
			}

			if (numbers.contains(newData)) {
				continue;
			}
			numbers.insert(newData);

			newNumbers.push_back(newData);
		}
		newNumbers.erase(newNumbers.begin(), newNumbers.begin() + 1);
	}
	

	int total = 0;
	for (auto n : numbers) {
		total += n;
	}

	cout << total << endl;

	// Close the file
	MyReadFile.close();
}

int Day5::pressButton(Type type, int data, int num1, int num2)
{
	string s = std::to_string(data);
	string test = to_string(num1);
	string replace = to_string(num2);
	switch (type) {
	case Append:
		if (s == "0") {
			s = to_string(num1);
		}
		else {
			s += to_string(num1);
		}
		data = helperFunctions.getUIntFromString(s);
		break;
	case Multi:
		data *= num1;
		break;
	case Divide:
		data = std::floor(data/num1);
		break;
	case Replace:
		for (char &c : s) {
			if (c == test[0]) {
				c = replace[0];
			}
		}
		data = helperFunctions.getUIntFromString(s);
		break;
	case Base8:
		data = getBase8(data);
		break;
	case Remove:
		if (s.size() == 1) {
			s = "0";
		}
		else {
			s.erase(s.end() - 1);
		}
		data = helperFunctions.getUIntFromString(s);
		break;
	}

	return data;
}

int Day5::getBase8(int num)
{
	if (num < 8) {
		return num;
	}

	int rem = num % 8;
	int next = getBase8(num / 8);

	return next * 10 + rem;
}

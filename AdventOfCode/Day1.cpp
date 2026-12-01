#include "Day1.h"

void Day1::run()
{
	cout << "Test Data: " << endl;
	RunScript("TestData/2026/Day1Test.txt");
	cout << "\n\n\n\n\nRealData:" << endl;
	RunScript("TestData/2026/Day1Real.txt");
}

void Day1::RunScript(string filename)
{
	// Create a text string, which is used to output the text file
	string myText;

	ifstream MyReadFile(filename);

	map<int, int> Ids;
	while (getline(MyReadFile, myText)) {
		int num = helperFunctions.getIntFromString(myText);
		Ids[num]++;
	}

	uint32_t num = 1;
	for (auto id : Ids) {
		if (id.second <= 2) {
			num *= id.first;
			cout << id.first << " : " << id.second << endl;
		}
	}
	cout << num << endl;

	// Close the file
	MyReadFile.close();
}
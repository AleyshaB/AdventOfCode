#include "Day4.h"

void Day4::run()
{
	std::cout << "Test Data: " << endl;
	RunScript("TestData/2026/Day4Test.txt");
	std::cout << "\n\n\n\n\nRealData:" << endl;
	RunScript("TestData/2026/Day4Real.txt");
}

void Day4::RunScript(string filename)
{
	// Create a text string, which is used to output the text file
	string myText;

	ifstream MyReadFile(filename);

	uint32_t total = 0;

	string fullText = "";
	while (getline(MyReadFile, myText)) {
		fullText += myText;
	}

	for (int i = 1; i < fullText.size() + 1; i++) {
		string s = fullText.substr(0, i);
		string allowedCharacters(i, 'l');

		int num = 0;
		for (auto c : s) {
			if (c != '?') {
				allowedCharacters[num] = c;
			}
			num++;
		}

		bool found = true;
		for (int j = 0; j < fullText.size(); j += i) {
			for (int k = 0; k < i; k++) {
				if (j + k < fullText.size()) {
					if (fullText[j + k] == '?') {

					}
					else if (allowedCharacters[k] == fullText[j + k] || allowedCharacters[k] == 'l') {
						allowedCharacters[k] = fullText[j + k];
					}
					else {
						found = false;
						break;
					}
					
				}
			}
			if (!found) {
				break;
			}
		}

		if (found) {
			cout << i << endl;
		}
	}


	/*string validCharacters = getAllValidCharacters(fullText);

	if (validCharacters.size() == 0) {
		validCharacters.push_back('r');
	}

	vector<int> sets(getNumQuestionMarks(fullText), 0);
	bool found = false;
	size_t lowest = 100;
	string currentText = "";
	while (!found) {
		string text = fullText;
		int num = 0;
		for (auto &c : text) {
			if (c == '?') {
				c = validCharacters[sets[num]];
				num++;
			}
		}

		for (int i = 1; i < min(myText.size() + 1, lowest); i++) {
			if (Checker(text, i)) {
				lowest = i;
				currentText = text;
				break;
			}
		}

		for (int j = sets.size() - 1; j > -1; j--) {
			sets[j]++;
			if (sets[j] > validCharacters.size() - 1) {
				sets[j] = 0;
			}
			else {
				break;
			}
		}

		int num2 = 0;
		for (int i = 0; i < sets.size(); i++) {
			if (sets[i] != 0) {
				found = false;
				break;
			}
			else {
				num2++;
			}
		}

		if (num2 == sets.size()) {
			found = true;
		}
			
	}
	cout << lowest << ": " << currentText << endl;
	total += lowest;*/
	


	std::cout << "total: " << total << endl;
	// Close the file
	MyReadFile.close();
}

bool Day4::Checker(string text, int length)
{
	string s = text.substr(0, length);
	for (int j = 0; j < text.size(); j += s.size()) {
		string s2 = text.substr(j, s.size());
		if (!(s == s2 || (s2.size() < s.size() && s.substr(0, s2.size()) == s2))) {
			return false;
		}
	}

	return true;
}

string Day4::getAllValidCharacters(string text)
{
	string s;
	for (auto c : text) {
		if (s.find(c) == string::npos && c != '?') {
			s += c;
		}
	}
	return s;
}

int Day4::getNumQuestionMarks(string text)
{
	int num = 0;
	for (auto c : text) {
		if (c == '?') {
			num++;
		}
	}
	return num;
}

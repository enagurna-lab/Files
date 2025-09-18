#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void DeleteLastLine(const string& name) {
	ifstream file(name);
	if (!file) {
		cout << "Error" << endl;
		return;
	}

	ofstream file2("output1.txt");

	if (!file2) {
		cout << "Error" << endl;
		return;
	}
	string line;
	string lastLine;
	string cont;
	while (getline(file, line)) {
		if (!lastLine.empty()) {
			cont += lastLine + "\n";
		}
		lastLine = line;
	}
	file2 << cont << endl;
	file.close();
	file2.close();
	cout << "Перезапис виконано " << endl;
}


void LongestLine(const string& name) {
	ifstream file(name);
	if (!file) {
		cout << "Error" << endl;
		return;
	}
	string line;
	int maxLength = 0;
	string longestLine;
	while (getline(file, line)) {
		if (line.length() > maxLength) {
			maxLength = line.length();
			longestLine = line;
		}
	}
	file.close();
	cout << "Найдовший рядок: " << longestLine << "\n" << "Довжина: " << maxLength<<" символів"<< endl;
}


void CountWord(const string& name) {
	ifstream file(name);
	if (!file) {
		cout << "Error" << endl;
		return;
	}
	string word1, word;
	

	int count = 0;
	cout << "Введіть слово для пошуку: ";
	cin >> word;
	

	while (file >> word1) {
		if (word1 == word)
		count++;
	}
	file.close();
	cout << "Слово " << word << " зустрічається " << count << " раз" << endl;
}



void replace(const string& name) {
	ifstream file(name);

	if (!file) {
		cout << "Error" << endl;
		return;
	}
	ofstream file2("output.txt");
	if (!file2) {
		cout << "Error" << endl;
		return;
	}

	string word1, word2;
	cout << "Введіть слово для заміни: ";
	cin >> word1;
	cout << "Введіть слово на яке потрібно замінити: ";
	cin >> word2;


	string line;

	while (getline(file, line)) {
		int pos = line.find(word1);
		while (pos != -1) {
			line.replace(pos, word1.length(), word2); // заміна слова
			pos = line.find(word1, pos + word2.length());
		}
		file2 << line << '\n';
	}
	file.close();
	file2.close();
	cout << "Перезапис виконано " << endl;
}












int main()
{
	int choise;
	system("chcp 1251>null");
	cout << "Що зробити з файлом: \n1 - Видалити останній рядок\n2 - Знайти довжину найдовшого рядка\n3 - Порахувати скільки разів у ньому зустрічається задане слово\n4 - Знайти і замінити в ньому задане слово\n";
	cin >> choise;

	switch(choise){

	case 1: DeleteLastLine("file.txt"); break;

	case 2: LongestLine("file.txt"); break;

	case 3: CountWord("file.txt"); break;

	case 4: replace("file.txt"); break;

	default:cout << "Error\n"; break;
	}
}


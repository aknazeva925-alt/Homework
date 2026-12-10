#include <iostream>
#include <string>
#include <stack>
#include <queue>

using namespace std;

int main()
{
	setlocale(0, "");

	//1
	string polyndrom = "aboba";
	queue<char> polQueue;
	stack<char> polStack;

	for (char symbol : polyndrom) {
		polStack.push(symbol);
		polQueue.push(symbol);
	}

	bool isPolyndrome = true;

	while (!polStack.empty() && !polQueue.empty()) {
		if (polStack.top() != polQueue.front()) {
			isPolyndrome = false;
			break;
		}
		cout << "" << endl;
		polStack.pop();
		polQueue.pop();
	}

	cout << "1. Является ли палиндромом слово " << polyndrom << "? " << endl << (isPolyndrome == 1 ? "Да." : "Нет") << endl << endl;

	//2
	stack<char> st;

	string fgds = "(){(})";
	bool answer = true;

	int parity = 0;
	for (char symbol : fgds) {

		if (symbol == '(' || symbol == '{' || symbol == '[') {
			st.push(symbol);
		}
		else if (!st.empty()) {
			if (symbol == ')') {
				if (st.top() == '(')  st.pop();
				else answer = false;
			}
			else if (symbol == ']') {
				if (st.top() == '[')  st.pop();
				else answer = false;
			}

			else if (symbol == '}') {
				if (st.top() == '{')  st.pop();
				else answer = false;
			}
			else ++parity;


		}
	}

	if (answer == true && (fgds.length() - parity) % 2 == 0) {
		cout << endl << "2. Баланс строк соблюден";
	}
	else {
		cout << endl << "2. Баланс строк не соблюден";

	}

}



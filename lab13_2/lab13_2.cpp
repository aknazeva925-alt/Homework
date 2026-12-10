#include <iostream>
#include <string>
#include <stack>

using namespace std;

int main()
{
	setlocale(0, "");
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
		cout << endl << "Баланс строк соблюден";
	}
	else {
		cout << endl << "Баланс строк не соблюден";

	}

}



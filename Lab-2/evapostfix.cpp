#include<iostream>
#include<stack>

using namespace std;
int main(){
	string postfix;
	stack <int>s;
	cout << "Enter postfix expression: ";
    cin >> postfix;

    for (int i = 0; i < postfix.length(); i++) {
        char ch = postfix[i];

        //operand
        if (isdigit(ch)) {
            s.push(ch - '0');
        }
        //operator
        else {
            int val2 = s.top();
            s.pop();
            
            int val1 = s.top(); 
            s.pop();

            switch (ch) {
                case '+':
                    s.push(val1 + val2);
                    break;
                case '-':
                    s.push(val1 - val2);
                    break;
                case '*':
                    s.push(val1 * val2);
                    break;
                case '/':
                    s.push(val1 / val2);
                    break;
            }
        }
    }

    cout << "Result = " << s.top() << endl;
    return 0;
}
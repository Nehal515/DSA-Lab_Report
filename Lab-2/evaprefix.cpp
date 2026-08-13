#include<iostream>
#include<stack>

using namespace std;
int main(){
	string prefix;
	stack <int>s;
	cout << "Enter prefix expression ";
    cin >> prefix;

    for (int i = prefix.length()-1; i >= 0; i--) {
        char ch = prefix[i];

        //operand
        if (isdigit(ch)) {
            s.push(ch - '0');
        }
        //operator
        else {
            int val1 = s.top();
            s.pop();
            
            int val2 = s.top(); 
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
/*
Topic: Recursion
Problem: Time Complexity Analysis
Platform: Concept Revision

Approach: Analysed recursive time complexity using branching factor, recursion depth, total recursive calls, and work performed per call. Practised recursion tree analysis and derived the complexity of simple recursion and backtracking (Expression Add Operators).

Time Complexity: O(n × 4^n) for Expression Add Operators.
Space Complexity: O(n) auxiliary space, excluding output.
*/ 

# include <iostream>
# include <vector>
# include <string>
using namespace std;

void solve(int index, vector<string>& ans, const string& num, int target, long long currentValue, string expression, long long lastOperand)
{
    if(index == num.length())
    {
        if(currentValue == target)
        {
            ans.push_back(expression);
        }
        return;
    }

    for(int i = index; i < num.length(); i++)
    {
        if(i > index && num[index] == '0')
        {
            break;
        }

        string part = num.substr(index, i - index + 1);
        long long number = stoll(part);

        if(index == 0)
        {
            string newExpression = part;
            currentValue = number;
            lastOperand = number;
            
            solve(i + 1, ans, num, target, currentValue, newExpression, lastOperand);
        }
        
        else
        {
            string newExpression = expression + "+" + part;
            long long newValue = currentValue + number;
            long long newLastOperand = number;
            
            solve(i + 1, ans, num, target, newValue, newExpression, newLastOperand);

            newExpression = expression + "-" + part;
            newValue = currentValue - number;
            newLastOperand = -number;

            solve(i + 1, ans, num, target, newValue, newExpression, newLastOperand);

            newExpression = expression + "*" + part;
            newValue = currentValue - lastOperand + (lastOperand * number);
            newLastOperand = lastOperand * number;

            solve(i + 1, ans, num, target, newValue, newExpression, newLastOperand);
        }
    }
}

vector<string> addOperators(string num, int target)
{
    vector<string> ans;
    string expression;

    solve(0, ans, num, target, 0, expression, 0);

    return ans;
}

int main()
{
    string num = "105";

    int target = 5;

    vector<string> results = addOperators(num, target);

    for(string exp : results)
    {
        cout << exp << endl;
    }

    return 0;

}
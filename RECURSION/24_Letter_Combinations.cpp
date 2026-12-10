/*
Topic : Recursion / Backtracking
Problem : Letter Combinations of a Phone Number
Platform : LeetCode 17

Approach :
Use a digit-to-letter mapping with loop-based recursion and backtracking.
At each recursive level, process one digit and explore all its possible letters.
Store the current combination when all digits have been processed.

Time Complexity : O(n * 4^n)
Space Complexity : O(n) auxiliary space, excluding results.
*/

# include <iostream>
# include <string>
# include <vector>
# include <unordered_map>
using namespace std;

void helper(int index, string& digits, unordered_map<char, string>& mapping , string &current, vector<string> &results)
{
    if(index == digits.length())
    {
        results.push_back(current);
        return;
    }

    string letters = mapping[digits[index]];

    for(int i = 0; i < letters.length(); i++)
    {
        current.push_back(letters[i]);

        helper(index + 1, digits, mapping, current, results);

        current.pop_back();
    }
}

vector<string> letterCombinations(string digits)
{
    string current;
    vector <string> results;

    unordered_map<char, string> mapping = 
    {
    {'2', "abc"},
    {'3', "def"},
    {'4', "ghi"},
    {'5', "jkl"},
    {'6', "mno"},
    {'7', "pqrs"},
    {'8', "tuv"},
    {'9', "wxyz"}
};

    if(digits.empty())
    {
        return {};
    }

    helper(0, digits, mapping, current, results);
    return results;
}

int main()
{
    string digits = "354";

    vector <string> answers = letterCombinations(digits);

    for(auto values : answers)
    {
        cout << values << " ";
    }

    return 0;
}
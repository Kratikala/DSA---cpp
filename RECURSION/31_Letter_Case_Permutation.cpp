/* 
Topic : Recursion / Backtracking
Problem : Letter Case Permutation
Platform : LeetCode 784

Approach :
For digits, make one recursive call. For letters, explore two choices: keep the original case or toggle it. Use backtracking (`pop_back()`) to restore the string after each call.

Time Complexity : O(n × 2^L)
Space Complexity : O(n) auxiliary space, excluding output
*/ 

# include <iostream>
# include <vector>
# include <string>
using namespace std;

void solve(int index, string& s, vector<string>& ans, string& current)
{
    if(index == s.length())
    {
        ans.push_back(current);
        return;
    }

    if(s[index] >= '0' && s[index] <= '9')
    {
        current.push_back(s[index]);
        solve(index + 1, s, ans, current);
        current.pop_back();
    }

    if((s[index] >= 'a' && s[index] <= 'z') || (s[index] >= 'A' && s[index] <= 'Z'))
    {
        current.push_back(s[index]);
        solve(index + 1, s, ans, current);
        current.pop_back();

        char ch = s[index];

        if(ch >= 'a' && ch <= 'z')
        {
            ch -= 32;
        }
        else if(ch >= 'A' && ch <= 'Z')
        {
            ch += 32;
        }

        current.push_back(ch);
        solve(index + 1, s, ans, current);
        current.pop_back();
    }
}

vector<string> letterCasePermutation(string s)
{
    vector<string> ans;
    string current;

    solve(0, s, ans, current);

    return ans;
}

int main()
{
    string s = "a1b2";

    vector<string> result = letterCasePermutation(s);

    for(string s : result)
    {
        cout << s << " ";
    }

    return 0;
}
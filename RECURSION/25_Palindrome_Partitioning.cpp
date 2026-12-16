/*
Topic : Recursion + Backtracking
Problem : Palindrome Partitioning
Platform : LeetCode 131

Approach : Use loop-based recursion and backtracking to generate all
possible partitions. Check each substring using two pointers and
include it only if it is a palindrome.

Time Complexity : O(N * 2^N)
Space Complexity : O(N) auxiliary space, excluding results.
*/

# include <iostream>
# include <vector>
# include <string>
using namespace std;

void helper(int index, string s, vector <string> &current, vector<vector<string>> &result)
{
    if(index == s.length())
    {
        result.push_back(current);
        return;
    }

    for(int i = index; i < s.length(); i++)
    {
        bool isPalindrome = true;
        int start = index;
        int end = i;

        while(start < end)
        {
            if(s[start] != s[end])
            {
                isPalindrome = false;
                break;
            }

            else
            {
                start++;
                end--;
            }
        }
        
        if(isPalindrome == true){
            current.push_back(s.substr(index, i - index + 1));
            helper(i + 1, s, current, result);
            current.pop_back();
        }
    }
}

vector<vector<string>> partition(string s){
    vector <string> current;
    vector<vector<string>> result;

    helper(0, s, current, result);

    return result;
}

int main(){
    string s = "aabaa";

    vector<vector<string>> subsets = partition(s);

    for(int i = 0; i < subsets.size(); i++)
    {
        cout << "[";

        for(int j = 0; j < subsets[i].size(); j++)
        {
            cout << "\"" << subsets[i][j] << "\"";
            
            if(j < subsets[i].size() - 1)
            {
                cout << ", ";
            }
        }
        
        cout << "]\n";
    }

    return 0;
}

/*
Topic: Recursion / Backtracking
Problem: Restore IP Addresses 
Platform: LeetCode 93

Approach: Try valid segments of length 1–3, recursively build four segments, and backtrack using resize().

Time Complexity: O(1)
Space Complexity: O(1) auxiliary, excluding output.
*/ 

# include <iostream>
# include <vector>
# include <string>
using namespace std;

void solve(int index, string& s, string& ip, int dots, vector<string>& ans)
{
    if(index == s.length())
    {
        if(dots == 0 && !ip.empty() && ip.back() != '.')
        {
            ans.push_back(ip);
        }
        return;
    }

    for(int i = index; i < s.length() && i < index + 3; i++)
    {
        string extracted = s.substr(index, i - index + 1);
        int num = stoi(extracted);

        if(num <= 255)
        {
            if(extracted[0] == '0' && extracted.length() > 1)
            {
                continue;
            }
            
            int prev = ip.size();
            
            if(dots > 0)
            {
                ip += extracted + '.';
                solve(i + 1, s, ip, dots - 1, ans);
                ip.resize(prev);
            }

            if(dots == 0)
            {
                if(extracted.length() == s.length() - index)
                {
                    ip += extracted;
                    solve(i + 1 , s, ip, dots, ans);
                    ip.resize(prev);
                }
            }
        }

    }
}

vector<string> restoreIpAddresses(string s) 
{
    string ip;
    vector<string> ans;

    if(s.length() < 4 || s.length() > 12) return {};

    solve(0, s, ip, 3, ans);

    return ans;
        
}

int main()
{
    string s = "101023";

    vector<string> result = restoreIpAddresses(s);

    for(string st : result)
    {
        cout <<'[' << st << ']' << " ";
    }

    return 0;
}
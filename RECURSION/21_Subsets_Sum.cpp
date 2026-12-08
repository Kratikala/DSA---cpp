/*
Topic : Recursion
Problem : Subset Sums
Platform : Coding Ninjas / Code360

Approach : Use pick/not-pick recursion to generate all subset sums.

Time Complexity : O(2^N)
Space Complexity : O(N) auxiliary space, excluding results.
*/

# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;

void helper(vector <int> &arr, vector <int> &answers, int sum, int index)
{
    if(index == arr.size())
    {
        answers.push_back(sum);
        return;
    }

    helper(arr, answers, sum + arr[index], index + 1);
    helper(arr, answers, sum , index + 1);
}

vector <int> subsets(vector <int> &arr)
{
    vector <int> answers;

    helper(arr, answers, 0, 0);

    sort(answers.begin(), answers.end());

    return answers;
}

int main()
{
    vector <int> arr = {2, 3};

    vector <int> results = subsets(arr);

    for(auto i : results)
    {
        cout << i << " ";
    }

    return 0;
}
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<int> a(n);
    int ones = 0;

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        if (a[i] == 1)
            ones++;
    }

    int currSum = 0;
    int maxSum = INT_MIN;

    for (int i = 0; i < n; i++)
    {
        int val;

        if (a[i] == 0)
            val = 1;
        else
            val = -1;

        currSum = max(val, currSum + val);
        maxSum = max(maxSum, currSum);
    }

    cout << ones + maxSum << endl;

    return 0;
}

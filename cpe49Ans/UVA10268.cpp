#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long T;
    while(cin >> T)
    {
        string line;
        getline(cin, line);
        getline(cin, line);

        stringstream ss(line);
        vector<long long> a;
        long long coeff;

        while(ss >> coeff)
        {
            a.push_back(coeff);
        }

        int n = (int)a.size() - 1;
        long long f = 0;

        for(int i = 0; i < n; i++)
        {
            f = f * T + a[i] * (n - i); 
        }
        cout << f << "\n";
    }
    return 0;
}
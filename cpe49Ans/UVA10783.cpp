#include <bits/stdc++.h>
using namespace std;

int main()
{
    int C;
    cin >> C;

    for(int caseNum = 1; caseNum <= C; caseNum++)
    {
        int sum = 0;
        int Ta, Tb;

        cin >> Ta >> Tb;

        if(Ta % 2 == 0)
        {
            Ta += 1;
        }
        for(int i = Ta; i <= Tb; i += 2)
        {
            sum += i;
        }

        cout << "Case " << caseNum << ": " << sum << "\n";
    }
    return 0;
}
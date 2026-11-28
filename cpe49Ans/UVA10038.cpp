#include <bits/stdc++.h>
using namespace std;
int main()
{
    int T;
    
    while(cin >> T)
    {
        int table[3001] = {0}, flag = 1;
        for(int i = 0; i < T; i++)
            cin >> table[i];

        int check[3001] = {0};
        for(int i = 0; i < T - 1; i++)
        {
            int diff = abs(table[i + 1] - table[i]);
            if(diff >= 1 && diff < T)
                check[diff] = 1;
        }

        for(int i = 1; i < T; i++)
        {
            if(check[i] != 1)
            {
                flag = 0;
                break;
            }
        }
        if(flag == 1)
            cout << "Jolly\n";
        else
            cout << "Not jolly\n";    
    }
    return 0;
}
// Last updated: 1/2/2027, 10:22:28 AM
1class Solution {
2public:
3    int secondHighest(string s) {
4        int fir = -1;
5        int sec = -1;
6        for(int i = 0 ; i < s.size() ; i++)
7        {
8            if(s[i] >= '0' && s[i] <= '9')
9            {
10                int temp = s[i]-'0';
11                if(temp > fir)
12                {
13                    sec = fir;
14                    fir = temp;
15                }
16                else if(temp > sec && temp != fir)
17                {
18                    sec = temp;
19                }
20
21            }
22        }
23        return sec;   
24    }
25};
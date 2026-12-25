// Last updated: 12/25/2026, 9:30:53 AM
1class Solution {
2public:
3    int flipLights(int n, int presses) {
4        if(!presses) return 1;
5        if(n == 1) return 2;
6        else if(n == 2)
7        {
8            if(presses == 1) return 3;
9            else return 4;
10        }
11        else if(n >= 3)
12        { 
13            if(presses == 1) return 4;
14            else if(presses == 2) return 7;
15            else if(presses == 3) return 8;
16            else return 8;
17        }
18        return 0;
19    }
20    
21};
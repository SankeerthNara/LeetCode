// Last updated: 12/12/2026, 6:48:44 PM
1class Solution {
2public:
3    int trap(vector<int>& height) {
4        if(height.size()<=2) return 0;
5        vector<int> nxt(height.size());
6        nxt[height.size()-1] = -1;
7        for(int i = height.size()-2 ; i>=0 ; i--)
8        {
9            int ne = i+1 ;
10            while(ne!= -1 && height[i] > height[ne])
11            {
12                ne = nxt[ne];
13            }
14            nxt[i] = ne;
15        }
16        for(int i = 0 ; i < height.size()-1 ; i++)
17        {
18            if(nxt[i] == -1)
19            {
20                int max_ind = i+1;
21                while(nxt[max_ind]!=-1)
22                {
23                    max_ind = nxt[max_ind];
24                }
25                nxt[i] = max_ind;
26            }
27        }
28        int total = 0;
29        int ind = 0;
30        while(ind!=-1 && nxt[ind]!=-1)
31        {
32            int a = height[ind];
33            int b = height[nxt[ind]];
34            int mq = min(a,b);
35            total+=mq*(nxt[ind]-ind-1);
36            for(int i = ind+1 ; i < nxt[ind] ; i++)
37            {
38                total-=height[i];
39            }
40            ind = nxt[ind];
41        }
42        return total;
43    }
44};
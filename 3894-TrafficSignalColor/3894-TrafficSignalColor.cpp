// Last updated: 12/27/2026, 10:46:14 AM
1class Solution {
2public:
3    string trafficSignal(int timer) {
4        if(!timer) return "Green";
5        if(timer > 90 || timer < 30) return "Invalid";
6        if(timer == 30) return "Orange";
7        return "Red";
8    }
9};
class Solution {
public:
    int countDaysTogether(string aa, string la, string ab, string lb) {
        vector<int>pre(12);
        int days[]= {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        for(int i=1;i<12;i++)
        {
            pre[i]=pre[i-1]+days[i-1];
        }
        int x1=stoi(aa.substr(3))+pre[stoi(aa.substr(0,2))-1];
        int x2=stoi(ab.substr(3))+pre[stoi(ab.substr(0,2))-1];
        int y1=stoi(la.substr(3))+pre[stoi(la.substr(0,2))-1];
        int y2=stoi(lb.substr(3))+pre[stoi(lb.substr(0,2))-1];
        return max(0,min(y1,y2)-max(x1,x2)+1);
    }
};

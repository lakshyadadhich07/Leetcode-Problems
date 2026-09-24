class MyCalendarTwo {
public:
     map<int,int>m;
    MyCalendarTwo() {
    }
    
    bool book(int start, int end) {
        ++m[start];
        --m[end];
        int cnt=0;
        for(auto& i : m){
            cnt += i.second;
            if(cnt ==3){
                --m[start];
                ++m[end];
                return false;
            }
        }
        return true;
    }
};

/**
 * Your MyCalendarTwo object will be instantiated and called as such:
 * MyCalendarTwo* obj = new MyCalendarTwo();
 * bool param_1 = obj->book(startTime,endTime);
 */

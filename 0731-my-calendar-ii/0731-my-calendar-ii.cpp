class MyCalendarTwo {
public:
    map<int, int> mpp;
    MyCalendarTwo() {
        
    }
    
    bool book(int startTime, int endTime){
        int s= startTime;
        int e= endTime;

        mpp[s]++;
        mpp[e]--;
        int count= 0;

        for(auto& it: mpp){
            count+= it.second;
            if(count> 2){
                mpp[s]--;
                mpp[e]++;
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
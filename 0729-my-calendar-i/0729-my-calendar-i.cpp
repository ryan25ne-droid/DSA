class MyCalendar {
public:
    map<int, int> mpp;
    MyCalendar() {
        
    }
    
    bool book(int s, int e){
        mpp[s]++;
        mpp[e]--;
        int count= 0;

        for(auto& it: mpp){
            count+= it.second;
            if(count> 1){
                mpp[s]--;
                mpp[e]++;
                if (mpp[s] == 0){
                    mpp.erase(s);
                }
                if(mpp[e] == 0){
                    mpp.erase(e);
                }
                return false;
            }
        }      

        return true;
    }
};

/**
 * Your MyCalendar object will be instantiated and called as such:
 * MyCalendar* obj = new MyCalendar();
 * bool param_1 = obj->book(startTime,endTime);
 */
// Line sweep is best

class MyCalendarThree {
public:
    map<int, int> mpp;
    MyCalendarThree(){
        
    }
    
    int book(int s, int e){
        mpp[s]++;
        mpp[e]--;
        
        int count= 0;
        int mxcount= 0;

        for(auto& it: mpp){
            count+= it.second;
            mxcount= max(mxcount, count);
        }

        return mxcount;        
    }
};

/**
 * Your MyCalendarThree object will be instantiated and called as such:
 * MyCalendarThree* obj = new MyCalendarThree();
 * int param_1 = obj->book(startTime,endTime);
 */
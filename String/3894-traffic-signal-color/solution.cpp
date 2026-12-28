class Solution {
public:
    string trafficSignal(int timer) {
        return (timer>30&&timer<=90)?"Red":(timer==30)?"Orange":(timer==0)?"Green":"Invalid";
    }
};

class Solution {
public:
    bool judgeCircle(string moves) {
        int rcount=0;
        int lcount=0;
        int dcount=0;
        int ucount=0;
        for(int i=0;i<moves.size();i++){
            if(moves[i]=='R'){
                rcount++;
            }
            if(moves[i]=='L'){
                lcount++;
            }
            if(moves[i]=='D'){
                dcount++;
            }
            if(moves[i]=='U'){
                ucount++;
            }
        }
        if(lcount==rcount && dcount==ucount){
            return 1;
        }
        return 0;
    }
};
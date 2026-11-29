class Solution {
public:
    bool canAliceWin(int n) {
        int stones=n;
        if(stones<10) return false;
        int flag=10;
        bool turn = false;  // 0 for alice, 1 for bob
        while(stones && flag){
            if( !turn ){
                if( stones-flag>=0 ){stones-=flag; flag--; turn=true;   }
                else if( stones-flag < 0 ){ return false; }
            }else {
                if( stones-flag<0 )return true;
                else if( stones-flag>=0 ){
                    stones-=flag; flag--; turn=false;
                }
            }
        }
        if( stones==0 && !turn ){ return false; }
        return true;
    }
};
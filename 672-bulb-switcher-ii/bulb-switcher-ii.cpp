class Solution {
public:
    int flipLights(int n, int presses) {
        if(presses == 0) return 1; //If no button is pressed

        if(n == 1) return 2; //when n = 1 then always 2

        if(n == 2){
            if(presses == 1)
                return 3;
            return 4;
        }

        //For n >= 3
        if(presses == 1) return 4;
        if(presses == 2) return 7;

        return 8;
    }
};
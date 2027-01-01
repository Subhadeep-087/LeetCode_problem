class Solution {
public:
    int numberOfSteps(int num) {
        int count = 0;

        while(num != 0)
        {
            if(num % 2 == 0){ //For even number...
                num = num / 2;
            }else{  //For Odd number...
                num = num - 1;
            }
            count++;
        }
        return count;
    }
};
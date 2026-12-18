class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        //Sort ballons according their ending poistions...
        sort(points.begin(), points.end(), [](vector<int>&a, vector<int>&b){ //Lambda function that compares two rows...
            return a[1] < b[1]; //Sort according to second element
        }); 

        int arrows = 1;
        int lastEnd = points[0][1]; //shoot the first arrow at the end of the firsst ballon

        for(int i = 1; i < points.size(); i++)
        {
            if(points[i][0] > lastEnd){
                arrows++;

                lastEnd = points[i][1];
            }
        }
        return arrows;
    }
};
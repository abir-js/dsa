class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int missingNum = k;

        for (int i = 0; i < arr.size(); i++) {
            if (arr[i] < missingNum) {
                missingNum++;
            } else {
                break;
            }
        }

        return missingNum;
    }
};
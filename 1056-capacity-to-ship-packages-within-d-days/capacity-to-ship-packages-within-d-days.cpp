class Solution {
public:

    int countDays(vector<int>& weights,int capacity) {
        int days = 1;
        int currentLoad = 0;

        for (int weight : weights) {
            if (currentLoad + weight > capacity) {
                days++;
                currentLoad = 0;
            }
            currentLoad += weight;
        }
        return days;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int left = *max_element(weights.begin(), weights.end());
        int right = accumulate(weights.begin(), weights.end(), 0);

        while (left <= right) {
            int mid = left + (right - left) / 2;

            int requiredDays = countDays(weights, mid);

            if (requiredDays <= days) {
                right = mid -1;
            }
            else {
                left = mid +1;
            }
        }
        return left;
    }
};
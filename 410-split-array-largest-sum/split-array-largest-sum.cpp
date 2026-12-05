class Solution {
public:

    int countStudents(vector<int>& nums, int k) {
        int students = 1;
        long long pagesStudents = 0;

        for(int i = 0; i < nums.size(); i++) {
            if(pagesStudents + nums[i] <= k) {
                pagesStudents += nums[i];
            }
            else {
                students++;
                pagesStudents = nums[i];
            }
        }

        return students;
    }

    int splitArray(vector<int>& nums, int m) {

        int low = *max_element(nums.begin(), nums.end());
        long long high = accumulate(nums.begin(), nums.end(), 0LL);

        while(low <= high) {

            long long mid = low + (high - low) / 2;

            int students = countStudents(nums, mid);

            if(students > m) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        return low;
    }
};

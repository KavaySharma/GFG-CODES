class Solution {
  public:
    int countDistinct(vector<int>& arr) {
        sort(arr.begin(), arr.end());
        int count = 1;
        for (size_t i = 0; i + 1 < arr.size(); i++) {
            if (arr[i] != arr[i + 1]) {
                count++;
            }
        }
        return count;
    }
};
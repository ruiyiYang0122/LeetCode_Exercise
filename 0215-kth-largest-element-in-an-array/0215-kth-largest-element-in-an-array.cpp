/*class Solution {
public:
    int QuickSort(vector<int>& nums, int l, int r, int k){
        if(l+1 == r) return nums[k-1];
        int left = l;
        //int right = r;
        int base = nums[r];
        for(int i = l+1; i < r ;i++){
            if(nums[i]>base){
                l++;
                swap(nums[l],nums[i]);
            }
        }
        swap(nums[l+1],nums[r]);
        if(k-1<=l)return QuickSort(nums, left, l, k);
        else if(k-1==l+1) return nums[k-1];
        else return QuickSort(nums, l+1, r, k);
    }

    int findKthLargest(vector<int>& nums, int k) {
        int n = nums.size();
        return QuickSort(nums, -1, n-1, k);
    }
};
*/
//下方题解是升序，我的上面的答案是倒序
class Solution {
public:
    int quickselect(vector<int> &nums, int l, int r, int k) {
        if (l == r)
            return nums[k];
        int partition = nums[l], i = l - 1, j = r + 1;
        while (i < j) {
            do i++; while (nums[i] < partition);//先执行一次，然后while判断是否继续执行
            do j--; while (nums[j] > partition);
            if (i < j)
                swap(nums[i], nums[j]);
        }
        if (k <= j)return quickselect(nums, l, j, k);
        else return quickselect(nums, j + 1, r, k);
    }

    int findKthLargest(vector<int> &nums, int k) {
        int n = nums.size();
        return quickselect(nums, 0, n - 1, n - k);
    }
};

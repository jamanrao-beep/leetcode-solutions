class Solution {
public:
    void merge(vector<int>& vec,int low,int mid,int high)
    {
        int left = low;
        int right = mid+1;
        vector<int> temp;

        while(left<=mid && right<=high)
        {
            if(vec[left]<=vec[right])
            {
                temp.push_back(vec[left]);
                left++;
            }  
            else
            {
                temp.push_back(vec[right]);
                right++;
            }
        }

        if(left>mid)
        {
            while(right<=high)
            {
                temp.push_back(vec[right]);
                right++;
            }
        }

        if(right>high)
        {
            while(left<=mid)
            {
                temp.push_back(vec[left]);
                left++;
            }
        }

        for(int i=0;i<temp.size();i++)
        {
            vec[low+i]=temp[i];
        }

    }

    void merge_sort(vector<int>& vec,int low,int high)
    {
        if(low>=high)
        {
            return;
        }
        int mid = (low+high)/2;
        merge_sort(vec,low,mid);
        merge_sort(vec,mid+1,high);
        merge(vec,low,mid,high);
    }
    vector<int> sortArray(vector<int>& nums) {
        merge_sort(nums,0,nums.size()-1);    
        return nums;
    }
};
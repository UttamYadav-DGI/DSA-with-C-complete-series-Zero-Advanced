#include<iostream>
#include<vector>
#include<algorithm> 
 using namespace std;
 vector<int>nextPermutation(vector<int>& nums) {
         //step1) find pivot idx
         int n=nums.size();
         int idx=-1;
         for(int i=n-2;i>=0;i--)
         {
             if(nums[i]<nums[i+1])
             {
                 idx=i;
                 break;
             }
         }
         if(idx==-1){ reverse(nums.begin(),nums.end()); return nums;}
         //step2 reverse pivot k agge k element
         
         reverse(nums.begin()+(idx+1),nums.end());
         //step3 find just greater number
         int j=-1;
         for(int i=idx+1;i<n;i++)
         {
             if(nums[i]>nums[idx])
             {
                 j=i;
                 break;
             }
         }
         //step4 idx or greater number ko swap krege
         int temp=nums[idx];
         nums[idx]=nums[j];
         nums[j]=temp;

 return nums;


    }
    int main()
    {
     vector<int>nums;
     int n;
     cout<<"Size of array";
     cin>>n;
     cout<<"Ele of array";
     for(int i=0;i<n;i++)
     {
        int x;
        cin>>x;
     }
    for(int i=0;i<nums.size();i++)
    {
        cout<<nums[i]<<" ";
    }
   
    }
   
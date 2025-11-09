#include<iostream>
#include<vector>
using namespace std;
int partion(int arr[],int si,int ei)
{
    int pivotEle=arr[si];
    int count=0;
    for(int i=si+1;i<=ei;i++)
    {
        if(arr[i]<=pivotEle) count++;
    }
    int pivotIdx=count+si;
    swap(arr[si],arr[pivotIdx]);
    int i=si;
    int j=ei;
    while(i<pivotIdx && j>pivotIdx)
    {
        if(arr[i]<=pivotEle) i++;
        if(arr[j]>pivotEle)  j--;
        else if(arr[i]>pivotEle && arr[j]<=pivotEle)
        {
            swap(arr[i],arr[j]);
            i++;j--;
        }
    }
    return pivotIdx;
}
void QuickSort(int arr[],int si,int ei)
{
if(si>=ei) return;
int pi=partion(arr,si,ei);
QuickSort(arr,si,pi-1);
QuickSort(arr,pi+1,ei);

}
int main()
{
    int arr[]={5,4,7,2,3};
    int n=sizeof(arr)/sizeof(arr[0]);
   for(int i=0;i<n;i++)
   {
    cout<<arr[i]<<" ";
   }
   cout<<endl;

    QuickSort(arr,0,n-1);
     for(int i=0;i<n;i++)
   {
    cout<<arr[i]<<" ";
   }
}
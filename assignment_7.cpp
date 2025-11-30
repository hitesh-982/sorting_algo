#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdlib>
using namespace std;

void selectionSort(vector<int> &a){
    int n=a.size();
    for(int i=0;i<n-1;i++){
        int m=i;
        for(int j=i+1;j<n;j++){
            if(a[j]<a[m]) m=j;
        }
        swap(a[i],a[m]);
    }
}
void insertionSort(vector<int> &a){
    int n=a.size();
    for(int i=1;i<n;i++){
        int x=a[i], j=i-1;
        while(j>=0 && a[j]>x){
            a[j+1]=a[j];
            j--;
        }
        a[j+1]=x;
    }
}
void bubbleSort(vector<int> &a){
    int n=a.size();
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            if(a[j]>a[j+1]) swap(a[j],a[j+1]);
        }
    }
}
void mergeArray(vector<int> &a,int l,int m,int r){
    vector<int> v;
    int i=l,j=m+1;
    while(i<=m && j<=r){
        if(a[i]<=a[j]) v.push_back(a[i++]);
        else v.push_back(a[j++]);
    }
    while(i<=m) v.push_back(a[i++]);
    while(j<=r) v.push_back(a[j++]);
    for(int k=0;k<v.size();k++) a[l+k]=v[k];
}

void mergeSort(vector<int> &a,int l,int r){
    if(l>=r) return;
    int m=(l+r)/2;
    mergeSort(a,l,m);
    mergeSort(a,m+1,r);
    mergeArray(a,l,m,r);
}
int partitionArray(vector<int> &a,int l,int r){
    int p=a[r];
    int i=l-1;
    for(int j=l;j<r;j++){
        if(a[j]<=p){
            i++;
            swap(a[i],a[j]);
        }
    }
    swap(a[i+1],a[r]);
    return i+1;
}

void quickSort(vector<int> &a,int l,int r){
    if(l<r){
        int p=partitionArray(a,l,r);
        quickSort(a,l,p-1);
        quickSort(a,p+1,r);
    }
}
void improvedSelectionSort(vector<int> &a){
    int n=a.size();
    int l=0,r=n-1;
    while(l<r){
        int mn=l,mx=l;
        for(int i=l;i<=r;i++){
            if(a[i]<a[mn]) mn=i;
            if(a[i]>a[mx]) mx=i;
        }
        swap(a[l],a[mn]);
        if(mx==l) mx=mn;
        swap(a[r],a[mx]);
        l++; r--;
    }
}

int main() {
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    improvedSelectionSort(a);
    for(int i=0;i<n;i++) cout<<a[i]<<" ";
}

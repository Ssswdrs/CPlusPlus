#include<iostream>
#include<sstream>
#include<vector>
using namespace std;

/*6409682884
Saksorn Sawatdeeraksa*/

int eliminateOdd(int arr[],int N){
	int count = 0, ans[N];
	for(int i=0;i<N;i++){
		if(arr[i]%2==0){
			ans[count]=arr[i];
			count++;	
	    }
	}
	cout << "After eliminating odd (size="<< count<<"):";
	for(int i=0;i<count;i++){
	cout << " " <<ans[i]; 
  }
  if(count==0)cout << " NULL with size 0";
}
int main(){
	string listnum;
	vector<int> nums;
	cout << "Start array is:"<<endl;
	getline(cin, listnum);
	stringstream strlen(listnum);
	int n;
	while(strlen >> n){
		nums.push_back(n);
	}
	int s = nums.size();
	int num[s];
	for(int i=0;i<s;i++){
		num[i] = nums[i] ;
	}
	eliminateOdd(num,s);
}

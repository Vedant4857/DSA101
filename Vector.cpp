#include<iostream>
#include<vector>
using namespace std;
int main(){
	//Demo Vector
//	vector<int> arr = {1,2,3,4,5};
	
	// fill constructor
	vector<int> arr(10,7);
		
	vector <int>visited(100,0);
	
	// to pop out element
	arr.pop_back();
	//Push_back O(1)
	arr.push_back(25);
	
	for(int i = 0; i<arr.size();i++){
		cout<<arr[i]<<endl;
	}
	
	
	//For size
//	cout<<arr.size()<<endl;
//	cout<<arr.capacity()<<endl;
	return 0;
}
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

//step 1
int main(){
    vector<int> arr = {1, 0, 2, 3, 2, 0, 0, 4, 5, 1};
    int n = arr.size();
    vector<int> temp;
    for(int i = 0; i < n; i++){
        if (arr[i] != 0){
            temp.push_back(arr[i]);

        }
    }
    //step 2
    int nz = temp.size();
    for(int i = 0; i < nz; i++){
        arr[i] = temp[i];
    }
    //step 3
    for(int i = nz; i < n; i++){
        arr[i] = 0;
    }
    //print final array
    
    cout << "Final array: ";
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
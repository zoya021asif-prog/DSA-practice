#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int> arr = {1, 0, 2, 3, 2, 0, 0, 4, 5, 1};
    int n = arr.size();
    int j = -1;
    vector<int> temp;
    for(int i = 0; i < n; i++){
        if (arr[i] == 0){
            temp.push_back(arr[i]);
            j = i;
            break;
        }
    }
    //step 2
    if (j != -1)
    for( int i =  j + 1; i < n; i++){
        if (arr[i] != 0){
            temp.push_back(arr[i]);
            swap(arr[i], arr[j]);
            j++;
        }
    }
    //final array
    cout << "Final array: ";
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}
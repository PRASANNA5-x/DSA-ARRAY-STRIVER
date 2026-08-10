// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     vector<int> nums;

//     nums.push_back(1);
//     nums.push_back(1);
//     nums.push_back(2);
//     nums.push_back(3);
//     nums.push_back(3);
//     nums.push_back(4);
//     nums.push_back(4);

//     for(int i = 0 ; i < nums.size() ; i++){
//         int num = nums[i];
//         int count = 0 ;
//     for(int j= 0 ; j < nums.size(); j++){
//         if(nums[j]==num){
//             count++;
//         }
//     }
//     if(count == 1){
//         cout<<num;
//         return 0;
//     }
// }
// return 0;
// }



#include<iostream>
#include<vector>
using namespace std;

int main(){

    vector<int> nums;
    nums.push_back(1);
    nums.push_back(1);
    nums.push_back(2);
    nums.push_back(3);
    nums.push_back(3);
    nums.push_back(4);
    nums.push_back(4);


    int ans = 0 ; 
    for(int i = 0 ; i < nums.size();i++){
        ans = ans ^ nums[i];
    }
    cout<<ans;
    return 0;
}

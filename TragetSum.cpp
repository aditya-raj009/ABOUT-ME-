// find the total no of pairs in the array whose sum is
// equal to the given value x 

// #include <iostream>
// using namespace std;

// int main() {
//     int arr[5]={3,4,6,7,1};
//     int targetsum=7;
//     int pairs=0;
//     for(int i=0;i<5;i++){
//         for(int j=i+1;j<5;j++){
//             if(arr[i]+arr[j]==targetsum){
//                 pairs++;
//             }
//         }
//     }


//     cout<<pairs<<endl;
//     return 0;
// }




// using  3 numbers find target sum
#include <iostream>
using namespace std;

int main() {
    int arr[8] = {2, 7, 4, 5, 1, 9, 3, 6};
    int target = 10;
    int pairs=0;

    for(int i=0;i<8;i++){
        for(int j=i+1;j<8;j++){
            for(int k=j+1;k<8;k++){

                if(arr[i]+arr[j]+arr[k]==target){
               
                pairs++;

            }
            }
        }
    }
    cout<<pairs<<endl;
}
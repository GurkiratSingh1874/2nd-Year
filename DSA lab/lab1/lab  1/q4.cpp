 #include<iostream>
 using namespace std;
 int main(){
     int n;
     cout<<"no. of elements in an array "<<endl;
     cin>>n;
     int arr[n];
     cout<<"enter elements"<<endl;
     for(int i=0;i<n;i++){
         cin>>arr[i];
     }

     int sum;
     cout<<"enter the sum"<<endl;
     cin>>sum;
     int s;
     for(int i=0;i<n;i++){
         int add=arr[i];
         for(int j=i+1;j<n;j++){
             s=add+arr[j];
             if(sum==s){
                 cout<<"sum is present"<<endl<<arr[i]<<" "<<arr[j]<<endl;
             }
         }
     }

    return 0;
 }

// def combinations(numbers, sum, idx, target, str):
//     if(idx >= len(numbers)):
//         return
//     if((sum + numbers[idx]) < target ):
        
//         combinations(numbers, sum + numbers[idx], idx + 1, target, str  + " "+ f"{numbers[idx]}"  )
//         combinations(numbers, sum , idx + 1, target,str )
//     if((sum + numbers[idx]) > target):
//         combinations(numbers, sum , idx + 1, target, str)
//     if((sum + numbers[idx])  == target) :
//         print(str + " "+ f"{numbers[idx]}" )
       
//         return



// n = int(input("Enter size of an array"))
// numbers = []
// for i in range (n):
//     numbers.append(int(input("enter value")))
// target = int(input("Enter target")) 

// s = combinations(numbers, 0, 0, target, "")
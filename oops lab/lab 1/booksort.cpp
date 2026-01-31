 sort[n][2]
 
 for(int i=0;i<n-1;i++){
        int minindex=i;
        for(int j=i+1;j<n;j++){
            if(arr[j][0]<arr[minindex][0]){
                minindex=j;
            }
        }
        swap(arr[minindex][0],arr[i][0]);
        book[i][1]=book[minindex][1]
        
        }
        

    
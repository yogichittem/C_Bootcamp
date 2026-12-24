void selectionSort(int arr[], int n) {
    for(int i=0;i<n;i++){
        int min=i;
        for(int j=i;j<n;j++){
            if(arr[j]<arr[min]){
                min=j;
            }
        }
        if(min!=i){
            int t=arr[i];
            arr[i]=arr[min];
            arr[min]=t;
        }
    }
}
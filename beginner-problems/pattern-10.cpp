void pattern10(int n){
    for(int i = 0; i<= 2*n-1 ; i++){
        int start = i;
        if(i>n){
            start = 2*n -i;
        }
        for(int j= 0 ; j<start; j++){
            cout<<"*";
        }
        cout<<endl;
    }

}
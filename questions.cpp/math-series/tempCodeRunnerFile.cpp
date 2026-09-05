int n ;
cout<<"Enter n "<<endl;
cin>>n;
int sum=0;

for(int i=1; i<=n; i++){
    int num=i;
    while( num > 0){
         num= num%10;
         sum += num;
         num = num/10;
    }

    if(sum % 2==0){
        cout<<i <<" ";
    }
}
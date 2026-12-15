// pointer 

int a =10;
int *ptr=&a;
cout<<ptr<<endl;  //1
cout<<&a<<endl;  //2
cout<<&ptr<<endl;   //3

// 1=2 but 3 alag

// pointer to pointer
int a =10;
int *ptr=&a;
int* *ptr1= &ptr;

cout<<&ptr<<endl; 
cout<<ptr1<<endl;
cout<<&ptr1<<endl;

//dereference

int a =10;
int *ptr=&a;
int* *ptr1= &ptr;
cout<<*(&a)<<endl; 
cout<<*(ptr)<<endl; 
    cout<<*(ptr1)<<endl;
        
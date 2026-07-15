#include <iostream>
using namespace std;

int main()
/*
     for(int row = 0 ; row < 3 ; row = row + 1) //   --->''row += 1 is same ass row = row + 1''  --->OUTER LOOP 
    {
        for(int col = 0 ; col < 5 ; col = col + 1)   --->INNER LOOP 
        {
            cout << " * ";
        }
        cout << endl ;  "means ending the line we dont write it with "*" because it gonna print star seperate line so after completing
                         the loop we move towards next line"
    }

}*/

/*{ 
   for (int row = 0 ; row < 4 ; row = row + 1 )
   {

    for (int col = 0 ; col < 4 ;col = col + 1 )
    {
        cout << " * " ; 
    }
    cout << endl ;
   }

}*/

 /*{
    int n ; 
    cin >> n ;

for (int row = 0 ; row < n ; row = row + 1 )
   {

    for (int col = 0 ; col < n ;col = col + 1 )
    {
        cout << " * " ; 
    }
    cout << endl ;
   }
}*/

/*{
    for (int row = 0 ; row < 6 ; row = row + 1 ) // outer loop 
    { 
        if ( row == 0 || row == 5 ) // dont add semicolon on if else statement  "means of this statement is both row has 5*in all colomn "

        { 
            for (int col = 0 ; col < 5 ; col = col + 1) // inner loop 
            { 
                cout << " * "; // add semicolon in cout , cin statement 
            }
        }

        else { 

            cout << " * ";
        {
            for (int col = 0 ; col < 5 ; col = col + 1) // inner loop 
            { 
                cout << "   " ; // empty because we want space in our  1 , 2 , 3 , 4 column 

            }
            cout << " * "; 

            cout << endl ;
        }
    }
    }
}*/ 

/*
    int rowcount,colcount;
    cin>>rowcount;
    cin>>colcount;

    for(int row=0;row<rowcount;row=row+1)
    { 
if(row==0||row==rowcount-1 )
{ 
    for(int col=0;col<colcount;col=col+1)
    { 
    
        cout<<" * ";
    }

}
else{

    cout<<" * ";

    {
        for(int i=0;i<colcount-2;i=i+1)
        {

            cout<<"   "; 

        }

        cout<<" * "; 

    }

}
cout << endl;
    }
}*/

/*{  // {GENRIC CODE}means in which we give input  
    int n;
    cin>>n;
    
    for (int row=0;row<n;row=row+1)
{
    for(int col=0;col<row+1;col=col+1) // col<row+1 means "number of rows and add 1 for example row 0 so 0+1=1 star"
    {
        cout<<" * ";
    }
    cout<<endl;
}
}*/

/*{
    for(int row=0;row<8;row=row+1)
    {
        for(int col=0;col<row+1;col=col+1) // diffrence here only is we have number of rows here and on other one we take "n"
        {
            cout<<" * ";
        }
        cout<<endl;
    }
}*/

/*{
    for(int row=0;row<6;row=row+1)
{
    for(int col=0;col<6-row;col=col+1)
    {
        cout<<" * "; 
    }
    cout<<endl;
}
}*/

/*{  //{GENRIC CODE}
    int n;
    cin>>n; 

    for(int row=0;row<n;row=row+1)
    {
        for(int col=0;col<n-row;col=col+1)
        {
            cout<<" * ";
        }
        cout<<endl;
    }
}*/

/*{
    for(int row=0;row<5;row=row+1)
    {
    for(int col=0;col<row+1;col=col+1)
        {
            cout<<col+1;
        }
        cout<<endl;
    }
}*/

/*{ //{GENRIC CODE}
    int n;
    cin>>n;

    for(int row=0;row<n;row=row+1)
    {
        for(int col=0;col<row+1;col=col+1)
        {
            cout<<col+1; //means if column is 0 then +1=0+1=1 print 1 , 1+1=2 , print 1 2 
        }
        cout<<endl;
    }
}*/
/*{
    for(int row=0;row<6;row=row+1)
    {
        for(int col=0;col<6-row;col=col+1)
        {
            cout<<col+1;
        }
        cout<<endl;
    }
}*/

/*{  //{GENRIC CODE}
    int n;
    cin>>n;

    for(int row=0;row<n;row=row+1)
    {
        for(int col=0;col<n-row;col=col+1)
        {
            cout<<col+1;
        }
        cout<<endl;
    }
}*/

/*{
    int n; 
    cin>>n;

    for(int i=1;i<=10;i=i+1)
    {
        cout<<n*i;
       cout<<endl;
}
}*/

/*{
    int num1,num2,product;
    
    cout<<"Enter number 1"<<endl;
    cin>>num1;

    cout<<"Enter number 2"<<endl;
    cin>>num2;

    product=num1*num2;
    cout<<"product="<<product;
}*/
/*{
    int a,b,c,perimeter;

    cout<<"Enter the value of a:"<<endl;
    cin>>a;

    cout<<"Enter the value of b:"<<endl;
    cin>>b;

    cout<<"Enter the value of c:"<<endl;
    cin>>c;

    perimeter=a+b+c;
    cout<<"perimeter="<<perimeter;
}*/
   //SOLID SQUARE PATTERN 
/*{
int n;
cin >> n;
for (int row=0;row<n;row=row+1) 
{
for(int col=0;col<n;col=col+1)
{
cout<<" * ";
}
cout<<endl;
}
return 0;
}*/


/*{
    int n;
    cin>>n;
    for(int row=0;row<n;row=row+1)
    {
    for(int col=0;col<n;col=col+1)
    {
        if(row==0||row==n-1||col==0||col==n-1)
        {
            cout<<" * ";
        }
        else{
            cout<<"   ";
        }
    }
    cout<<endl;
    }
}*/

/*{
    int n;
    cin>>n;
    for(int row=0;row<n;row=row+1)
    {
        for(int col=0;col<n;col=col+1)
        {
            if(row==0||col==0||col==n-row-1)
            {
                cout<<" * ";
            }
            else{
                cout<<"   ";
            }
        }
        cout<<endl;
    }
}*/

/*{
    int n;
    cin>>n;
    for (int row=0;row<n;row=row+1)
    {
        int bom=0;
        
        for(int col=0;col<(2*n)-1;col=col+1)
        {
            if(col<n-row-1)
            {
                cout<<" ";
            }
            else if(bom<2*row+1)
            {
                cout<<"*";
                bom=bom+1;
            }
            else
            {
                cout<<" ";
            }
        }
        cout<<endl;
    }
}*/


{
    int n;
    cin>>n;
    for (int row=0;row<n;row=row+1)
    {
        int bom=0;
        
        for(int col=0;col<(2*n)-1;col=col+1)
        {
            if(col<n-row-1)
            {
                cout<<" ";
            }
            else if(bom<2*row+1)
            {
                if(bom==0||bom==2*row||row==n-1)
                cout<<"*";
                else
                cout<<" ";
                bom=bom+1;
            }
            else
            {
                cout<<" ";
            }
        }
        cout<<endl;
    }
}
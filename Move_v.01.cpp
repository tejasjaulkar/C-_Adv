
#include <iostream>
#include<vector>
#include <cstring>
using namespace std;

using ll = long long;

class String 
{
    public:
    
    char * p ;
    
    String ()
    {
         p = NULL;
    }
    
    String( char * str)
    {
        cout<<"in par ctr"<<endl;
        int len = strlen(str);
        p = new char[len +1];
        strcpy(p , str);
    }
    
    String ( const String & obj)
    {
        
        cout<<"in copy const"<<endl;
        int len = strlen(obj.p);
        
        p = new char[len+1];
        
       strcpy(p , obj.p);
    }
    
    String ( String && obj) noexcept
    {
        cout<<"in move ctr"<<endl;
        p = obj.p;
        obj.p = NULL;
    }
    
    ~String ()
    {
       delete []p;
    }
};


void print( const String  & obj)
{
    int len = strlen(obj.p);
    
    for(int i =0;i<len;i++)
    {
        cout<<obj.p[i];
    }
    
    return ;
}

int main()
{
     String S1;
     
     char str[] = "hello";
     String S2(str);
     
     String S3(S2);// --- copy contructor
     
     String S4(move(S2));
}




#include <iostream>
#include<vector>
using namespace std;

using ll = long long;

class Test
{
    public:
    int * p ;
    
    Test()
    {
        
        cout<<"in def"<<endl;
        p = new int[4];         
    }
    
    Test(Test & obj)
    {
        cout<<"in copy constructor"<<endl;
        p = new int[4];
        
        for(int i =0;i<4;i++)
        {
            p[i] = obj.p[i];
        }
    }
    
    Test( Test && obj) noexcept
    {
        cout<<"in move ctr"<<endl;
        
       p = obj.p;
       obj.p = nullptr;
    }
};

void print(std::vector<int>a)
{
    for(int i =0;i<a.size();i++)
    {
        std::cout<<a[i]<<" "<<" ";
    }
    return ;
}

int main()
{
    Test T1,T2;
    
    for(int i =0;i<4;i++)
    {
        T2.p[i] = i;
    }
    
    Test T3(move(T2));
}



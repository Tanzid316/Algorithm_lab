#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> v={10};
    cout<<"Size : "<<v.size()<<endl;
    cout<<"Capacity : "<<v.capacity()<<endl;

    v.push_back(101);
    v.push_back(102);

    cout<<"Size : "<<v.size()<<endl;
    cout<<"Capacity : "<<v.capacity()<<endl;

    v.pop_back();
    v.pop_back();

    cout<<"Size : "<<v.size()<<endl;
    cout<<"Capacity : "<<v.capacity()<<endl;
    
    return 0;
}

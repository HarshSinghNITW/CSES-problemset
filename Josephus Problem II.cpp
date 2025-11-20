#include<bits/stdc++.h> 
#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp> 
using namespace std;
using namespace __gnu_pbds;
template <typename T>
using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
using lli=long long;
#define lli long long 
signed main(){
   int n,k;
   cin>>n>>k;
   ordered_set<int>st;
   for(int i=1;i<=n;i++)
   {
    st.insert(i);
     
   }
   int i=0;

   while(!st.empty())
   {
    cout<<"currently the elements in thwe  set are "<<endl;
    for(auto x:st){
        cout<<x<<" ";
    }
    cout<<endl;
    i=(i+k)%st.size();
    cout<<" index to remove now is "<<i<<endl;

    auto it=st.find_by_order(i);
    cout<<*it<<" ";
    st.erase(it);


   }



}

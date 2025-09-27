#include<bits/stdc++.h>
using namespace std;
int sz = 5;
pair<int,int> getTowIndices(vector<int>v, int target)
{
    map<int, int > m;
    for(int i = 0; i < sz; i++){
        int moreNeed = target - v[i]; /// 19 - v[i];
          /// element of the vector are index of map;
        if(m.find(moreNeed)!= m.end())
        {
            return make_pair(m[moreNeed], i);
        }
        m[v[i]] = i; /// here loop iterator is the value of the map
    }
    return make_pair(-1,-1);
}
int main()
{
    vector<int>arr(sz); /// v = {1, 5, 10, 12, 7}
    int terget = 19;

    for(int i = 0; i < sz; i++)cin >> arr[i];
    int index1, index2;
    tie(index1,index2) = getTowIndices(arr,terget);
    cout << index1 << " " << index2;
}



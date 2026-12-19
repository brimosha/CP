1. in 2.cpp original solution i learned iterators:/wrong code but idea
  int binarySearchS(const vector<int>& arr, int target)
 {
    auto it = lower_bound(arr.begin(), arr.end(), target);
    auto it1 = upper_bound(arr.begin(), arr.end(), target);
     
    if(static_cast<int>(it1-it)==1)_
    if (it != arr.end() && *it == target)
        return static_cast<int>(it - arr.begin());
    else
      return static_cast<int>(it1-arr.begin())-1;
    return -1;
}
2. In 3.cpp i learned a rather elegant way of checking parity using bitwise & operator
3. In the question i used this syntax to take input in an array:
    for (auto &x : a) cin >> x;
4. 4.cpp LLONG_MAX and also accumlate function
5. 5.cpp i learned about capping the serach space in useful query zone:
   int mn = 31;                    
        for (int i = 0; i < q; i++)
        if (m[i] < mn)
        {
        modify(a, m[i]);
        mn = m[i];
        }
6. in 7.cpp and generally please be very very very very VERY VERY careful of <<integer overflow>>
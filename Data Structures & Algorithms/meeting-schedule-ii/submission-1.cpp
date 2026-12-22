/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */
// 1- get the max overlapping 
class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
       int mx = 1000003;
       vector<int> v(mx), pref(mx + 2);


       for(auto &it: intervals) {
          v[it.start] += 1;
          v[it.end] -= 1;
       } 

       for(int i = 1;i <= mx;i++) {
          pref[i] = pref[i - 1] + v[i - 1];
       }

       return *max_element(pref.begin(), pref.end());


    }
};

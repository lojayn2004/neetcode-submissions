class Solution {
    bool is_int(string s) {
        return s != "+" && s != "-" && s != "/" && s != "*";
    }

    int res(string a, string b, string c) {
        if(is_int(a) and is_int(b) and !is_int(c)) {
            int aa = stoi(a);
            int bb = stoi(b);
            if(c == "+") return aa + bb;
            else if(c == "-") return aa - bb;
            else if(c == "*") return aa * bb;
            else  return aa / bb;
        }
        return INT_MIN;
    }

public:
     int evalRPN(vector<string>& tokens) {
        deque<string> d;
        string prev, pprev;
        for(auto t: tokens) {
            int n = d.size();
            if(n >= 2) {
                pprev = d[n - 2];
                prev = d[n - 1];
                int r = res(pprev, prev, t);
                if(r != INT_MIN) {
                    d.pop_back();
                    d.pop_back();
                   // cout << "r: " << r << endl;
                    d.push_back(to_string(r));
                  
                }  
                else {
                    d.push_back(t);
                  
                }
            }
            else {
                d.push_back(t);
            }
           
        }
        // cout << d.front() << endl;
        // cout << d.size() << endl;
        return stoi(d.front());
    }
};

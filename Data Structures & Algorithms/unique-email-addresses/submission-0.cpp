class Solution {
public:
    int numUniqueEmails(vector<string>& emails) {
        unordered_set<string> st;

        for(auto email: emails) {
            int n = email.size();
            string em = "";
            int i = 0;
            while(i < n) {
                if(email[i] == '@' || email[i] == '+')
                    break;
                if(email[i] == '.') {
                    i++;
                   continue;
                }
                em += email[i];
                i++;
            }
            while(i < n && email[i] != '@') i++;
           
            em += '@';
            i++;
            while(i < n)  em += email[i++];
            cout << "em: " << em << endl;
            st.insert(em);
        }


        return st.size();
    }
};
class Solution {
    vector<int> parent, sz;

    int find(int x) {
        while (x != parent[x]) {
            parent[x] = parent[parent[x]];
            x = parent[x];
        }
        return x;
    }
    
    bool unite(int a, int b) {
        a = find(a); b = find(b);
        if (a == b) return false;
        if (sz[a] < sz[b]) swap(a,b);
        parent[b] = a;
        sz[a] += sz[b];
        return true;
    }
public:
    /*
    store map for email -> ID
    store map for email -> name
    Union find on emails in an account, then sort by emails in group 

    O(n log n) time, O(n) space
    */
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        unordered_map<string, int> email_id{};
        unordered_map<string, string> email_name{};

        for (const auto& account : accounts) { 
            const string& name = account[0];

            for (int i = 1; i < account.size(); ++i) {
                const string& email = account[i];
                if (!email_id.count(email)) { // email doesn't exist
                    email_id[email] = parent.size();
                    parent.push_back(email_id[email]);
                    sz.push_back(1);
                    email_name[email] = name;
                } 
                unite(email_id[account[1]], email_id[email]); // unite with first email in account
            }
        }

        unordered_map<int, vector<string>> groups; // parent email id -> emails in group
        for (auto& [email, id] : email_id) {
            groups[find(id)].push_back(email);
        }

        vector<vector<string>> res;
        for (auto& [root, emails] : groups) {
            sort(emails.begin(), emails.end());
            vector<string> row{ email_name[emails[0]] }; 
            row.insert(row.end(), emails.begin(), emails.end());
            res.push_back(std::move(row));
        }
        
        return res;
    }
};
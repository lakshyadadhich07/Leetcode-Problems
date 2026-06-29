class Solution {
public:
    bool compare(string s1,string s2)
    {
        int n=s1.size();
        if(n!=s2.size()) return false;
        int cnt=0;
        for(int i=0;i<n;i++)
        {
            if(s2[i]!=s1[i]) cnt++;
        }
        return cnt==1;
    }
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        queue<pair<string,int>>q;
          q.push({beginWord,1});
          unordered_set<string>st(wordList.begin(),wordList.end());
          st.erase(beginWord);
          while(!q.empty())
          {
            string w=q.front().first;
            int c=q.front().second;
            q.pop();
            if(w==endWord) return c;
            for(int i=0;i<w.size();i++)
            {
                char t=w[i];
                for(char ch='a';ch<='z';ch++)
                {
                    w[i]=ch;
                    if(st.find(w)!=st.end())
                    {
                        st.erase(w);
                        q.push({w,c+1});
                    }
                }
                w[i]=t;
            }
          }  
          return 0;
    }
};

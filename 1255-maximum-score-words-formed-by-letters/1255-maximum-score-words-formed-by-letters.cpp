class Solution {
public:
    unordered_map<string,int>cost;
    unordered_map<char,int>freq;
    int solve(int i,auto &word)
    {
        if(i==word.size()) return 0;
        int ans=0;
        bool pick=true;
        for(char &c:word[i])
        {
            freq[c]--;
            if(freq[c]<0) pick=false;
        }
        int p=0;
        if(pick) p=cost[word[i]]+solve(i+1,word);
        for(char &c:word[i]) freq[c]++;
        int np=solve(i+1,word);
        return max(np,p);
    }
    int maxScoreWords(vector<string>& words, vector<char>& letters, vector<int>& score) {
        cost.clear();
        freq.clear();
        unordered_map<char,int>mpp;
        for(char &c:letters)
        {
            mpp[c]=score[c-'a'];
        }
        vector<string>word;
        
        for(auto &s:words)
        {
            int sum=0;
            bool f=true;
            for(char c:s)
            {
                if(!mpp.count(c))
                {
                    f=false;
                }
                else sum+=mpp[c];
            }
            if(f){
                word.push_back(s);
                cost[s]=sum;
            } 
        }
        for(char &c:letters)
        {
            freq[c]++;
        }
        return solve(0,word);
    }
};
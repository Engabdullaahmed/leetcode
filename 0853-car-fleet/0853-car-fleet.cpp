class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
                                                                                                     
        // really very nice problme and have a good idea i have interested with it :) happy new year (:-D) 
        vector<pair<int,int>>sp;
        for(int i = 0 ;i<position.size();i++)
        {
            sp.push_back({position[i],speed[i]});
        }
        sort(sp.begin(),sp.end());// depend on first 

        vector<double>remain_time(position.size());
        for(int i = 0 ;i<remain_time.size();i++)
        {
            remain_time[i] = (double)(target-sp[i].first)/sp[i].second;
        }
        // and will make monotic stack at remain_time 
        stack<int>st ;
        vector<double>ans(position.size(),-1);
        for(int i = 0  ;i<remain_time.size();i++)
        {
            while(!st.empty() && remain_time[i] >= remain_time[st.top()])
            {
                int n = st.top();
                st.pop();
                ans[n] = i;
            }
            st.push(i);
        }
        int anss = 0 ;
        for(int i = 0 ;i<ans.size();i++)
        {
            if(ans[i]==-1)
            {
                anss++;
            }
        }
        return anss;
    }
};
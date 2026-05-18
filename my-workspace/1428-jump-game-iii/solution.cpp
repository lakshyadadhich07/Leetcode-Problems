class Solution {
public:
    bool solve(vector<int>& arr, int index , vector<bool>& visited){
        if(index >= arr.size() || index < 0){
            return false;
        }
        if(visited[index]){
            return false;
        }
        if(arr[index] == 0){
            return true;
        }
        visited[index] = true;
        int jump = arr[index];
        bool left = solve(arr , index + jump , visited);
        bool right = solve(arr , index - jump , visited);
        return (left || right);
    }

    bool canReach(vector<int>& arr, int start) {
        vector<bool> visited(arr.size() , false);
        bool isPossible = solve(arr , start , visited);
        return isPossible;

    }
};

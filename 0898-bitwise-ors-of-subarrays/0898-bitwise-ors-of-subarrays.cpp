class Solution {
public:
    int subarrayBitwiseORs(vector<int>& arr) {
        unordered_set<int> prev;
        unordered_set<int> result;
        for(int num:arr){
            unordered_set<int> curr;
            curr.insert(num);

            for(int no : prev){
                curr.insert(no | num);
            }

           for(int no : curr){
            result.insert(no);
           }

            prev = curr;
        }

        return result.size();
    }
};
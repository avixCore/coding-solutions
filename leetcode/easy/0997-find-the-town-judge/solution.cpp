class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int> score(n + 1, 0);
        for (const auto& relation : trust) {
            int a = relation[0];
            int b = relation[1];
            score[a]--;
            score[b]++;
        }

        for (int person = 1; person <= n; ++person) {
            if (score[person] == n - 1) {
                return person;
            }
        }
        return -1;
    }
};
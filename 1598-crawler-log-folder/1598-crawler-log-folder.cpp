class Solution {
public:
    int minOperations(vector<string>& logs) {
        stack<string> log;
        for (int i = 0; i < logs.size(); i++) {
            if (logs[i] == "../") {
                if (!log.empty()) {
                    log.pop();
                }
            } else if (logs[i] == "./") {
                continue;
            } else {
                log.push(logs[i]);
            }
        }
        return log.size();
    }
};
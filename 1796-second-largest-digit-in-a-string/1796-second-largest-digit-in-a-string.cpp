class Solution {
public:
    int secondHighest(string s) {
        priority_queue<int> pq;

        for (char x : s) {
            if (isdigit(x)) pq.push(x - '0');
        }
        if (pq.empty()) return -1;
        int largest = pq.top();
        while (!pq.empty() && pq.top() == largest) pq.pop();

        return pq.empty() ? -1 : pq.top();
    }
};
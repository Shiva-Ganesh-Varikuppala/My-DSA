#include <cassert>
#include <functional>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

// Running median: max heap for the lower half, min heap for the upper half.
// add: O(log n)   median: O(1)
class MedianFinder {
    priority_queue<int> low;
    priority_queue<int, vector<int>, greater<int>> high;
public:
    void add(int x) {
        low.push(x);
        high.push(low.top());
        low.pop();
        if (high.size() > low.size()) {
            low.push(high.top());
            high.pop();
        }
    }
    double median() const { // call after at least one add
        if (low.size() > high.size()) return low.top();
        return ((double)low.top() + high.top()) / 2;
    }
};

int main() {
    MedianFinder m;
    m.add(1); m.add(2);
    assert(m.median() == 1.5);
    m.add(3);
    assert(m.median() == 2);
    cout << m.median() << endl;
}

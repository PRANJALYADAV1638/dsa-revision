#include <bits/stdc++.h>
using namespace std;

vector<int> parent;
vector<int> rnk;

int findparent(int num) {

    if(parent[num] == num) {
        return num;
    }

    return parent[num] = findparent(parent[num]);
}

void unionset(int x, int y) {

    int px = findparent(x);
    int py = findparent(y);

    if(px == py) {
        return;
    }

    if(rnk[px] > rnk[py]) {
        parent[py] = px;
    }
    else if(rnk[px] < rnk[py]) {
        parent[px] = py;
    }
    else {
        parent[py] = px;
        rnk[px]++;
    }
}

class Solution {
public:

    int removeStones(vector<vector<int>>& stones) {

        int n = stones.size();

        parent.resize(n);
        rnk.assign(n, 0);

        for(int i = 0; i < n; i++) {
            parent[i] = i;
        }

        int count = n;

        for(int i = 0; i < n; i++) {

            for(int j = i + 1; j < n; j++) {

                if(stones[i][0] == stones[j][0] ||
                   stones[i][1] == stones[j][1]) {

                    int px = findparent(i);
                    int py = findparent(j);

                    if(px != py) {
                        unionset(px, py);
                        count--;
                    }
                }
            }
        }

        return count;
    }
};

int main() {

    Solution obj;

    int n;

    cout << "Enter number of stones: ";
    cin >> n;

    vector<vector<int>> stones(n, vector<int>(2));

    cout << "Enter row and column of each stone:\n";

    for(int i = 0; i < n; i++) {

        cin >> stones[i][0] >> stones[i][1];
    }

    int ans = obj.removeStones(stones);

    cout << "Maximum stones removed: " << n - ans << endl;

    return 0;
}
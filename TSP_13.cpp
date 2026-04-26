#include <iostream>
#include <climits>
using namespace std;

int n = 4;
int tsp[10][10] = {
    {-1,10,15,20},
    {10,-1,35,25},
    {15,35,-1,30},
    {20,25,30,-1}
};

bool visited[10];
int minCost = INT_MAX;

void solve(int curr, int count, int cost) {
    if (count == n && tsp[curr][0] != -1) {
        minCost = min(minCost, cost + tsp[curr][0]);
        return;
    }

    for (int i = 0; i < n; i++) {
        if (!visited[i] && tsp[curr][i] != -1) {
            visited[i] = true;
            solve(i, count+1, cost + tsp[curr][i]);
            visited[i] = false;
        }
    }
}

int main() {
    for (int i = 0; i < n; i++)
        visited[i] = false;

    visited[0] = true;

    solve(0, 1, 0);

    cout << "Minimum Cost: " << minCost;
}
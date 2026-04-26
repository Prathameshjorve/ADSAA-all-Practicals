#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Item {
    int value, weight;
};

bool cmp(Item a, Item b) {
    return (double)a.value/a.weight > (double)b.value/b.weight;
}

int main() {
    vector<Item> items = {
        {60, 10}, {100, 20}, {120, 30}
    };

    int capacity = 50;
    double totalValue = 0;

    sort(items.begin(), items.end(), cmp);

    for (auto item : items) {
        if (capacity >= item.weight) {
            capacity -= item.weight;
            totalValue += item.value;
        } else {
            totalValue += item.value * ((double)capacity/item.weight);
            break;
        }
    }

    cout << "Maximum Value: " << totalValue;
}
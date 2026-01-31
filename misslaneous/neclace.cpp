#include <iostream>
#include <vector>

using namespace std; // Allows us to use standard library components without std::

void shiftNecklace(vector<int>& pearls, int k) {
    int n = pearls.size();
    // Normalize k to avoid unnecessary full rotations
    k = k % n; // Handle cases where k >= n
    // Create a new vector to hold the shifted pearls
    vector<int> shifted(n);

    // Perform the shifting
    for (int i = 0; i < n; ++i) {
        // Calculate the new position for each pearl
        int newPosition = (i + n - k) % n;
        shifted[newPosition] = pearls[i];
    }

    // Update the original pearls vector with the shifted values
    pearls = shifted;
}

int main() {
    vector<int> pearls = {10, 1, 2, 9, 8, 2}; // Original necklace
    int k = 5; // Number of positions to shift

    shiftNecklace(pearls, k);

    // Output the modified necklace
    for (int pearl : pearls) {
        cout << pearl << " ";
    }
    cout << endl;

    return 0;
}

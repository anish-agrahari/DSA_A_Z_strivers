class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> on;

        for (int bulb : bulbs) {
            if (on.count(bulb)) {
                on.erase(bulb);
            } else {
                on.insert(bulb);
            }
        }

        return vector<int>(on.begin(), on.end());
    }
};
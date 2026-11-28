class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        vector<int> freq(n + 1, 0);
        int min_price = 2e9;
        
        for (const auto& item : items) {
            freq[item[0]]++;
            min_price = min(min_price, item[1]);
        }
        
        vector<int> mult_count(n + 1, 0);
        for (int f = 1; f <= n; ++f) {
            if (freq[f] == 0) continue;
            for (int m = f; m <= n; m += f) {
                mult_count[f] += freq[m];
            }
        }
        
        vector<pair<int, int>> sorted_items(n);
        for (int i = 0; i < n; ++i) {
            sorted_items[i] = {items[i][1], items[i][0]};
        }
        sort(sorted_items.begin(), sorted_items.end());
        
        long long rem_budget = budget;
        long long total_items = 0;
        
        for (const auto& [price, factor] : sorted_items) {
            if (price >= min_price * 2) {
                break;
            }
            long long gain = mult_count[factor] - 1;
            if (gain <= 0) continue;
            
            long long can_buy = min(gain, rem_budget / price);
            total_items += can_buy * 2;
            rem_budget -= can_buy * price;
            
            if (can_buy < gain) {
                break;
            }
        }
        
        total_items += rem_budget / min_price;
        
        return total_items;
    }
};
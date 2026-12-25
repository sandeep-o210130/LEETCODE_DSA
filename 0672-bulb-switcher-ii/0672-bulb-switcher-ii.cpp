class Solution {
public:
    int flipLights(int n, int presses) {
        set<vector<int>> visited, next;
        vector<int> arr;

        for (int i = 0; i < min(n, 3); i++)
            arr.push_back(0);

        visited.insert(arr);

        while (presses--) {
            next = visited;
            visited.clear();

            for (auto current : next) {
                vector<int> newArr = current;

                // Flip all bulbs
                for (int j = 0; j < min(n, 3); j++)
                    newArr[j] = !newArr[j];
                visited.insert(newArr);

                // Flip odd positions
                newArr = current;
                for (int j = 0; j < min(n, 3); j += 2)
                    newArr[j] = !newArr[j];
                visited.insert(newArr);

                // Flip even positions
                newArr = current;
                for (int j = 1; j < min(n, 3); j += 2)
                    newArr[j] = !newArr[j];
                visited.insert(newArr);

                // Flip positions 3k (0-based)
                newArr = current;
                for (int j = 0; j < min(n, 3); j += 3)
                    newArr[j] = !newArr[j];
                visited.insert(newArr);
            }
        }

        return visited.size();
    }
};
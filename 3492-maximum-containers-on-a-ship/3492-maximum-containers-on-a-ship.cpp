class Solution {
public:
    int maxContainers(int n, int w, int maxWeight) {
        int total=n*n;
        int weight=maxWeight/w;
          return min(total,weight);
    }
  
};
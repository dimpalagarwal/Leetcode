class Solution {
public:
    bool isRectangleOverlap(vector<int>& rec1, vector<int>& rec2) {
        int x1 = rec1[0];
        int x2 = rec1[2];

        int y1 = rec1[1];
        int y2 = rec1[3];

        bool overlapX = (rec2[0] < x2 && rec2[2] > x1);
        bool overlapY = (rec2[1] < y2 && rec2[3] > y1);

        return overlapX && overlapY;
    }
};
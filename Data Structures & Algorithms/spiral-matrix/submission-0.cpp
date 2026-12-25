class Solution {
public:
    /*
    Each axis reads cells in a decreasing order of one on each direction switch. 
    4x3 grid:
    r4, d2, l3, u1, r2
    sideways: 4, 3, 2
    vertical: 2, 1

    axis decrement for the next traversal
    */
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int sideways = matrix[0].size();
        int vertical = matrix.size() - 1;

        vector<int> readout;
        array<pair<int,int>, 4> dirs{{{1,0}, {0,1}, {-1,0}, {0,-1}}}; // right down left up (x,y)
        int dir_x, dir_y, dir = 0, read;
        int x=-1, y=0;

        while (true) {
            dir_x = dirs[dir].first;
            dir_y = dirs[dir].second;
            if (dir_y == 0) {
                read = sideways;
                --sideways;
            } else {
                read = vertical;
                --vertical;
            }
            ++dir %= 4;

            if (read == 0) break;

            while (read) {
                x += dir_x;
                y += dir_y;
                readout.push_back(matrix[y][x]);
                --read;
            }     
        }

        return readout;
    }
};
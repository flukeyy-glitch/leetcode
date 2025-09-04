#include <string>
using namespace std;

class Solution {
public:
    string convert(string s, int numRows) {
      int str_size = s.size();
      string output_str = "";
      int jump = 2 * (numRows - 1);

      if (str_size == 1 || numRows == 1)
        return s;
      
      for (int curRow = 0; curRow < numRows; curRow++) {
        if (curRow != 0 && curRow != numRows - 1) {
          for (int curIndexLeft = curRow, curIndexRight = curRow + 2 * (numRows - curRow - 1); (curIndexRight < str_size || curIndexLeft < str_size); curIndexLeft += jump, curIndexRight += jump) {
           
            if (curIndexLeft < str_size) {
              output_str += s[curIndexLeft];
            }
            if (curIndexRight < str_size) {
              output_str += s[curIndexRight];
            }
          }
        }

        else {
          for (int curIndex = curRow; curIndex < str_size; curIndex += jump) {
            output_str += s[curIndex];
          }
        }

      }
      
      return output_str;
    }
};

#include <string>
using namespace std;

class Solution {
public:
    string longestPalindrome(string s) {
      int string_len = s.size();
      int left_index = 0, right_index = 0;
      int highest_len = 0, curr_len = 0;
      string temp_string, output_string;
      
      for (int i = 0; i < string_len; i++) {
        left_index = i; right_index = i;
        temp_string = ""; curr_len = 0;

        while (left_index >= 0 && right_index < string_len) {
          if (left_index == right_index) {
            temp_string += s[left_index];
            curr_len = 1;
            left_index--; right_index++;
          }

          else if (s[left_index] == s[right_index]) {
            temp_string = s[left_index] + temp_string + s[right_index];
            curr_len += 2;
            left_index--; right_index++;
          } 

          else {
            left_index = -1; right_index = string_len;
          }
        }

        if (curr_len > highest_len) {
          output_string = temp_string;
          highest_len = curr_len;
        }
      }

      for (int i = 0; i < string_len - 1; i++) {
        left_index = i; right_index = i + 1;
        temp_string = ""; curr_len = 0;

        while (left_index >= 0 && right_index < string_len) {

          if (s[left_index] == s[right_index]) {
            temp_string = s[left_index] + temp_string + s[right_index];
            curr_len += 2;
            left_index--; right_index++;
          } 

          else {
            left_index = -1; right_index = string_len;
          }
        }

        if (curr_len > highest_len) {
          output_string = temp_string;
          highest_len = curr_len;
        }
      }

      return output_string;
    }
};

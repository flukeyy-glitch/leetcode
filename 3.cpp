#include <unordered_map>
#include <string>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
      int highest_length = 0, current_length = 0, left_index = 0, curr_index = 0;
      unordered_map<char, int> hash_map;

      for (char c : s) {
        if (hash_map.find(c) != hash_map.end()) {
          if (current_length > highest_length)
              highest_length = current_length;
          
          if (hash_map[c] > left_index)
            left_index = hash_map[c];
          
          hash_map[c] = curr_index;
          current_length = curr_index - left_index;

        } else {
          hash_map[c] = curr_index;
          current_length++;
        }

        curr_index++;
      }

      if (current_length > highest_length)
        highest_length = current_length;

      return highest_length;
    }
};

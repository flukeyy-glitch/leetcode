#include <vector>
using namespace std;

class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
      int vec1_size = nums1.size(), vec2_size = nums2.size();
      int vec3_size = nums1.size() + nums2.size();
      vector<int> nums3;
      double median;
      int index1 = 0, index2 = 0;

      while (true) {
        if (index1 == vec1_size) {
          while (index2 != vec2_size) {
            nums3.push_back(nums2[index2]);
            index2++;
          }
          break;
        } else if (index2 == vec2_size) {
          while (index1 != vec1_size) {
            nums3.push_back(nums1[index1]);
            index1++;
          }
          break;
        }

        if (nums1[index1] <= nums2[index2]) {
          nums3.push_back(nums1[index1]);
          index1++;
        } else {
          nums3.push_back(nums2[index2]);
          index2++;
        }
      }

      if (vec3_size % 2 == 0) {
        median = (nums3[vec3_size / 2 - 1] + nums3[vec3_size / 2]) / double (2);
      } else {
        median = double (nums3[vec3_size / 2]);
      }

      return median;

    }
};

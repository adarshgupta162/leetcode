
class Solution {
public:
    bool isPalindrome(string s) {
        int i = 0, j = s.size() - 1;

        while (i < j) {

            // Skip non-alphanumeric characters from left
            if (!((s[i] >= 'A' && s[i] <= 'Z') ||
                  (s[i] >= 'a' && s[i] <= 'z') ||
                  (s[i] >= '0' && s[i] <= '9'))) {
                i++;
                continue;
            }

            // Skip non-alphanumeric characters from right
            if (!((s[j] >= 'A' && s[j] <= 'Z') ||
                  (s[j] >= 'a' && s[j] <= 'z') ||
                  (s[j] >= '0' && s[j] <= '9'))) {
                j--;
                continue;
            }

            char ch1 = s[i];
            char ch2 = s[j];

            // Convert uppercase to lowercase
            if (ch1 >= 'A' && ch1 <= 'Z')
                ch1 += 32;

            if (ch2 >= 'A' && ch2 <= 'Z')
                ch2 += 32;

            if (ch1 != ch2)
                return false;

            i++;
            j--;
        }

        return true;
    }
};

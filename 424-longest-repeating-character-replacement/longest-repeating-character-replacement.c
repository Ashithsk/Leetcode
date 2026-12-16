int characterReplacement(char* s, int k) {
    int count[26] = {0};
    int left = 0;
    int max_freq = 0;
    int max_len = 0;

    for (int right = 0; s[right] != '\0'; right++) {
        // Increment count for the current character
        int current_char = s[right] - 'A';
        count[current_char]++;

        // Track the maximum frequency of any single character in the window
        if (count[current_char] > max_freq) {
            max_freq = count[current_char];
        }

        // If replacements needed exceed k, shrink the window from the left
        if ((right - left + 1) - max_freq > k) {
            count[s[left] - 'A']--;
            left++;
        }

        // Update the maximum valid window length found so far
        int current_len = right - left + 1;
        if (current_len > max_len) {
            max_len = current_len;
        }
    }

    return max_len;
}

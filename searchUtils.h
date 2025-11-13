#ifndef SEARCH_UTILS_H
#define SEARCH_UTILS_H

#include <vector>

/**
 * Linear search algorithm
 * @param arr The array to search in
 * @param key The element to search for
 * @param comparisons Output parameter to count comparisons
 * @return Index of key if found, -1 otherwise
 */
int linearSearch(std::vector<int>& arr, int key, int& comparisons) {
    // Reset comparison counter
    comparisons = 0;
    
    // Iterate through each element
    for (int i = 0; i < arr.size(); i++) {
        // Count each comparison
        comparisons++;
        
        // Check if current element is the key
        if (arr[i] == key) {
            return i;  // Found the key, return its index
        }
    }
    
    // Key not found
    return -1;
}

/**
 * Binary search algorithm (iterative implementation)
 * @param arr The sorted array to search in
 * @param key The element to search for
 * @param comparisons Output parameter to count comparisons
 * @return Index of key if found, -1 otherwise
 */
int binarySearch(const std::vector<int>& arr, int key, int& comparisons) {
    // Reset comparison counter
    comparisons = 0;
    
    // Initialize search boundaries
    int left = 0;
    int right = arr.size() - 1;
    
    // Continue searching while valid range exists
    while (left <= right) {
        // Calculate middle index (avoiding overflow)
        int mid = left + (right - left) / 2;
        
        // Count comparison
        comparisons++;
        
        // Check if middle element is the key
        if (arr[mid] == key) {
            return mid;  // Found the key
        }
        
        // Adjust search boundaries
        if (arr[mid] < key) {
            left = mid + 1;  // Search in right half
        } else {
            right = mid - 1;  // Search in left half
        }
    }
    
    // Key not found
    return -1;
}

/**
 * Generate a sorted vector of consecutive integers
 * @param n Size of the vector to generate
 * @return Vector containing integers from 1 to n
 */
std::vector<int> generateSortedVector(int n) {
    // Create vector with reserved capacity
    std::vector<int> result;
    result.reserve(n);
    
    // Fill vector with consecutive integers
    for (int i = 1; i <= n; i++) {
        result.push_back(i);
    }
    
    return result;
}

#endif // SEARCH_UTILS_H

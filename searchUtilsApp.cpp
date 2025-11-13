#include <iostream>
#include <iomanip>
#include <chrono>
#include "searchUtils.h"

/**
 * Main application to test and compare search algorithms
 */
int main() {
    // Get vector size from user
    int n;
    std::cout << "Enter the size of the vector: ";
    std::cin >> n;
    
    // Generate sorted vector
    std::cout << "\nGenerating sorted vector of size " << n << "...\n";
    auto arr = generateSortedVector(n);
    
    // Variables for comparison counting
    int linComp, binComp;
    
    // Test case 1: Searching for existing element (best case - first element)
    int key1 = 1;
    std::cout << "\n--- Test Case 1: Searching for existing element (first) ---\n";
    
    // Linear search
    auto start = std::chrono::high_resolution_clock::now();
    int linIndex1 = linearSearch(arr, key1, linComp);
    auto end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double, std::micro> linDuration = end - start;
    
    // Binary search
    start = std::chrono::high_resolution_clock::now();
    int binIndex1 = binarySearch(arr, key1, binComp);
    end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double, std::micro> binDuration = end - start;
    
    // Output results
    std::cout << "Linear search: Found at index " << linIndex1 
              << ", comparisons = " << linComp
              << ", time = " << std::fixed << std::setprecision(2) << linDuration.count() << " μs\n";
    
    std::cout << "Binary search: Found at index " << binIndex1 
              << ", comparisons = " << binComp
              << ", time = " << std::fixed << std::setprecision(2) << binDuration.count() << " μs\n";
    
    // Test case 2: Searching for existing element (middle)
    int key2 = n / 2;
    std::cout << "\n--- Test Case 2: Searching for existing element (middle) ---\n";
    
    // Linear search
    start = std::chrono::high_resolution_clock::now();
    int linIndex2 = linearSearch(arr, key2, linComp);
    end = std::chrono::high_resolution_clock::now();
    linDuration = end - start;
    
    // Binary search
    start = std::chrono::high_resolution_clock::now();
    int binIndex2 = binarySearch(arr, key2, binComp);
    end = std::chrono::high_resolution_clock::now();
    binDuration = end - start;
    
    // Output results
    std::cout << "Linear search: Found at index " << linIndex2 
              << ", comparisons = " << linComp
              << ", time = " << std::fixed << std::setprecision(2) << linDuration.count() << " μs\n";
    
    std::cout << "Binary search: Found at index " << binIndex2 
              << ", comparisons = " << binComp
              << ", time = " << std::fixed << std::setprecision(2) << binDuration.count() << " μs\n";
    
    // Test case 3: Worst case - element doesn't exist
    int key3 = n + 1;
    std::cout << "\n--- Test Case 3: Worst case (element doesn't exist) ---\n";
    
    // Linear search
    start = std::chrono::high_resolution_clock::now();
    int linIndex3 = linearSearch(arr, key3, linComp);
    end = std::chrono::high_resolution_clock::now();
    linDuration = end - start;
    
    // Binary search
    start = std::chrono::high_resolution_clock::now();
    int binIndex3 = binarySearch(arr, key3, binComp);
    end = std::chrono::high_resolution_clock::now();
    binDuration = end - start;
    
    // Output results
    std::cout << "Linear search: Element not found, comparisons = " << linComp
              << ", time = " << std::fixed << std::setprecision(2) << linDuration.count() << " μs\n";
    
    std::cout << "Binary search: Element not found, comparisons = " << binComp
              << ", time = " << std::fixed << std::setprecision(2) << binDuration.count() << " μs\n";
    
    return 0;
}

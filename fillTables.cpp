#include <iostream>
#include <iomanip>
#include <fstream>
#include <chrono>
#include "searchUtils.h"

/**
 * Program to generate data for search algorithm analysis tables
 */
int main() {
    // Define vector sizes to test
    std::vector<int> sizes = {10000, 20000, 30000, 40000, 50000, 60000, 70000, 80000, 90000, 100000};
    
    // Create output file for CSV data
    std::ofstream csvFile("search_results.csv");
    csvFile << "Algorithm,Vector Size,Case,Comparisons\n";
    
    // Print header for linear search table
    std::cout << "\n=== LINEAR SEARCH ANALYSIS ===\n";
    std::cout << "+" << std::string(60, '-') << "+\n";
    std::cout << "|" << std::setw(15) << "Vector Size" << " | "
              << std::setw(20) << "Best Case (First)" << " | "
              << std::setw(20) << "Worst Case (Not Found)" << " |\n";
    std::cout << "+" << std::string(60, '-') << "+\n";
    
    // Test linear search for different vector sizes
    for (int size : sizes) {
        // Generate sorted vector
        auto arr = generateSortedVector(size);
        
        // Best case - first element
        int bestComp = 0;
        int bestKey = 1;
        linearSearch(arr, bestKey, bestComp);
        
        // Worst case - element doesn't exist
        int worstComp = 0;
        int worstKey = size + 1;
        linearSearch(arr, worstKey, worstComp);
        
        // Print results
        std::cout << "|" << std::setw(15) << size << " | "
                  << std::setw(20) << bestComp << " | "
                  << std::setw(20) << worstComp << " |\n";
        
        // Write to CSV
        csvFile << "Linear," << size << ",Best," << bestComp << "\n";
        csvFile << "Linear," << size << ",Worst," << worstComp << "\n";
    }
    
    std::cout << "+" << std::string(60, '-') << "+\n\n";
    
    // Print header for binary search table
    std::cout << "\n=== BINARY SEARCH ANALYSIS ===\n";
    std::cout << "+" << std::string(60, '-') << "+\n";
    std::cout << "|" << std::setw(15) << "Vector Size" << " | "
              << std::setw(20) << "Best Case (Middle)" << " | "
              << std::setw(20) << "Worst Case (Not Found)" << " |\n";
    std::cout << "+" << std::string(60, '-') << "+\n";
    
    // Test binary search for different vector sizes
    for (int size : sizes) {
        // Generate sorted vector
        auto arr = generateSortedVector(size);
        
        // Best case - middle element (for binary search)
        int bestComp = 0;
        int bestKey = size / 2;
        binarySearch(arr, bestKey, bestComp);
        
        // Worst case - element doesn't exist
        int worstComp = 0;
        int worstKey = size + 1;
        binarySearch(arr, worstKey, worstComp);
        
        // Print results
        std::cout << "|" << std::setw(15) << size << " | "
                  << std::setw(20) << bestComp << " | "
                  << std::setw(20) << worstComp << " |\n";
        
        // Write to CSV
        csvFile << "Binary," << size << ",Best," << bestComp << "\n";
        csvFile << "Binary," << size << ",Worst," << worstComp << "\n";
    }
    
    std::cout << "+" << std::string(60, '-') << "+\n";
    std::cout << "\nResults have been saved to search_results.csv\n";
    
    // Close CSV file
    csvFile.close();
    
    return 0;
}

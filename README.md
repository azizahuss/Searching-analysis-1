# Search Algorithms Analysis

This project implements and analyzes the performance characteristics of linear and binary search algorithms. It includes implementations of both algorithms, testing utilities, and visualization of the results.

## Project Structure

### Core Files
- `searchUtils.h` - Header file containing implementations of:
  - Linear search algorithm
  - Binary search algorithm (iterative implementation)
  - Utility function to generate sorted vectors

- `searchUtilsApp.cpp` - Interactive test application that:
  - Allows user to specify vector size
  - Tests both algorithms with different test cases
  - Measures and reports number of comparisons and execution time

- `fillTables.cpp` - Data generation utility that:
  - Tests both algorithms with various vector sizes
  - Generates formatted tables for analysis
  - Exports results to CSV for further processing


## Algorithm Complexity Analysis

### Linear Search
- **Time Complexity**: O(n)
- **Space Complexity**: O(1)
- **Characteristics**: Simple implementation but inefficient for large datasets
- **Relationship**: Linear relationship between input size and comparisons

### Binary Search
- **Time Complexity**: O(log n)
- **Space Complexity**: O(1) for iterative implementation
- **Characteristics**: Requires sorted input but highly efficient for large datasets
- **Relationship**: Logarithmic relationship between input size and comparisons

## Building and Running

```bash
# Compile the main application
g++ -o searchUtilsApp searchUtilsApp.cpp -std=c++11

# Run the application
./searchUtilsApp

# Compile the table generator
g++ -o fillTables fillTables.cpp -std=c++11

# Generate analysis data
./fillTables
```

## Results

The analysis confirms the theoretical complexity of both algorithms:

- Linear search performs exactly n comparisons in the worst case
- Binary search performs approximately log₂(n) comparisons in the worst case

For large datasets (n=100,000), binary search requires only 17 comparisons while linear search requires 100,000 comparisons, demonstrating the dramatic efficiency advantage of binary search for sorted data.

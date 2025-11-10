// Include the standard input/output stream library for using std::cout and std::endl.
#include <iostream>
// Include the vector container from the Standard Template Library (STL) to use dynamic arrays.
#include <vector>

// The entry point of the program. Execution begins here.
int main()
{
  // Declare a vector named 'v' that will hold integers.
  // This creates an empty dynamic array capable of storing int values.
  std::vector<int> v;
  // Add the integer 5 to the end of the vector.
  // After this, v contains: [5]
  v.push_back(5);
  // Add the integer 2 to the end of the vector.
  // After this, v contains: [5, 2]
  v.push_back(2);
  // Add the integer 8 to the end of the vector.
  // After this, v contains: [5, 2, 8]
  v.push_back(8);
  // Begin a range-based for loop to iterate over each element in the vector 'v'.
  // The variable 'i' will take on the value of each element in sequence.
  for (auto i : v)
  {
    // Print the current element 'i' followed by a space.
    // This will output: "5 2 8 "
    std::cout << i << " ";
  }
  // Print a newline character to move the cursor to the next line.
  // This separates the first output from the second output.
  std::cout << std::endl;
  // Access the element at index 2 (the third element, since indexing starts at 0)
  // and assign it the new value 3.
  // Before this line: v = [5, 2, 8]
  // After this line: v = [5, 2, 3]
  v[2] = 3;
  // Begin another range-based for loop to iterate over each element in the modified vector 'v'.
  for (auto i : v)
  {
    // Print the current element 'i' followed by a space.
    // This will output: "5 2 3 "
    std::cout << i << " ";
  }
  // Print a newline character to move the cursor to the next line after the second output.
  std::cout << std::endl;
  // Return 0 to indicate successful program execution to the operating system.
  return 0;
}
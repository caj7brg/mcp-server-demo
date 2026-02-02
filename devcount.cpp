#include <dirent.h>
#include <iostream>
#include <string>
#include <sys/types.h>

int main() {
  const char *dev_path = "/dev";
  DIR *dir;
  struct dirent *entry;
  int device_count = 0;

  // Open the /dev directory
  dir = opendir(dev_path);

  if (dir == nullptr) {
    std::cerr << "Error: Could not open " << dev_path << " directory"
              << std::endl;
    return 1;
  }

  std::cout << "Counting devices in " << dev_path << "..." << std::endl;

  // Read directory entries
  while ((entry = readdir(dir)) != nullptr) {
    device_count++;
  }

  // Close the directory
  closedir(dir);

  std::cout << "Total number of devices found: " << device_count << std::endl;

  return 0;
}

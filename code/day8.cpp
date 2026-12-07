/*
* Copyright (C) 2026 Rishvanth Prabakar
*
* This program is free software; you can redistribute it and/or modify
* it under the terms of the GNU General Public License as published by
* the Free Software Foundation; either version 2 of the License, or
* (at your option) any later version.
*
* This program is distributed in the hope that it will be useful,
* but WITHOUT ANY WARRANTY; without even the implied warranty of
* MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
* GNU General Public License for more details.
*
* You should have received a copy of the GNU General Public License along
* with this program; if not, write to the Free Software Foundation, Inc.,
* 51 Franklin Street, Fifth Floor, Boston, MA 02110-1301 USA.
*/

#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using std::cout;
using std::cerr;
using std::endl;
using std::string;
using std::vector;

struct coord {
  size_t x;
  size_t y;
  size_t z;
};

int
main (int argc, char* argv[]) {
  try {
    
    if (argc != 2) {
      throw std::runtime_error("day8 [infile]");
    }

    // read and parse the input file
    std::ifstream in(argv[1]);
    if (!in) {
      throw std::runtime_error("Cannot open file");
    }

    string line;
    while (getline(in, line)) {
      cout << line << endl;
      coord c;

      size_t first = line.find(',');
      size_t second = line.find(',', first + 1);
      c.x = std::stoi(line.substr(0, first));
      c.y = std::stoi(line.substr(first + 1, second - first - 1));
      c.z = std::stoi(line.substr(second + 1));

      cout << c.x << "\t" << c.y << "\t" << c.z << endl;
    }


    in.close();
  }
  catch (const std::exception &e) {
    cerr << "ERROR: " << e.what() << endl;
    return EXIT_FAILURE;
  }
  return EXIT_SUCCESS;
}

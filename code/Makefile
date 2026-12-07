#
#   Copyright (C) 2025 Rishvanth Prabakar
#
#   Authors: Rish Prabakar
#
#   This program is free software: you can redistribute it and/or modify
#   it under the terms of the GNU General Public License as published by
#   the Free Software Foundation, either version 3 of the License, or
#   (at your option) any later version.
#
#   This program is distributed in the hope that it will be useful,
#   but WITHOUT ANY WARRANTY; without even the implied warranty of
#   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
#   GNU General Public License for more details.
#
#   You should have received a copy of the GNU General Public License
#   along with this program.  If not, see <http://www.gnu.org/licenses/>.
#

PROGS = day1 day2 day3 day4 day5 day6 day7 day8

CXX = g++
CXXFLAGS = -Wall -std=c++11
OPTFLAGS = -O2
DEBUGFLAGS = -g

ifdef OPT
CXXFLAGS += $(OPTFLAGS)
endif

ifdef DEBUG
CXXFLAGS += $(DEBUGFLAGS)
endif

all: $(PROGS)


clean:
	rm $(PROGS) *.o

.PHONY: clean

CXX = g++
CXXFLAGS = -pedantic -std=c++11 -Wall -Wextra -I./include

.PHONY: all clean

all: iteration

iteration: iteration.o
	$(CXX) $^ -o $@

iteration.o: src/iteration.cpp 
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f iteration  *.o
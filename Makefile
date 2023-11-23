CXX = g++
CXXFLAGS = -pedantic -std=c++11 -Wall -Wextra -I./include

.PHONY: all clean

all: iteration vector

iteration: iteration.o
	$(CXX) $^ -o $@

vector : vector.o 
	$(CXX) $^ -o $@

iteration.o: src/iteration.cpp 
	$(CXX) $(CXXFLAGS) -c $< -o $@

vector.o : src/vector.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f iteration *.o
	rm -f vector 
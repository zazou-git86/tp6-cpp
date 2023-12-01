CXX = g++
CXXFLAGS = -pedantic -std=c++11 -Wall -Wextra -I./include

.PHONY: all clean

all: iteration vector queue map algo

algo: algo.o
	$(CXX) $^ -o $@

map : map.o
	$(CXX) $^ -o $@

queue: queue.o
	$(CXX) $^ -o $@

iteration: iteration.o
	$(CXX) $^ -o $@

vector : vector.o 
	$(CXX) $^ -o $@

map.o: src/map.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

queue.o : src/queue.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@ 

algo.o : src/algo.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@ 

iteration.o: src/iteration.cpp 
	$(CXX) $(CXXFLAGS) -c $< -o $@

vector.o : src/vector.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f iteration *.o
	rm -f vector 
	rm -f queue
	rm -f map
	rm -f algo
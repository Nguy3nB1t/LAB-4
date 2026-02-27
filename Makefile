CXX = g++
CXXFLAGS = -std=c++11 -Wall -g

all: examheap

examheap: examheap.cpp heap.cpp heap.h
	$(CXX) $(CXXFLAGS) examheap.cpp heap.cpp -o examheap

clean:
	rm -f examheap examheap.exe

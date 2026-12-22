# Makefile v1 for Lab 9 - single directory build
CXX      = g++
CXXFLAGS = -g -Wall
PROG     = testcmp.exe
OBJ      = testcmp.o mycomplex.o

.PHONY: all clean

all: $(PROG)

$(PROG): $(OBJ)
	$(CXX) $(CXXFLAGS) -o $@ $(OBJ)

testcmp.o: testcmp.cpp mycomplex.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

mycomplex.o: mycomplex.cpp mycomplex.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	-@del /Q *.o 2>NUL
	-@del /Q $(PROG) 2>NUL
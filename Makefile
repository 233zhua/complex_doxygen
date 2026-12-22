# Makefile v2 for Lab 9 - build into bin/ and bin/obj/
CXX      = g++
CXXFLAGS = -g -Wall

BIN      = bin
OBJDIR   = bin/obj
PROG     = $(BIN)/testcmp.exe
OBJ      = $(OBJDIR)/testcmp.o $(OBJDIR)/mycomplex.o

.PHONY: all clean

all: $(PROG)

$(PROG): $(OBJ)
	-@if not exist bin md bin
	$(CXX) $(CXXFLAGS) -o $@ $(OBJ)

$(OBJDIR)/%.o: %.cpp mycomplex.h
	-@if not exist bin\obj md bin\obj
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	-@del /Q bin\obj\*.o 2>NUL
	-@del /Q bin\testcmp.exe 2>NUL
	-@rmdir /S /Q bin 2>NUL
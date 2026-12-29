CXX = clang++
CXXFLAGS = -ggdb3 -pedantic -pedantic-errors -Wall -Wshadow -Werror -Wextra -Weffc++ -Wconversion -Wsign-conversion -std=c++23
CXXFLAGS += -I./include/
LDFLAGS = 

all: bin/main.elf

bin/main.elf: obj/main.o
	$(CXX) $(LDFLAGS) $< -o $@

obj/main.o: src/main.cpp
	$(CXX) -c $(CXXFLAGS) $< -o $@

.PHONY: clean doc
clean:
	rm obj/main.o bin/main.elf

doc: Doxyfile
	doxygen Doxyfile

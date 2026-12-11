CXX       := g++
CXXFLAGS  := -std=c++17 -Wall -Wextra -O2
INCLUDE   := -Iinclude

HEADER    := include/chromix.hpp
EXAMPLE   := examples/basic.cpp
BINARY    := chromix_example

PREFIX    := /usr/local
INCLUDEDIR := $(PREFIX)/include

.PHONY: all install uninstall example clean

all: example

# Install header
install:
	install -Dm644 $(HEADER) $(DESTDIR)$(INCLUDEDIR)/chromix.hpp

# Uninstall header
uninstall:
	rm -f $(DESTDIR)$(INCLUDEDIR)/chromix.hpp

# Compile and run example
example:
	$(CXX) $(CXXFLAGS) $(INCLUDE) $(EXAMPLE) -o $(BINARY)
	./$(BINARY)
	$(MAKE) clean-example

# Remove generated example binary
clean-example:
	rm -f $(BINARY)

# Remove generated files
clean: clean-example

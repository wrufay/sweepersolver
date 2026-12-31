CXX = clang++
CXXFLAGS = -std=c++17 -Wall -Wextra -g -MMD -MP

SRCS = main.cpp board.cpp game.cpp solver.cpp
OBJS = $(SRCS:%.cpp=build/%.o)
TARGET = build/sweepersolver

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) $^ -o $@

build/%.o: %.cpp | build
	$(CXX) $(CXXFLAGS) -c $< -o $@

build:
	mkdir -p build

.PHONY: run clean
run: $(TARGET)
	./$(TARGET)

clean:
	rm -rf build

-include $(OBJS:.o=.d)

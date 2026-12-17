CXX := g++
CXXFLAGS := -Wall -Werror -std=c++17
SRCS := src/packet_filter.cpp src/ring_buffer.cpp src/window_controller.cpp src/main.cpp
OBJS := $(SRCS:.cpp=.o)
EXEC := zcpf

all: $(EXEC)

$(EXEC): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^ -lpthread

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

run: all
	./$(EXEC)

test:
	make check

integration-test:
	make check-integration

check:
	$(MAKE) -C tests/unit

check-integration:
	$(MAKE) -C tests/integration

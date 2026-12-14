CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -g
INCDIR  = -I../include
TARGET = main

SRCS = main.cpp ./src/convertInfix.cpp ./src/calc.cpp ./src/separator.cpp ./src/utility.cpp ./src/yesno.cpp

OBJS    = $(SRCS:.cpp=.o)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@
	
all: $(OBJS) $(TARGET)

clean:
	-rm -f $(OBJS) $(TARGET) *.d

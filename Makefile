CXX = g++
CXXFLAGS = -Wall -std=c++11
TARGET = devcount

all: $(TARGET)

$(TARGET): devcount.cpp
	$(CXX) $(CXXFLAGS) -o $(TARGET) devcount.cpp

clean:
	rm -f $(TARGET)

run: $(TARGET)
	./$(TARGET)

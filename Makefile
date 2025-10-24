CXX = g++
CXXFLAGS = -Wall -std=c++17
TARGET = matrix_program
OBJS = main.o matrix_ops.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp matrix_ops.h
	$(CXX) $(CXXFLAGS) -c main.cpp

matrix_ops.o: matrix_ops.cpp matrix_ops.h
	$(CXX) $(CXXFLAGS) -c matrix_ops.cpp

clean:
	rm -f *.o $(TARGET)

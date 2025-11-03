CXX = g++
CXXFLAGS = -std=c++20 -Iinclude
LDFLAGS = -lftxui-screen -lftxui-dom -lftxui-component

SRC = src/main.cpp src/animacion.cpp
TARGET = programa

all: $(TARGET)

$(TARGET):
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET) $(LDFLAGS)

clean:
	rm -f $(TARGET)



CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra
TARGET = project_mirage
SRCDIR = src
SOURCES = $(SRCDIR)/Main.cpp $(SRCDIR)/Menu.cpp $(SRCDIR)/ArrayModule.cpp \
          $(SRCDIR)/LinkedListModule.cpp $(SRCDIR)/InheritanceModule.cpp \
          $(SRCDIR)/OOPModule.cpp $(SRCDIR)/StudentManagementModule.cpp
OBJECTS = $(SOURCES:.cpp=.o)

.PHONY: all clean run

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CXX) $(OBJECTS) -o $(TARGET)
	@echo "Build complete! Run ./$(TARGET) to start."

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJECTS) $(TARGET)
	@echo "Clean complete!"

run: $(TARGET)
	./$(TARGET)


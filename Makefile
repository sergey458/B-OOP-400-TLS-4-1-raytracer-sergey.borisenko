# Makefile for project

# Compiler settings
CXX = g++

FLAGS = -std=c++17

# Source files
SRCS =	raytracer.cpp								\
		main.cpp									\
		color.cpp									\
		coordinate.cpp								\
		parsing.cpp									\
		lights/src/ambient/ambient.cpp				\
		lights/src/directionnal/directionnal.cpp	\
		primitives/src/sphere/sphere.cpp			\
		primitives/src/plane/plane.cpp				\

# Object files
OBJS = $(SRCS:.cpp=.o)

# Executable file
MAIN = raytracer

.PHONY: clean

all: $(MAIN)

$(MAIN): $(OBJS)
	$(CXX) $(FLAGS) $(OBJS) -o $(MAIN)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(MAIN)

re: fclean all

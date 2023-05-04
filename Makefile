# Makefile for project

# Compiler settings
CXX = g++

FLAGS = -std=c++17

#lights/src/ambient_light/ambient_light.cpp	\
#lights/src/directional_light/directional_light.cpp	\
	   primitives/src/sphere/sphere.cpp	\
	   primitives/src/plane/plane.cpp	\
# Source files
SRCS =	raytracer.cpp	\
		main.cpp			\
		color.cpp		\
		coordinate.cpp	\
		lights/src/ambient/ambient.cpp	\
		lights/src/directionnal/directionnal.cpp	\
		primitives/src/sphere/sphere.cpp	\
		primitives/src/plane/plane.cpp	\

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

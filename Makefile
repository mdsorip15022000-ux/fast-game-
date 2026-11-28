SOURCE = main.c
OUTPUT = index.html

all:
	@mkdir -p build
	@emcc $(SOURCE) -o build/$(OUTPUT) -Os -Wall -s USE_GLFW=3 -s ASYNCIFY -DPLATFORM_WEB

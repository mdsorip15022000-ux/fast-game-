SOURCE = main.c
OUTPUT = index.html
RAYLIB_PATH = raylib/src

all:
	@mkdir -p build
	@emcc $(SOURCE) -o build/$(OUTPUT) -Os -Wall -s USE_GLFW=3 -s ASYNCIFY -DPLATFORM_WEB -I$(RAYLIB_PATH) $(RAYLIB_PATH)/libraylib.web.a

LIB-DIR	= lib/
BUILD-DIR	=	build/

CC	=	gcc
CFLAGS	=	-o $(BUILD-DIR)/main

all: 
	$(CC) main.c $(LIB-DIR)mathutils.c $(LIB-DIR)utils.c $(CFLAGS)

$(BUILD-DIR):
	mkdir build

clean:
	rm -rf $(BUILD-DIR)

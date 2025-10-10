
EXEC = ppmviewer

SRC = main.c ppm.c

CFLAGS = -Wall -std=c11


$(EXEC): $(SRC)
	gcc $(SRC) -o $(EXEC) $(CFLAGS)


clean:
	rm -f $(EXEC)
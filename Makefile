CC = gcc
CFLAGS = -Wall -Wextra
LDLIBS = -lpthread

BIN = kierownik kucharz obsluga

all: $(BIN)

%: src/%.c
	$(CC) $(CFLAGS) -o $@ $< $(LDLIBS)

clean:
	rm -f $(BIN)

.PHONY: all clean
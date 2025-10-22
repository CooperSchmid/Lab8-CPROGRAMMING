CC = gcc
CFLAGS = -Wall -Wextra -std=c11
FOOTBALL = football
TEMP = temp
FOOTBALL_SRC = football.c
TEMP_SRC = temp.c

all: $(FOOTBALL) $(TEMP)

$(FOOTBALL): $(FOOTBALL_SRC)
	$(CC) $(CFLAGS) -o $(FOOTBALL) $(FOOTBALL_SRC)

$(TEMP): $(TEMP_SRC)
	$(CC) $(CFLAGS) -o $(TEMP) $(TEMP_SRC)

run-football: $(FOOTBALL)
	./$(FOOTBALL)

run-temp: $(TEMP)
	./$(TEMP)

clean:
	rm -f $(FOOTBALL) $(TEMP)


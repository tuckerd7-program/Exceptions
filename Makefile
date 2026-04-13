CC=g++
LD=g++
CFLAGS=-I. -c
LDFLAGS=
BASE=lab14-main

.PHONY: all clean cleanwin

all: $(BASE).exe

$(BASE).exe: $(BASE).o
	$(LD) $(LDFLAGS) $(BASE).o  -o $@

$(BASE).o: $(BASE).cc
	$(CC) $(CFLAGS) $<

clean:
	rm -f *.o *.exe

cleanwin:
	del *.o
	del *.exe

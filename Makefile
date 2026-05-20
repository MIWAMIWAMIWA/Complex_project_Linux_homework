all: calculator formatter

#TASK 1 part
calculator: main.o libcalc.a
	gcc -o calculator main.o -L. -lcalc -lm

libcalc.a: calc_math.o
	ar rcs libcalc.a calc_math.o

main.o: main.c calc_math.h
	gcc -c main.c

calc_math.o: calc_math.c calc_math.h
	gcc -c calc_math.c

#TASK 2 part
formatter: libconvert.so uper low

libconvert.so: convert.o
	gcc -shared -o libconvert.so convert.o

convert.o: convert.c convert.h
	gcc -fPIC -c convert.c

uper: uper.o libconvert.so
	gcc -o uper uper.o -L. -lconvert

uper.o: uper.c convert.h
	gcc -c uper.c

low: low.o libconvert.so
	gcc -o low low.o -L. -lconvert

low.o: low.c convert.h
	gcc -c low.c

install: libconvert.so
	sudo cp libconvert.so /usr/local/lib/
	sudo ldconfig
	@echo "Copying libconvert.so to /usr/local/lib and updating with ldconfig"

uninstall:
	sudo rm -f /usr/local/lib/libconvert.so
	sudo ldconfig
	@echo "Removing libconvert.so from /usr/local/lib and updating with ldconfig"

clean:
	rm -f *.o *.a *.so calculator uper low
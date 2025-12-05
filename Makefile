WIDTH ?= 5
HEIGHT ?= 4
MANSUBA_FLAGS = -DWIDTH=$(WIDTH) -DHEIGHT=$(HEIGHT)
CFLAGS = -Wall -Wextra -std=c99 -g3 -Isrc $(MANSUBA_FLAGS)

#all: project

#%.o: %.c
#	gcc -c $(CFLAGS) $<

#project: src/main.o src/geometry.o # (Add your dependency here, e.g "project.o")
#	 gcc src/main.o src/geometry.o -o project # (Add your compile command here, e.g "gcc $(CFLAGS) project.o -o project")

project: project.o geometry.o world.o neighbors.o moves.o ensemble.o pieces.o posinit.o random.o victoires.o boucle_de_jeu.o
	gcc $(CFLAGS) -o project $^

project.o: src/project.c
	gcc $(CFLAGS) -c $^


boucle_de_jeu.o: src/boucle_de_jeu.c
	gcc $(CFLAGS) -c $^


geometry.o: src/geometry.c
	gcc $(CFLAGS) -c $^


world.o: src/world.c
	gcc $(CFLAGS) -c $^


neighbors.o: src/neighbors.c
	gcc $(CFLAGS) -c $^


ensemble.o: src/ensemble.c
	gcc $(CFLAGS) -c $^


moves.o: src/moves.c
	gcc $(CFLAGS) -c $^


random.o: src/random.c
	gcc $(CFLAGS) -c $^

pieces.o: src/pieces.c
	gcc $(CFLAGS) -c $^


posinit.o: src/posinit.c
	gcc $(CFLAGS) -c $^


victoires.o: src/victoires.c
	gcc $(CFLAGS) -c $^


test:  test.o test_geometry.o geometry.o world.o test_world.o test_neighbors.o neighbors.o test_moves.o moves.o test_pieces.o  pieces.o test_posinit.o posinit.o random.o test_random.o test_boucle_de_jeu.o boucle_de_jeu.o
	gcc $(CFLAGS) -o test_ $^

test.o: tst/test.c
	gcc $(CFLAGS) -c $^

test_posinit.o: tst/test_posinit.c
	gcc $(CFLAGS) -c $^

test_pieces.o: tst/test_pieces.c
	gcc $(CFLAGS) -c $^

test_random.o: tst/test_random.c
	gcc $(CFLAGS) -c $^

test_moves.o: tst/test_moves.c
	gcc $(CFLAGS) -c $^

test_neighbors.o: tst/test_neighbors.c
	gcc $(CFLAGS) -c $^

test_world.o: tst/test_world.c
	gcc $(CFLAGS) -c $^

test_geometry.o: tst/test_geometry.c
	gcc $(CFLAGS) -c $^

test_boucle_de_jeu.o: tst/test_boucle_de_jeu.c
	gcc $(CFLAGS) -c $^




# (Add your dependency here, e.g "test.o")



#	# (Add your compile command here, e.g "gcc $(CFLAGS) test.o -o test_project")

clean:
	rm -f *.o *~

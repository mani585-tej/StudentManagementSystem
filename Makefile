outfile: main.o stud_add.o stud_del.o stud_mod.o stud_save.o stud_sort.o stud_show.o stud_exit.o
		cc student.h main.c stud_add.c stud_del.c stud_mod.c stud_save.c stud_sort.c stud_show.c stud_exit.c -o outfile
main.o: main.c
	cc -c main.c
stud_add.o: stud_add.c
	cc -c stud_add.c
stud_del.o: stud_del.c
	cc -c stud_del.c
stud_mod.o: stud_mod.c
	cc -c stud_mod.c
stud_save.o: stud_save.c
	cc -c stud_save.c
stud_sort.o: stud_sort.c
	cc -c stud_sort.c
stud_show.o: stud_show.c
	cc -c stud_show.c
stud_exit.o: stud_exit.c
	cc -c stud_exit.c


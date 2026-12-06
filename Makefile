GCC = gcc
SRC = ./src/
INCLUDE = ./include/


LIMPAR = rm -f
OBJETOS = ./objs/
EXECUTAVEL = ocorrencias_policiais

all: $(SRC)main.c menus.o utils.o listas.o arquivos.o relatorios.o aux.o consultas.o
	$(GCC) $(SRC)main.c \
	$(OBJETOS)menus.o \
	$(OBJETOS)utils.o \
	$(OBJETOS)listas.o \
	$(OBJETOS)arquivos.o \
	$(OBJETOS)relatorios.o \
	$(OBJETOS)aux.o \
	$(OBJETOS)consultas.o \
	-o $(EXECUTAVEL)

menus.o: $(SRC)menus.c $(INCLUDE)menus.h
	$(GCC) -c $(SRC)menus.c -o $(OBJETOS)menus.o

utils.o: $(SRC)utils.c $(INCLUDE)utils.h
	$(GCC) -c $(SRC)utils.c -o $(OBJETOS)utils.o 

listas.o: $(SRC)listas.c $(INCLUDE)listas.h
	$(GCC) -c $(SRC)listas.c -o $(OBJETOS)listas.o

arquivos.o: $(SRC)arquivos.c $(INCLUDE)arquivos.h 
	$(GCC) -c $(SRC)arquivos.c -o $(OBJETOS)arquivos.o

relatorios.o: $(SRC)relatorios.c $(INCLUDE)relatorios.h
	$(GCC) -c $(SRC)relatorios.c -o $(OBJETOS)relatorios.o

aux.o: $(SRC)aux.c $(INCLUDE)aux.h
	$(GCC) -c $(SRC)aux.c -o $(OBJETOS)aux.o

consultas.o: $(SRC)consultas.c $(INCLUDE)consultas.h
	$(GCC) -c $(SRC)consultas.c -o $(OBJETOS)consultas.o

remover:
	$(LIMPAR) $(OBJETOS)*

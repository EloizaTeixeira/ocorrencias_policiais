GCC = gcc 
SRC = ./src/


LIMPAR = rm -f
OBJETOS = ./objs/
EXECUTAVEL = ocorrencias_policiais

all: $(SRC)main.c 
	$(GCC) $(SRC)main.c -o $(EXECUTAVEL)


remover:
	$(LIMPAR) $(OBJETOS)*

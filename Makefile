all: compilar rodar

compilar:
	gcc testes/teste_lista.c src/lista.c -I include -o teste

rodar:
	./teste

compilar_pilha:
	gcc testes/teste_pilha.c src/pilha.c -I include -o teste_pilha

rodar_pilha:
	./teste_pilha

pilha: compilar_pilha rodar_pilha

compilar_fila:
	gcc testes/teste_fila.c src/fila.c -I include -o teste_fila

rodar_fila:
	./teste_fila

fila: compilar_fila rodar_fila

compilar_arvore:
	gcc testes/teste_arvore.c src/arvore.c -I include -o teste_arvore

rodar_arvore:
	./teste_arvore

arvore: compilar_arvore rodar_arvore		
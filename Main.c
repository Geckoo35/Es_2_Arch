#include <stdio.h>

int main()
{
	//unsigned int a, b, somma; //dichiarazione di tre variabili double word di cui due iniziallizzate

	//a = 2;
	//b = 556;

	//__asm {
	//	mov eax, a //accesso alle zone di memoria corrispondenti alle variabili tramite indirizzamento diretto
	//	add eax, b
	//	mov somma, eax
	//}

	//printf("il risultato e': %u\n", somma);

	//------------------------------------------------------------------

	/*unsigned short Num1 = 2;
	unsigned short Num2 = 5; 
	unsigned short Prodotto = 0;

	__asm {
		mov ax, Num1
		imul Num2
		mov Prodotto, ax
	}

	printf("il risultato e': %u\n", Prodotto);*/

	//------------------------------------------------------------------

	/*unsigned short Num = 49;
	unsigned short radice = 0;

	__asm {
		fild Num
		fsqrt
		fistp radice
	}

	printf("il risultato e': %u\n", radice);*/

	//------------------------------------------------------------------

	//char stringa[] = "Questa è una stringa";
	//int lunghezza = sizeof(stringa) - 1; // -1 per escludere il carattere di terminazione null
	//char carattere = 'z';
	//int posizione = -1;

	//__asm {
	//	mov ecx, lunghezza
	//	//Mov ebx, stringa
	//	mov al, carattere
	//	xor esi, esi

	//ricerca :
	//	//CMP al, [ebx + esi]
	//	cmp al, stringa[esi]
	//		je trovato

	//	inc esi
	//	loop ricerca
	//	jmp fine

	//trovato:
	//	inc esi
	//	mov posizione, esi
	//fine:
	//}

	//printf("Il carattere '%c' si trova alla posizione: %d\n", carattere, posizione);

	//------------------------------------------------------------------

	//unsigned int num = 0x80000001;
	//unsigned int Ris;

	//__asm {
	//	mov eax, num

	//	cmp eax, 1
	//	je e_potenza

	//	cmp eax, 0
	//	jle non_potenza

	//	mov ebx, 2

	//diiv:
	//	xor edx, edx //azzeramento del registro edx per evitare problemi con il segno durante la divisione
	//	div ebx

	//	cmp edx, 0
	//	jne non_potenza

	//	cmp eax, 1
	//	je e_potenza

	//	jmp diiv


	//e_potenza :
	//	mov Ris, 1
	//	jmp fine

	//non_potenza :
	//	mov Ris, 0

	//fine:
	//}

	//printf("ris=%d\n", Ris);

	//------------------------------------------------------------------

	//int vettore[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 1, 2, 3, -3, -2, -1 };
	//unsigned int Lung = sizeof(vettore) / sizeof(int);
	//int somma;
	//int media;

	//__asm {
	//	mov ecx, Lung
	//	lea esi, vettore
	//	xor eax, eax //inizializzazione del registro eax a zero per accumulare la somma
	//somma_loop :
	//	add eax, [esi + ecx * 4 - 4]
	//	loop somma_loop //ripetizione del ciclo per tutti gli elementi del vettore

	//	mov somma, eax
	//	xor edx, edx //azzeramento del registro edx per evitare problemi con il segno durante la divisione
	//	idiv Lung //calcolo della media dividendo la somma per la lunghezza del vettore
	//	mov media, eax
	//}

	//printf("somma=%d\n", somma);
	//printf("media=%d\n", media);

	//------------------------------------------------------------------

	//unsigned char Vettore[] = { 3, 7, 3, 7, 5 };
	//unsigned int Lung = sizeof(Vettore) / sizeof(Vettore[0]);
	//int Ris;

	//__asm {
	//	mov esi, 0
	//	mov ecx, Lung
	//	xor al, al

	//ciclo:
	//	xor al, Vettore[esi]
	//	inc esi
	//	loop ciclo

	//	and eax, 1
	//	mov Ris, eax
	//}

	//printf("Ris = % d", Ris);

	//------------------------------------------------------------------


	//int Vettore[] = {3, 7, 3, 7, 5, 1, 4, -3, -7, -9, 2, 6 };
	//unsigned int Lung = sizeof(Vettore) / sizeof(Vettore[0]);

	//__asm {
	//	mov ecx, Lung
	//	dec ecx

	//ciclo_esterno:
	//	push ecx
	//	lea esi, Vettore

	//ciclo_interno:
	//	mov eax, [esi]
	//	mov ebx, [esi + 4]

	//	cmp eax, ebx
	//	jle no_swap

	//	mov [esi], ebx
	//	mov[esi + 4], eax

	//no_swap:
	//	add esi, 4
	//	loop ciclo_interno

	//	pop ecx
	//	loop ciclo_esterno
	//}

	//unsigned int i;
	//for (i = 0; i < Lung; i++) {
	//	printf("Vettore[%2d] = %d\n",i, Vettore[i]);
	//	}

	//------------------------------------------------------------------

	/*unsigned int Num = 1254154;
	char Ris[8];

	__asm {
		mov eax, Num
		lea edi, Ris
		mov ecx, 8

	LOOP_EAX:
		rol eax, 4
		mov ebx, eax
		and bl, 0x0F

		cmp bl, 10
		jl IS_DIGIT
		add bl, 7

	IS_DIGIT:
		add bl, '0'
		mov[edi], bl
		inc edi
		loop LOOP_EAX
	}

	unsigned int i;
	for (i = 0; i < 8; i++)
	{
		printf("%c", Ris[i]);
	}
	printf("\n");*/

	//------------------------------------------------------------------

	/*unsigned int Num1 = 100003;
	int Ris;

	__asm {
		mov eax, Num1
		cmp eax, 2
		jle fine_p

		fild Num1
		fsqrt
		fisttp Num1

		mov ecx, Num1
		mov Num1, eax

		cmp ecx, 9
		jne trydiv
		dec ecx

	trydiv:
		mov eax, Num1
		xor edx, edx
		div ecx
		cmp edx, 0
		je fine_np
		cmp ecx, 2
			jle fine_p
		loop trydiv

	fine_p:
		mov Ris,1 
			jmp fine

	fine_np:
		mov Ris, 0

	fine:
	}

	printf("Ris = %d\n", Ris);*/

	//------------------------------------------------------------------

	/*float Vet1[] = { -2, 4, 3, 4 };
	float Vet2[] = { 1, 8, 7, 9 };
	int lung = sizeof(Vet1) / sizeof(Vet1[0]);
	float Ris;

	__asm {
	
	}

	printf("Ris = %f\n", Ris);*/

	return 0;
}
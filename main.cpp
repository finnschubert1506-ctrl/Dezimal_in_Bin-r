#include "fhswf_service.h"
int zahl;
int rest;
int platzhalter;
int array_laenge = 8;
int arr[8];
int main() {
	for (int i = 0; i < array_laenge; i++) {
		arr[i] = 0;
	}
	printf("Bitte geben sie die gewuenschte zahl ein:\n");
	scanf("%i", &zahl);
	tastaturpuffer_leeren();
	while (array_laenge != 0) {
		rest = zahl % 2;
		platzhalter = zahl / 2;
		zahl = platzhalter;
		arr[array_laenge-1] = rest;
		array_laenge--;
	}
	printf("Die Binaerzahl ist: ");
	for (int i = 0; i < 8; i++) {
		printf("%i", arr[i]);
	}
	getchar();
	return 0;
}
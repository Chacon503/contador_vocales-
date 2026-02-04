#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

void analizar_archivo(const char *nombre_archivo) {
   FILE *archivo;
   char caracter;
   int vocales = 0;
   int consonantes = 0;

   archivo = fopen(nombre_archivo, "r");
   if (archivo == NULL) {
      printf("Avertencia: no se pudo cargar el archivo '%s'\n", nombre_archivo);
      exit(1);
    }

    while ((caracter = fgetc(archivo)) != EOF) {

       if (isalpha(caracter)) {
          caracter = tolower(caracter);

          if (caracter == 'a' || caracter == 'e' ||
              caracter == 'i' || caracter == 'o' ||
              caracter == 'u') {
              vocales++;
          } else {
           consonantes++;
          }
       }
    }
    fclose(archivo);
    printf("vocales: %d\n", vocales);
    printf("consonantes: %d\n", consonantes);
}


int main(int argc, char *argv[]) {
    if (argc < 2) {
        printf("uso: %s <archivo_texto>\n", argv[0]);
        printf("ejemplo: %s entrada.txt\n", argv[0]);
        return 1;
    }

    analizar_archivo(argv[1]);
    return 0;
}

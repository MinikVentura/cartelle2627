#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define gente 23
#define PARTIDOS_EQUIPO 14
char criterioOrden[20];
typedef enum { minutos, partidos, titularidades, goles, minP, amarillas} Criterio;

/*COPA 1*/
const char *titularesC1[] = {"Conde", "Vasco", "Izan","Jose", "Samu", "Brian", "Noel", "Duque", "David", "Nunez", "Bacelar"};
const char *suplentesC1[] = {"Gus", "Juvenil", "Yago", "Brais", "Rodrigo", "Raul", "Seara"};
const char *cambiadosC1[] = {"Nunez", "Vasco", "Bacelar", "Brian", "Rodrigo", "Raul", "Seara"};
const char *golesC1[] = {""};
const char *amarillasC1[] = {"Duque", "Brais"};
int cambiosC1[7] = {45, 45, 62, 75, 90, 90, 90};

/*Liga 1*/
const char *titulares1[] = {"Conde", "Vasco", "Izan","Jose", "Samu", "Brian", "Noel", "Duque", "David", "Gus", "Bacelar"};
const char *suplentes1[] = {"Raul", "Leco", "Nunez", "Juvenil", "Brais"};
const char *cambiados1[] = {"Conde", "Vasco", "Bacelar", "Duque", "Gus"};
const char *goles1[] = {""};
const char *amarillas1[] = {"Gus", "Juvenil"};
int cambios1[5] = {45, 45, 45, 50, 71};

/*Liga 2*/
const char *titulares2[] = {"Raul", "Vasco", "Izan","Jose", "Juvenil", "Brian", "Noel", "Gus", "David", "Leco", "Nunez"};
const char *suplentes2[] = {"Villa", "Brais", "Bacelar", "Conde", "Rodrigo"};
const char *cambiados2[] = {"Juvenil", "Noel", "Nunez", "Villa", "Rodrigo"};
const char *goles2[] = {"Gus", "David", "Bacelar"};
const char *amarillas2[] = {"Gus", "Jose", "Brais"};
int cambios2[5] = {45, 70, 75, 85, 90};

/*Liga 3*/
const char *titulares3[] = {"Raul", "Vasco", "Izan","Jose", "Duque", "Brais", "David", "Gus", "Bacelar", "Villa", "Nunez"};
const char *suplentes3[] = {"Brian", "Juvenil", "Leco", "Noel", "Conde"};
const char *cambiados3[] = {"Brais", "Duque", "Bacelar", "Villa", "Gus"};
const char *goles3[] = {"Bacelar", "David", "Villa", "Villa", "Nunez", "Nunez", "Leco", "Nunez"};
const char *amarillas3[] = {""};
int cambios3[5] = {45, 45, 54, 60, 72};

/*Liga 4*/
const char *titulares4[] = {"Raul", "Vasco", "Izan","Jose", "Samu", "Brian", "David", "Gus", "Bacelar", "Leco", "Nunez"};
const char *suplentes4[] = {"Juvenil", "Noel", "Villa", "Brais", "Conde"};
const char *cambiados4[] = {"Vasco", "Brian", "Bacelar", "Nunez", "Gus"};
const char *goles4[] = {"Bacelar", "Samu"};
const char *amarillas4[] = {""};
int cambios4[5] = {57, 57, 57, 62, 85};

/*Liga 5*/
const char *titulares5[] = {"Raul", "Duque", "Izan","Jose", "Samu", "Brais", "David", "Gus", "Noel", "Leco", "Nunez"};
const char *suplentes5[] = {"Brian", "Bacelar", "German", "Vasco", "Conde"};
const char *cambiados5[] = {"Nunez", "Brais", "Leco", "Izan", "Duque"};
const char *goles5[] = {"Nunez"};
const char *amarillas5[] = {"Brais"};
int cambios5[5] = {45, 45, 62, 70, 87};

/*Liga 6*/
const char *titulares6[] = {"Raul", "Duque", "Izan","Rodrigo", "Samu", "Brian", "David", "Gus", "Noel", "Leco", "Nunez"};
const char *suplentes6[] = {"Jose", "Bacelar", "Brais", "Villa", "Ivan"};
const char *cambiados6[] = {"Samuel", "Noel", "Brian", "Rodrigo", "Nunez"};
const char *goles6[] = {"Leco", "Leco", "Nunez","Ivan"};
const char *amarillas6[] = {"Brais", "Gus", "Rodrigo", "Izan", "Villa"};
int cambios6[5] = {36, 60, 60, 70, 70};

/*Liga 7*/
const char *titulares7[] = {"Raul", "Duque", "Izan","David", "Jose", "Brais", "Gus", "Noel", "Bacelar", "Leco", "Nunez"};
const char *suplentes7[] = {"Brian", "Vasco", "Conde", "Rodrigo", "German"};
const char *cambiados7[] = {"Brais", "Bacelar", "Gus", "Nunez", "Leco"};
const char *goles7[] = {"Bacelar", "Nunez", "Leco","German"};
const char *amarillas7[] = {"Gus", "Noel", "Bacelar"};
int cambios7[5] = {56, 70, 80, 80, 80};

/*Liga 8*/
const char *titulares8[] = {"Raul", "Duque", "Rodrigo", "David", "Jose", "Brais", "Gus", "Noel", "Bacelar", "Leco", "Nunez"};
const char *suplentes8[] = {"Izan", "German", "Vasco", "Conde", "Alves"};
const char *cambiados8[] = {"Duque", "Bacelar", "Leco", "Noel", "Gus"};
const char *goles8[] = {"Bacelar", "Bacelar", "Bacelar","Bacelar", "Nunez"};
const char *amarillas8[] = {"Gus", "Leco"};
int cambios8[5] = {56, 56, 65, 75, 75};


/*Liga 9*/
const char *titulares9[] = {"Duran", "Duque", "Izan", "David", "Jose", "Brais", "Brian", "Noel", "Bacelar", "Leco", "Nunez"};
const char *suplentes9[] = {"Samu", "Villa", "Vasco", "German"};
const char *cambiados9[] = {"Izan", "Nunez", "Bacelar", "Brian"};
const char *goles9[] = {"David", "Leco", "Leco"};
const char *amarillas9[] = {"Brais", "Villa"};
int cambios9[4] = {51, 61, 75, 75};


/*Liga 10*/
const char *titulares10[] = {"Raul", "Duque", "Izan", "David", "Jose", "Brais", "Gus", "Noel", "Rodrigo", "Leco", "Nunez"};
const char *suplentes10[] = {"Villa", "Brian", "Vasco", "Duran", "Alves"};
const char *cambiados10[] = {"Nunez", "Brais", "Noel", "Izan", "Alves"};
const char *goles10[] = {"Nunez", "Leco"};
const char *amarillas10[] = {"Gus", "Leco", "Brian", "Raul"};
int cambios10[5] = {62, 62, 73, 87, 90};

/*COPA 2*/
const char *titularesC2[] = {"Conde", "Vasco", "Izan","Jose", "Duque", "Gus", "Brian", "Bacelar", "David", "Nunez", "Villa"};
const char *suplentesC2[] = {"Duran", "Alves", "Brais", "Juvenil", "Ivan"};
const char *cambiadosC2[] = {"Izan", "Gus", "Duque", "Nunez", "Bacelar"};
const char *golesC2[] = {"Brais", "Ivan", "David"};
const char *amarillasC2[] = {""};
int cambiosC2[5] = {45, 45, 45, 25, 65};


/*Liga 11*/
const char *titulares11[] = {"Raul", "Vasco", "Izan", "David", "Jose", "Brian", "Gus", "Noel", "Bacelar", "Leco", "Nunez"};
const char *suplentes11[] = {"Ivan", "Brais", "Samu", "Alves", "Duran"};
const char *cambiados11[] = {"Leco", "Noel", "Bacelar", "Gus", "Izan"};
const char *goles11[] = {"Nunez", "Ivan"};
const char *amarillas11[] = {"Noel", "Brais", "Nunez", "Duran"};
int cambios11[5] = {45, 65, 70, 70, 80};

/*Liga 12*/
const char *titulares12[] = {"Raul", "Vasco", "Izan", "David", "Jose", "Samu", "Gus", "Noel", "Bacelar", "Alves", "Ivan"};
const char *suplentes12[] = {"Juvenil", "Duran", "Brian", "Conde"};
const char *cambiados12[] = {"Ivan", "Izan", "Gus", "Alves"};
const char *goles12[] = {"Gus", "Bacelar"};
const char *amarillas12[] = {"Alves"};
int cambios12[4] = {45, 67, 67, 82};

typedef struct {
    char *nombre;
    int minutos;
    int partidos;
    int titularidades;
    int goles;
    int minP;
    int amarillas;
    int rojas;
    int porcentaje;
}jugador;

jugador *lJugador[gente];

void crearJugadores(const char *jugadores[]){
    int i=0;

    for (i = 0; i < gente; i++){

        lJugador[i] = malloc(sizeof(jugador));
        if (lJugador[i] == NULL){
            printf("Error al reservar memoria\n");
            exit(1);
        }

        lJugador[i]->nombre = malloc(strlen(jugadores[i]) + 1);
        if (lJugador[i]->nombre == NULL) {
            printf("Error al reservar memoria para nombre\n");
            exit(1);
        }

        strcpy(lJugador[i]->nombre, jugadores[i]);
        lJugador[i]->minutos = 0;
        lJugador[i]->partidos = 0;
        lJugador[i]->titularidades = 0;
        lJugador[i]->goles = 0;
        lJugador[i]->minP = 0;
        lJugador[i]->amarillas = 0;
        lJugador[i]->rojas = 0;
        lJugador[i]->porcentaje = 0;
    }
}


void printJugadores(void) {
    printf("\n");
    printf("Estadisticas de Jugadores - Total %d jugadores  || Ordenado por %s\n", gente, criterioOrden);
    printf("--------------------------------------------------------------------------------------------\n");
    printf(" #  Nombre       PJ  Tit   Minutos  Goles   TA   TR   Min/PJ   %%Min\n");
    printf("--------------------------------------------------------------------------------------------\n");

    for (int i = 0; i < gente; i++) {
        jugador *j = lJugador[i];

        // Alineación cuidada:
        // - Nombre: 12 caracteres (izquierda)
        // - Números enteros con ancho fijo y alineados a la derecha
        printf("%2d  %-12s %2d  %3d    %4d    %3d    %2d   %2d    %3d  \t%2d%%\n",
               i + 1,
               j->nombre,
               j->partidos,
               j->titularidades,
               j->minutos,
               j->goles,
               j->amarillas,
               j->rojas,
               j->partidos > 0 ? (j->minutos / j->partidos) : 0,
               j->porcentaje
        );
    }

    printf("--------------------------------------------------------------------------------------------\n");
    printf("\n");
}

void jornada(const char *titulares[], const char *suplentes[], const char *goles[], int numGoles, int cambios[], const char *cambiados[], const char *amarillas[], int numAmarillas, int numSuplentes, int numJornada){

  int numTitulares = 11;

  for (int i = 0; i < numTitulares; i++) {
        for (int j = 0; j < gente; j++) {

            if (strcmp(lJugador[j]->nombre, titulares[i]) == 0) {
                lJugador[j]->minutos += 90;
                for (int m = 0; m < numSuplentes; m++) {
                  if (strcmp(lJugador[j]->nombre, cambiados[m]) == 0){
                    lJugador[j]->minutos -= (90 -cambios[m]);
                  }
                }
                lJugador[j]->partidos += 1;
                lJugador[j]->titularidades += 1;
                for (int k = 0; k < numGoles; k++){
                  if(strcmp(lJugador[j]->nombre, goles[k]) == 0)lJugador[j]->goles += 1;
                }
                for (int a = 0; a < numAmarillas; a++){
                  if(strcmp(lJugador[j]->nombre, amarillas[a]) == 0)lJugador[j]->amarillas += 1;
                }
                lJugador[j]->minP = lJugador[j]->minutos/lJugador[j]->partidos;
                break;
            }
        }
   }

   for (int i = 0; i < numSuplentes; i++) {
        for (int j = 0; j < gente; j++) {

            if (strcmp(lJugador[j]->nombre, suplentes[i]) == 0) {
                lJugador[j]->minutos += 90-cambios[i];
                lJugador[j]->partidos += 1;
                lJugador[j]->titularidades += 0;
                for (int k = 0; k < numGoles; k++){
                  if(strcmp(lJugador[j]->nombre, goles[k]) == 0)lJugador[j]->goles += 1;
                }
                for (int a = 0; a < numAmarillas; a++){
                  if(strcmp(lJugador[j]->nombre, amarillas[a]) == 0)lJugador[j]->amarillas += 1;
                }
                lJugador[j]->minP = lJugador[j]->minutos/lJugador[j]->partidos;
                break;
            }
        }
   }
}

int comparar(const void *a, const void *b) {
    jugador *j1 = *(jugador **)a;
    jugador *j2 = *(jugador **)b;

    if (strcmp(criterioOrden, "minutos") == 0) {
        return j2->minutos - j1->minutos;
    }
    else if (strcmp(criterioOrden, "partidos") == 0) {
        return j2->partidos - j1->partidos;
    }
    else if (strcmp(criterioOrden, "titularidades") == 0) {
        return j2->titularidades - j1->titularidades;
    }
    else if (strcmp(criterioOrden, "goles") == 0) {
        return j2->goles - j1->goles;
    }
    else if (strcmp(criterioOrden, "minP") == 0) {
        return j2->minP - j1->minP;
    }
    else if (strcmp(criterioOrden, "amarillas") == 0) {
        return j2->amarillas - j1->amarillas;
    }
    else if (strcmp(criterioOrden, "rojas") == 0) {
        return j2->rojas - j1->rojas;
    }
    else if (strcmp(criterioOrden, "porcentaje") == 0) {
        return j2->porcentaje - j1->porcentaje;
    }

    return 0;
}

void ordenar(const char *criterio) {
    strcpy(criterioOrden, criterio);
    qsort(lJugador, gente, sizeof(jugador*), comparar);
}

void anomalias(){
  for (int j = 0; j < gente; j++) {
    if (strcmp(lJugador[j]->nombre, "Villa") == 0){ //sale 2 veces vs Cibran
      lJugador[j]->minutos -= 5;
      lJugador[j]->minP = lJugador[j]->minutos /lJugador[j]->partidos;
    }

    else if (strcmp(lJugador[j]->nombre, "Rodrigo") == 0){ //sale 2 veces vs Cibran
          lJugador[j]->minutos -= 76;
          lJugador[j]->rojas = 1;
    }
  }
}

void calcularPorcentajes(void) {
    int minutos_totales_posibles = PARTIDOS_EQUIPO * 90;

    for (int i = 0; i < gente; i++) {
        if (minutos_totales_posibles > 0) {
            lJugador[i]->porcentaje =
                (lJugador[i]->minutos * 100LL) / minutos_totales_posibles;
            // Usamos 100LL para evitar overflow y truncamiento prematuro
            if(lJugador[i]->porcentaje == 0 && lJugador[i]->minutos > 0) lJugador[i]->porcentaje = 1;
        } else {
            lJugador[i]->porcentaje = 0;
        }
    }
}

int main(){
    const char *nombres[] = {"Conde", "Samu", "Rodrigo", "Vasco", "Izan", "David", "Bacelar", "Duque", "Brais", "Yago", "Villa", "Jose", "Brian", "Raul", "Juvenil", "Noel", "Nunez", "Gus", "Leco", "German", "Ivan", "Alves", "Duran"};
    crearJugadores(nombres);
    jornada(titularesC1, suplentesC1, golesC1, 0, cambiosC1, cambiadosC1, amarillasC1, 2, 7, 1);
    jornada(titulares1, suplentes1, goles1, 0, cambios1, cambiados1, amarillas1, 2, 5, 2);
    jornada(titulares2, suplentes2, goles2, 3, cambios2, cambiados2, amarillas2, 3, 5, 3);
    jornada(titulares3, suplentes3, goles3, 8, cambios3, cambiados3, amarillas3, 0, 5, 4);
    jornada(titulares4, suplentes4, goles4, 2, cambios4, cambiados4, amarillas4, 0, 5, 5);
    jornada(titulares5, suplentes5, goles5, 1, cambios5, cambiados5, amarillas5, 1, 5, 6);
    jornada(titulares6, suplentes6, goles6, 4, cambios6, cambiados6, amarillas6, 5, 5, 7);
    jornada(titulares7, suplentes7, goles7, 4, cambios7, cambiados7, amarillas7, 3, 5, 8);
    jornada(titulares8, suplentes8, goles8, 5, cambios8, cambiados8, amarillas8, 2, 5, 9);
    jornada(titulares9, suplentes9, goles9, 3, cambios9, cambiados9, amarillas9, 2, 4, 10);
    jornada(titulares10, suplentes10, goles10, 2, cambios10, cambiados10, amarillas10, 4, 5, 11);
    jornada(titularesC2, suplentesC2, golesC2, 3, cambiosC2, cambiadosC2, amarillasC2, 0, 5, 12);
    jornada(titulares11, suplentes11, goles11, 2, cambios11, cambiados11, amarillas11, 4, 5, 13);
    jornada(titulares12, suplentes12, goles12, 2, cambios12, cambiados12, amarillas12, 1, 4, 14);

    anomalias();
    calcularPorcentajes();
    ordenar("minutos");
    printJugadores();

    return 0;
}
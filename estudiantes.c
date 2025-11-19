#include <stdio.h>
#include <string.h>

struct Estudiante
{
    char nombre[50];
    int edad;
    float promedio;

    
    /* data */
};
int main(void)
{

   struct Estudiante estudiante1;
   strcpy(estudiante1.nombre, "hector soto");
   estudiante1.edad =19;
   estudiante1.promedio =8.8;

   printf("nombre: %s\n",estudiante1.nombre);
   printf("edad: %d\n",estudiante1.edad);
   printf("promedio: %f\n",estudiante1.promedio);

   return 0;

   
   


}
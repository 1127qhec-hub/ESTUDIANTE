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

   struct Estudiante estudiante2;
   strcpy(estudiante2.nombre, "samuel lopez");
   estudiante2.edad =20;
   estudiante2.promedio =9.2;

   printf("nombre: %s\n",estudiante2.nombre);
   printf("edad: %d\n",estudiante2.edad);
   printf("promedio: %f\n",estudiante2.promedio);

   struct Estudiante estudiante3;
   strcpy(estudiante3.nombre, "fernanda martinez");
   estudiante3.edad =22;
   estudiante3.promedio =7.5;

   printf("nombre: %s\n",estudiante3.nombre);
   printf("edad: %d\n",estudiante3.edad);
   printf("promedio: %f\n",estudiante3.promedio);


   return 0;
   
   


}
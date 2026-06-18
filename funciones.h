typedef struct
{
    char nombreMateria[20];
    float notas[3];
    float promedio;
}Calificacion;

typedef struct
{
    char nombre[20];
    int edad;
    int numCalificaciones;
    Calificacion calificaciones[10];
}Estudiante;

int menu();
void crearEstudiante(int pos);
void guardarEstudiante(Estudiante *estudiante, int pos);
int leerEstudiante(Estudiante *estudiantes, int n);
void imprimirEstudiante();
void leerCadena(char *cadena, int n);
float validarFloatRango(float a, float b);
void editarEstudiante();
int buscarEstudiante();
void eliminarEstudiante();

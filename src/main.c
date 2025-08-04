#include <stdio.h>
#include "vault.c"  

int main() {
    int opcion;
    char sitio[50];
    char usuario[50];
    char contrasena[50];

    while (1) {
        printf("\n🔐 Gestor de Credenciales\n");
        printf("---------------------------\n");
        printf("1. Agregar nueva contraseña\n");
        printf("2. Buscar por servicio\n");
        printf("3. Listar todas\n");
        printf("4. Eliminar registro\n");
        printf("0. Salir\n");
        printf("Elige una opción: ");
        scanf("%d", &opcion);

        switch (opcion) {
            case 1:
                printf("Introduce el nombre del sitio: ");
                scanf("%s", sitio);
                printf("Introduce el nombre de usuario: ");
                scanf("%s", usuario);
                printf("Introduce la contraseña: ");
                scanf("%s", contrasena);
                agregar_credencial(sitio, usuario, contrasena);
                break;
            case 2:
                printf("🔍 Introduce el nombre del servicio a buscar: ");
                scanf("%s", sitio);
                buscar_por_servicio(sitio);
                break;
            case 3:
                mostrar_credenciales();
                break;
            case 4:
                reiniciar_vault();
                break;
            case 0:
                printf("👋 Cerrando el gestor. ¡Hasta pronto!\n");
                return 0;
            default:
                printf("❌ Opción inválida. Intenta nuevamente.\n");
        }
    }
}
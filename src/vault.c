#include <stdio.h>
#include <string.h>

// Esta función recibe los datos como parámetros y los guarda en vault.txt
void agregar_credencial(const char *sitio, const char *usuario, const char *contrasena) {
    FILE *archivo = fopen("vault.txt", "a");  // Abrimos en modo "append"
    if (archivo == NULL) {
        printf("Error al abrir el archivo vault.txt\n");
        return;
    }

    fprintf(archivo, "Sitio: %s | Usuario: %s | Contraseña: %s\n", sitio, usuario, contrasena);
    fclose(archivo);
    printf("✅ Credencial guardada correctamente.\n");
}

void buscar_por_servicio(const char *servicio) {
    FILE *archivo = fopen("vault.txt", "r");
    if (archivo == NULL) {
        printf("⚠️ No se pudo abrir el archivo vault.txt\n");
        return;
    }

    char linea[256];
    int encontrado = 0;

    while (fgets(linea, sizeof(linea), archivo)) {
        if (strstr(linea, servicio) != NULL) {
            printf("\n🔎 Coincidencia encontrada:\n%s", linea);
            encontrado = 1;
        }
    }

    fclose(archivo);

    if (!encontrado) {
        printf("🚫 No se encontró ninguna credencial para \"%s\".\n", servicio);
    }
}

void mostrar_credenciales() {
    FILE *archivo = fopen("vault.txt", "r");
    if (archivo == NULL) {
        printf("⚠️ No se pudo abrir el archivo vault.txt\n");
        return;
    }

    printf("\n📂 Contenido de vault.txt:\n");
    char linea[256];
    while (fgets(linea, sizeof(linea), archivo)) {
        printf("%s", linea);
    }

    fclose(archivo);
    printf("\n✅ Fin del listado.\n");
}

void reiniciar_vault() {
    FILE *archivo = fopen("vault.txt", "w"); // Modo "w" borra todo al abrir
    if (archivo == NULL) {
        printf("⚠️ Error al intentar reiniciar vault.txt\n");
        return;
    }

    fclose(archivo); // Lo cerramos inmediatamente
    printf("🧹 vault.txt reiniciado correctamente.\n");
}
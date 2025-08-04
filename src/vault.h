#ifndef VAULT_H
#define VAULT_H

// Guarda una nueva credencial en data/vault.txt
void agregar_credencial(const char *sitio,
                        const char *usuario,
                        const char *contrasena);

// Busca líneas que contengan 'servicio' en data/vault.txt
void buscar_por_servicio(const char *servicio);

// Lista todas las credenciales de data/vault.txt
void mostrar_credenciales(void);

// Borra todo el contenido de data/vault.txt
void reiniciar_vault(void);

#endif // VAULT_H

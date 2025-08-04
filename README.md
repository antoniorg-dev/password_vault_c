# 🔐 Gestor de Contraseñas en C

Proyecto modular en C que permite:
- Agregar credenciales (servicio, usuario, contraseña)
- Listar o buscar credenciales en `data/vault.txt`
- Reiniciar (borrar) todo el vault
- Cifrado XOR opcional de las entradas

## Estructura
password_vault/
├── data/
│   └── vault.txt         # Archivo que almacena las credenciales
├── src/
│   ├── main.c            # Menú e interfaz de usuario
│   ├── vault.c           # Lógica de lectura/escritura en vault.txt
│   └── vault.h           # Declaraciones de las funciones de vault.c
├── utils/
│   ├── crypto.c          # Funciones de cifrado (XOR simple)
│   └── crypto.h          # Declaraciones de crypto.c
├── Makefile              # Script para compilar y limpiar
└── README.md             # Documentación del proyecto

⚙️ Dependencias
- GCC (o cualquier compilador de C compatible).
- Make (para ejecutar el Makefile).

🛠️ Compilación e instalación
Antes de compilar, asegúrate de estar en la carpeta raíz password_vault/.

# Compilar el ejecutable "gestor"
make

# Limpiar objetos y binarios generados
make clean

Al finalizar, tendrás un ejecutable llamado gestor en la raíz del proyecto

🚀 Uso
1 - Ejecuta el programa:

./gestor

2 - Selecciona una de las opciones del menú:
- 1 Agregar nueva contraseña
- 2 Buscar por servicio
- 3 Listar todas las credenciales
- 4 Reiniciar el vault (borra todo)
- 0 Salir

3 - Sigue las indicaciones en pantalla para ingresar sitio, usuario y contraseña.

🔍 Funcionalidades
- Agregar y almacenar credenciales en data/vault.txt.
- Buscar entradas que coincidan con un nombre de servicio.
- Listar todas las credenciales disponibles.
- Reiniciar el archivo (borrar todo el contenido).
- Módulo opcional de cifrado XOR para proteger las entradas.


# Instrucciones para ChromeOS

1. Activa el terminal de Linux siguiendo las instrucciones de [esta página](https://chromeos.dev/en/productivity/terminal) (en inglés). Reserva espacio suficiente para la instalación de Linux.
2. Cuando termine de instalarse el terminal de Linux, ejecuta en él este comando para actualizarlo:

    ```console
    sudo apt update && sudo apt upgrade
    ```
3. Después instala todas las dependencias con este comando:

    ```console
    sudo apt install build-essential binutils-arm-none-eabi gcc-arm-none-eabi libnewlib-arm-none-eabi git libpng-dev python3
    ```
**NOTA**: El proyecto debe estar en una carpeta dentro del sistema de archivos de Linux, por ejemplo en `~/Decomps/SuperEmerald`.

Cuando termines, continúa en [Compilar Super Emerald en español](../../../INSTALL.md#compilar-super-emerald-en-español).

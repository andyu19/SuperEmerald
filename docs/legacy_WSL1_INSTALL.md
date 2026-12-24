### WSL1
1. Abre otra vez Windows PowerShell **como administrador** (después de reiniciar) y ejecuta este comando para que Ubuntu use WSL1.

    ```powershell
    wsl --set-version Ubuntu 1
    ```

### Configurar WSL1 (método antiguo)

2. Para compilar pokeemerald hacen falta algunos paquetes. Instálalos con este comando:

    ```bash
    sudo apt install build-essential git libpng-dev gdebi-core
    ```
    > Nota: Si el comando no funciona, prueba a cambiar `apt` por `apt-get`.

3. Cuando se hayan instalado los paquetes, descarga el paquete devkitPro pacman [aquí](https://github.com/devkitPro/pacman/releases). El archivo que necesitas es `devkitpro-pacman.amd64.deb`.

4. WSL tiene su propio sistema de archivos, al que no se accede desde Windows, pero los archivos de Windows *sí* se ven desde WSL. Para instalar el paquete de devkitPro, tienes que entrar en la **carpeta** donde lo guardaste.

    Por ejemplo, si lo guardaste en **C:\Users\\_\<usuario>_\Downloads** (la carpeta Descargas de casi todo el mundo), usa este comando, donde *\<usuario>* es tu nombre de usuario de **Windows**:

    ```bash
    cd /mnt/c/Users/<usuario>/Downloads
    ```

    > Nota 1: En WSL, la unidad C:\ de Windows se llama /mnt/c/.
    > Nota 2: Si la ruta tiene espacios, escríbela entre comillas, por ejemplo `cd "/mnt/c/users/<usuario>/carpeta Downloads"`.
    > Nota 3: Las rutas de Windows no distinguen mayúsculas y minúsculas, así que no hace falta respetarlas.

5. Cuando estés en la carpeta del paquete devkitPro pacman, ejecuta estos comandos para instalar devkitARM.

    ```bash
    sudo gdebi devkitpro-pacman.amd64.deb
    sudo dkp-pacman -Sy
    sudo dkp-pacman -S gba-dev
    ```

    El último comando te pedirá que elijas qué paquetes instalar. Pulsa Intro para instalarlos todos y después escribe Y para continuar con la instalación.

    > Nota: `devkitpro-pacman.amd64.deb` es el nombre esperado del paquete (en el primer comando). Si el archivo que has descargado se llama de otra forma, usa ese nombre.

6. Ejecuta este comando para definir las variables de entorno de devkitPro (también puedes cerrar WSL y volver a abrirlo):
    ```bash
    source /etc/profile.d/devkit-env.sh
    ```

Continúa en [Elegir dónde guardar el proyecto, WSL1](install/windows/WSL.md#elegir-dónde-guardar-el-proyecto-wsl1).

# Instrucciones para Windows con WSL
## Elegir la versión de WSL
Si tienes que guardar el proyecto en el sistema de archivos de Windows (dentro de /mnt/c/), usa WSL1.
Si quieres el mejor rendimiento y los menos problemas posibles entre Windows y la compilación, usa WSL2 y guarda el proyecto en el sistema de archivos de Linux (dentro de ~/).
## Instalar WSL (Windows 11)
1. Abre [Windows PowerShell **como administrador**](https://i.imgur.com/QKmVbP9.png) y ejecuta este comando (en PowerShell se pega con clic derecho o con Mayús+Insert).

    ```powershell
    wsl --install -d FedoraLinux-45
    ```

2. Cuando termine, reinicia el equipo.

    <details>
        <summary><i>Nota...</i></summary>

    >   Es posible que WSL se abra solo después de reiniciar. De momento puedes ignorarlo.
    </details>

## Instalar WSL (Windows 10)
1. Windows 10 ya no tiene soporte y puede necesitar algún paso más. Para instalar WSL2, abre PowerShell y ejecuta este comando:
    ```powershell
    wsl --install -d FedoraLinux-45 --enable-wsl1
    ```

2. Igual que antes, cuando termine, reinicia el equipo.

3. Después de reiniciar, abre otra vez Windows PowerShell **como administrador** y ejecuta este comando para que Fedora use WSL2.
    ```powershell
    wsl --set-version FedoraLinux-45 2
    ```

4. Si PowerShell te avisa de que hay que actualizar el núcleo de WSL2, sigue los pasos que aparecen [aquí](https://learn.microsoft.com/es-es/windows/wsl/install-manual#step-4---download-the-linux-kernel-update-package), en el paso 4, sobre la descarga del paquete de actualización del kernel de Linux.

## Instalar las dependencias
Algunos consejos antes de seguir:
- En WSL se copia y se pega de una de estas dos formas:
    - **clic derecho** (con texto seleccionado, copia; sin nada seleccionado, pega)
    - **Ctrl+Mayús+C/Ctrl+Mayús+V** (se activa con clic derecho en la barra de título, Propiedades, y marcando la casilla «Usar Ctrl+Mayús+C/V para copiar/pegar»).
- Algunos de los comandos te pedirán la contraseña de WSL o que confirmes la acción. Es normal: escribe tu contraseña de WSL o responde que sí cuando haga falta.

1. Abre **Fedora** (por ejemplo, buscándolo en el menú Inicio).
2. La primera vez, Fedora terminará de instalarse. Cuando acabe, te pedirá que elijas un nombre de usuario y una contraseña.
    <details>
        <summary><i>Nota...</i></summary>

    >   Al escribir la contraseña no verás nada en pantalla, pero el terminal sí la está leyendo.
    </details>

3. Actualiza Fedora antes de continuar con este comando. Es probable que tarde bastante:

    ```bash
    sudo dnf update && sudo dnf upgrade
    ```

4. Para compilar el juego hacen falta algunos paquetes. Instálalos con este comando:

    ```bash
    sudo dnf install gcc g++ arm-none-eabi-binutils-cs arm-none-eabi-gcc-cs arm-none-eabi-newlib git libpng-devel python3
    ```

## Elegir dónde guardar el proyecto, WSL1
WSL tiene su propio sistema de archivos, al que no se accede directamente desde Windows. En cambio, los archivos de Windows *sí* se ven desde WSL, así que con WSL1 conviene guardar el proyecto dentro de Windows.

Por ejemplo, supongamos que quieres guardarlo en **C:\Users\\_\<usuario>_\Desktop\decomps**. Primero, asegúrate de que la carpeta existe. Después, usa este comando para **entrar en la carpeta**, donde *\<usuario>* es tu nombre de usuario de **Windows**:

```bash
cd /mnt/c/Users/<usuario>/Desktop/decomps
```

<details>
    <summary><i>Notas...</i></summary>

>   Nota 1: En WSL, la unidad C:\ de Windows se llama /mnt/c/.
>   Nota 2: Si la ruta tiene espacios, escríbela entre comillas, por ejemplo `cd "/mnt/c/users/<usuario>/Desktop/carpeta decomp"`.
>   Nota 3: Las rutas de Windows no distinguen mayúsculas y minúsculas, así que no hace falta respetarlas.
</details>

## Elegir dónde guardar el proyecto, WSL2
WSL tiene su propio sistema de archivos, al que no se accede directamente desde Windows. Los archivos de Windows *sí* se ven desde WSL, pero con WSL2 el acceso es muy lento, así que conviene guardar el proyecto dentro de WSL2.
Para ver desde Windows los archivos de WSL, abre el Explorador de archivos: verás «Linux» en la parte inferior de la barra lateral izquierda y, dentro, «Fedora».

Por tanto, entra en el sistema de archivos de WSL, crea la carpeta para el proyecto si aún no existe y entra en ella.

```bash
cd ~/
mkdir decomps
cd decomps
```

Cuando termines, continúa en [Compilar Super Emerald en español](../../../INSTALL.md#compilar-super-emerald-en-español).

# Instrucciones para macOS
1. Si no tienes instaladas las Xcode Command Line Tools, descárgalas [aquí](https://developer.apple.com/xcode/resources/), abre el Terminal y ejecuta este comando:

    ```bash
    xcode-select --install
    ```

2.  - Si **no tienes instalado** libpng, ve a [Instalar libpng (macOS)](#instalar-libpng-macos).
    - Si **no tienes instalado** pkg-config, ve a [Instalar pkg-config (macOS)](#instalar-pkg-config-macos).
    - Si **no tienes instalado** devkitARM, ve a [Instalar devkitARM (macOS)](#instalar-devkitarm-macos).
    - Si ya lo tienes todo, **abre el Terminal** y ve a [Compilar Super Emerald en español](../../../INSTALL.md#compilar-super-emerald-en-español).

3. **Opcional, para ejecutar las pruebas**: si no tienes Homebrew, instala este gestor de paquetes con [esta guía](https://brew.sh). Abre el Terminal y ejecuta estos comandos:

    ```bash
    /bin/bash -c "$(curl -fsSL https://raw.githubusercontent.com/Homebrew/install/HEAD/install.sh)"
    brew install coreutils
    ```

4. **Opcional, para ejecutar las pruebas con Rosetta**
    - Lo más probable es que no te interese, porque es mucho más lento. A casi todo el mundo le sirven las herramientas nativas, pero puede haber motivos para usar esta configuración, como trabajar con herramientas propias que solo funcionan en Intel.
    - Necesitas una instalación de Homebrew compatible con Intel. [Aquí](https://github.com/Homebrew/brew/issues/9173#issuecomment-729206868) se explica cómo conseguirla (en inglés).
    - Instala `coreutils` como en el paso 3, pero con la instalación de Homebrew compatible con Intel.

### Instalar libpng (macOS)
<details>
    <summary><i>Nota para usuarios avanzados...</i></summary>

>   Esta guía instala libpng con Homebrew porque es el método más sencillo, pero puedes instalarlo por otros medios si lo prefieres.
</details>

1. Abre el Terminal.
2. Si no tienes [Homebrew](https://brew.sh/), instálalo siguiendo las instrucciones de su página.
3. Ejecuta este comando para instalar libpng.

    ```bash
    brew install libpng
    ```
    Ya tienes libpng.

    Continúa en [Instalar pkg-config (macOS)](#instalar-pkg-config-macos) si **no tienes pkg-config**. Si ya lo tienes, continúa en [Instalar devkitARM (macOS)](#instalar-devkitarm-macos) si **no tienes devkitARM**.

    Si ya tienes pkg-config y devkitARM, ve a [Compilar Super Emerald en español](../../../INSTALL.md#compilar-super-emerald-en-español).

### Instalar pkg-config (macOS)
<details>
    <summary><i>Nota para usuarios avanzados...</i></summary>

>   Esta guía instala pkg-config con Homebrew porque es el método más sencillo, pero puedes instalarlo por otros medios si lo prefieres.
</details>

1. Abre el Terminal.
2. Si no tienes [Homebrew](https://brew.sh/), instálalo siguiendo las instrucciones de su página.
3. Ejecuta este comando para instalar pkg-config.

    ```bash
    brew install pkg-config
    ```
    Ya tienes pkg-config.

    Continúa en [Instalar devkitARM (macOS)](#instalar-devkitarm-macos) si **no tienes devkitARM**. Si ya lo tienes, ve a [Compilar Super Emerald en español](../../../INSTALL.md#compilar-super-emerald-en-español).

### Instalar devkitARM (macOS)
1. Descarga el paquete `devkitpro-pacman-installer.pkg` [aquí](https://github.com/devkitPro/pacman/releases).
2. Abre el paquete para instalar devkitPro pacman.
3. Ejecuta estos comandos en el Terminal para instalar devkitARM:

    ```bash
    sudo dkp-pacman -Sy
    sudo dkp-pacman -S gba-dev
    sudo dkp-pacman -S devkitarm-rules
    ```

    El comando con gba-dev te pedirá que elijas qué paquetes instalar. Pulsa Intro para instalarlos todos y después escribe Y para continuar con la instalación.

4. Cuando estén instaladas las herramientas, hay que hacer que el sistema encuentre devkitARM desde cualquier carpeta. Para ello, ejecuta estos comandos:

    ```bash
    export DEVKITPRO=/opt/devkitpro
    echo "export DEVKITPRO=$DEVKITPRO" >> ~/.zshrc
    export DEVKITARM=$DEVKITPRO/devkitARM
    echo "export DEVKITARM=$DEVKITARM" >> ~/.zshrc

    echo "if [ -f ~/.zshrc ]; then . ~/.zshrc; fi" >> ~/.zprofile
    ```
    *Nota: desde macOS 10.15, el intérprete de comandos predeterminado es zsh. Si has actualizado desde una versión anterior de macOS, puede que sigas usando bash. Lo puedes comprobar ejecutando `echo $0` en el terminal.*
    <details>
        <summary><i>Si tu terminal usa bash en lugar de zsh...</i></summary>

    ```bash
    export DEVKITPRO=/opt/devkitpro
    echo "export DEVKITPRO=$DEVKITPRO" >> ~/.bashrc
    export DEVKITARM=$DEVKITPRO/devkitARM
    echo "export DEVKITARM=$DEVKITARM" >> ~/.bashrc

    echo "if [ -f ~/.bashrc ]; then . ~/.bashrc; fi" >> ~/.bash_profile
    ```
    </details>

### Instalar Python (macOS)
1. Descarga la última versión de Python [aquí](https://www.python.org/downloads/).
2. Abre el paquete para instalar Python.

Ya tienes Python. Continúa en [Compilar Super Emerald en español](../../../INSTALL.md#compilar-super-emerald-en-español).

# Instrucciones
Las instrucciones para instalar lo necesario en cada sistema operativo están en las carpetas de `docs/install/`.
Debajo de cada título tienes los enlaces.
Este archivo solo contiene una introducción breve a cada sistema.
Si tienes problemas para compilar, puedes pedir ayuda, en inglés, en el Discord de `pokeemerald-expansion` (consulta el [README.md](README.md)).

Cuando termines de instalar lo de tu sistema operativo, continúa en [Compilar Super Emerald en español](#compilar-super-emerald-en-español).

## Windows
**En Windows hace falta un sistema adicional para compilar el proyecto.**

En Windows, el proyecto se puede compilar con WSL2, que instala un Linux dentro de Windows 10 u 11.

[Instrucciones para instalar WSL](docs/install/windows/WSL.md)

**Aviso**: Microsoft ya no da soporte oficial a Windows 7 ni a Windows 8, así que estas instrucciones no los cubren.

## Linux
El proyecto se puede compilar en cualquier distribución de Linux.
Distribuciones con instrucciones:
- [Ubuntu](docs/install/linux/UBUNTU.md)
- [Debian](docs/install/linux/DEBIAN.md)
- [Arch Linux](docs/install/linux/ARCH_LINUX.md)
- [NixOS](docs/install/linux/NIXOS.md)
- [Fedora](docs/install/linux/FEDORA.md)

En las demás distribuciones, guíate por las [instrucciones generales](docs/install/linux/OTHERS.md).

## Mac
Hay que tener en cuenta algunos detalles más para que funcione el sistema de pruebas.

[Instrucciones para Mac](docs/install/mac/MAC_OS.md)

## ChromeOS
Solo se ha probado en sistemas x86_64.

[Instrucciones para ChromeOS](docs/install/chromeos/CHROME_OS.md)

# Compilar Super Emerald en español
Sigue estos pasos para obtener la ROM en español.
1. Ve a la carpeta donde quieras guardar el proyecto. Ten en cuenta las limitaciones de tu sistema.
2. Descarga este repositorio con `git`.

    ```console
    git clone https://github.com/andyu19/SuperEmerald
    ```

    El historial completo ocupa mucho. Si solo quieres compilar el juego, puedes descargar únicamente la última versión:

    ```console
    git clone --depth 1 https://github.com/andyu19/SuperEmerald
    ```
3. Entra en la carpeta que se acaba de crear.

    ```console
    cd SuperEmerald
    ```
4. Compila el proyecto. La primera vez puede tardar bastante; [compilar en paralelo](#compilar-en-paralelo) lo acelera mucho.

    ```console
    make
    ```
5. Si todo ha ido bien, al final verás algo muy parecido a esto:

    ```console
    arm-none-eabi-ld: warning: ../../pokeemerald.elf has a LOAD segment with RWX permissions
    Memory region         Used Size  Region Size  %age Used
               EWRAM:      239632 B       256 KB     91.41%
               IWRAM:       28272 B        32 KB     86.28%
                 ROM:    33391212 B        32 MB     99.51%
    cd build/emerald && arm-none-eabi-ld -Map ../../pokeemerald.map --print-memory-usage --gc-sections -T ../../ld_script_modern.ld -o ../../pokeemerald.elf <objs> <libs> | cat
    tools/gbafix/gbafix pokeemerald.elf -t"POKEMON EMER" -cBPEE -m01 -r0 --silent
    arm-none-eabi-objcopy -O binary pokeemerald.elf pokeemerald.gba
    tools/gbafix/gbafix pokeemerald.gba -p --silent
    ```
    La ROM compilada estará en la misma carpeta con el nombre `pokeemerald.gba`. Ábrela con tu emulador.

    En WSL, este comando abre la carpeta en el Explorador de archivos de Windows para que puedas copiar la ROM:

    ```console
    explorer.exe .
    ```

Si ya tenías una partida, sigue los pasos de [Actualizar el juego en mGBA](README.md#actualizar-el-juego-en-mgba).

## Actualizar a una versión nueva de esta traducción
Desde la carpeta del proyecto, descarga los cambios y vuelve a compilar.
```console
git pull
make
```

# Consejos para compilar

## Compilar en paralelo

Tienes más información en la [documentación de GNU](https://www.gnu.org/software/make/manual/html_node/Parallel.html) y en [este hilo de Stack Exchange](https://unix.stackexchange.com/questions/208568), ambos en inglés.

Para compilar más rápido, averigua primero el valor de `nproc` con este comando:
```console
nproc
```
Después, compila así:
```console
make -j<resultado de nproc>
```
Sustituye `<resultado de nproc>` por el número que haya mostrado el comando `nproc`.

`nproc` no está disponible en macOS. La alternativa es `sysctl -n hw.ncpu` ([hilo de Stack Overflow sobre el tema, en inglés](https://stackoverflow.com/questions/1715580)).

### Otras herramientas de compilación

Para compilar con un conjunto de herramientas distinto de devkitARM, define la variable de entorno `TOOLCHAIN` con la ruta de tus herramientas, que debe contener la subcarpeta `bin`.
```console
make TOOLCHAIN="/ruta/a/tus/herramientas"
```
Por ejemplo:
```console
make TOOLCHAIN="/usr/local/arm-none-eabi"
```
Para compilar el objetivo `modern` con estas herramientas también deben existir las subcarpetas `lib`, `include` y `arm-none-eabi`.

### Compilar con información de depuración

Para compilar **pokeemerald.elf** con símbolos de depuración y una optimización compatible con ella:
```console
make debug
```

# Para desarrolladores: `pokeemerald-expansion`

El resto de este archivo trata de `pokeemerald-expansion`, la base sobre la que está hecho Super Emerald. **No lo necesitas para jugar.** Sirve si quieres crear tu propio juego o actualizar la base.

## Elegir una rama
**pokeemerald-expansion** tiene varias ramas entre las que elegir.

### Último parche
Incluye todas las funciones y correcciones de la expansión publicadas oficialmente.

### `master`
La rama `master` tiene todo lo del último parche, además de las correcciones de errores descubiertos desde esa versión.

### `upcoming`
La rama `upcoming` tiene todo lo del último parche, además de las funciones añadidas desde esa versión.

Las correcciones de `master` se incorporan de vez en cuando a `upcoming`, sin una frecuencia fija.

## Pasar de pokeemerald a pokeemerald-expansion

1. Añade RHH como repositorio remoto de git.
```console
git remote add RHH https://github.com/rh-hideout/pokeemerald-expansion
```

2. Descarga la rama que quieras.
Hay tres opciones.
```console
git pull RHH master # si has elegido la rama upcoming, cambia master por upcoming.
# Si has elegido el último parche, cambia master por expansion/1.11.0, donde 1.11.0 es la última versión publicada.
```

Si no tienes la última versión del pokeemerald de pret, es normal que aparezcan conflictos de fusión que tendrás que resolver. Cuando termines, ya estarás usando **pokeemerald-expansion**.

## Actualizar pokeemerald-expansion

1. Añade RHH como repositorio remoto de git.
```console
git remote add RHH https://github.com/rh-hideout/pokeemerald-expansion
```

2. Comprueba tu versión actual.
Tu copia local del [registro de cambios](docs/CHANGELOG.md) indica en qué versión está tu repositorio.

3. Elige la versión de destino.
Se recomienda actualizar de versión en versión, en este orden.
Si tu versión es anterior a la 1.6.2, tu destino debe ser la 1.6.2.
    * 1.6.2
    * 1.7.4
    * 1.8.3
    * 1.9.4
    * 1.10.3

Por ejemplo, si tienes la 1.7.0, actualiza a la 1.7.4.

4. Descarga la versión de destino.
```console
git pull RHH expansion/X.Y.Z # Cambia X, Y y Z por la versión de destino, por ejemplo `1.9.3`. También puedes usar `master` o `upcoming`.
```

Puede haber conflictos de fusión que tendrás que resolver.

Si has elegido una versión que no es la última de la página de [etiquetas](https://github.com/rh-hideout/pokeemerald-expansion/tags), repite los pasos 3 y 4 hasta llegar a ella.

# Otras herramientas útiles

* [porymap](https://github.com/huderlem/porymap) para ver y editar mapas
* [porytiles](https://github.com/grunt-lucas/porytiles) para añadir metatiles nuevos a los mapas
* [poryscript](https://github.com/huderlem/poryscript) para escribir guiones ([extensión de VS Code](https://marketplace.visualstudio.com/items?itemName=karathan.poryscript))
* [Tilemap Studio](https://github.com/Rangi42/tilemap-studio) para ver y editar tilemaps

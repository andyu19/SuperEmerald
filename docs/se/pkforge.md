# Compatibilidad con PKForge

Super Emerald se basa en pokeemerald-expansion 1.18.0. El PC normal tiene
15 cajas de 30 Pokémon. La partida actual ocupa 128 KiB e incluye dos
ranuras de guardado que se alternan. El juego también lee el formato
antiguo de 14 cajas.

El formato actual del PC necesita un perfil propio. Los sectores de
almacenamiento usan la firma `0x08015025`. La firma antigua es `0x08012025`.
Cada registro comprimido de las cajas omite la suma de comprobación de dos
bytes del Pokémon, que está en `BoxPokemon.checksum`. El juego la reconstruye
después de leer bien el registro. Cada sector tiene una zona de datos de
3968 bytes. La suma de comprobación abarca los bytes usados en ese sector,
según el formato comprimido o el antiguo.
El búfer contiene el índice de la caja activa, los registros comprimidos, los
nombres, los fondos y los datos de fusión. El tamaño de los sectores, la
rotación, los campos del pie y los fragmentos de SaveBlock3 están definidos en
[save.h](../../include/save.h). Las rutas de transferencia y del formato
antiguo están en [save.c](../../src/save.c). Las especies, formas, movimientos,
objetos y habilidades usan las constantes de este proyecto.

El adaptador genérico de PKForge elige las secciones con la firma antigua y
espera registros de Pokémon de tamaño completo. No puede localizar los sectores
comprimidos del PC.

Un perfil debería leer y volver a escribir sin cambios una partida desechable
antes de permitir la escritura. Prueba el primer y el último hueco de la
caja 15, un Pokémon variocolor, una forma regional, un objeto equipado y un
Pokémon con mote. Vuelve a abrir en el juego la partida resultante y comprueba
que el equipo, las demás cajas y el progreso siguen intactos.
Consulta la [guía para desarrolladores de PKForge](https://pkforgeapp.com/wiki/for-rom-hack-developers/)
para conocer los requisitos del perfil y la [lista de juegos compatibles](https://pkforgeapp.com/wiki/rom-hacks/)
para saber cuáles están publicados (ambas en inglés).

## Diseño del adaptador

1. Detecta Super Emerald antes que el perfil genérico de la expansión. Reconoce
   las secciones 0–4 por `0x08012025` y las secciones del PC, 5–13, por
   `0x08015025`. Elige una generación completa y con sumas de comprobación
   válidas de una ranura de 14 sectores. La misma partida puede contener una
   generación antigua en la otra ranura.
2. Pasa los registros descomprimidos al códec existente de la expansión. El PC
   comprimido ocupa 35 651 bytes, con nombres, fondos y datos de fusión. Los
   registros de las cajas ocupan 78 bytes en disco y pasan a 80 al restaurar la
   suma de comprobación en la posición 28. Los datos cifrados empiezan en la
   posición 32 después de la expansión. Los registros del equipo ocupan 100
   bytes y conservan su códec original. En la compilación actual, SaveBlock1
   guarda el número de Pokémon del equipo en el byte 564 y el equipo en el
   byte 568. Usa las tablas de identificadores de la ROM para especies, formas,
   movimientos, objetos y habilidades.
3. Para depositar en el Banco o devolver desde él, vuelve a comprimir el
   registro de destino, escribe solo los sectores afectados de la ranura elegida
   y recalcula sus sumas de comprobación. Conserva la generación de respaldo y
   los fragmentos de SaveBlock3 que siguen a los datos de cada sector. Empieza
   por validar el reconocimiento en modo de solo lectura antes de permitir
   ediciones o transferencias.

El proyecto original usó una partida desechable de mGBA con dos generaciones
válidas para intercambiar el primer y el último registro de la caja 15. Solo
cambiaron el sector activo del PC y su suma de comprobación. El juego volvió a
abrir la partida editada con el objeto equipado del Vulpix de Alola y el
variocolor del Lapras intactos. Esto comprueba la operación sobre el formato de
guardado fuera de PKForge.

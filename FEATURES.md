# ¿Qué características incluye?

Esta es la lista de características de [`pokeemerald-expansion`](https://github.com/rh-hideout/pokeemerald-expansion), la base sobre la que está hecho Super Emerald. No todas están activadas en el juego. Lo que ofrece Super Emerald al jugar está en el [README](README.md#el-juego).

## Índice
- [¿Qué características incluye?](#qué-características-incluye)
  - [Índice](#índice)
  - [Archivos de configuración](#archivos-de-configuración)
  - [Motor de combate mejorado](#motor-de-combate-mejorado)
  - [Personalización completa de los Entrenadores](#personalización-completa-de-los-entrenadores)
  - [Datos de los Pokémon](#datos-de-los-pokémon)
  - [Mejoras de la interfaz](#mejoras-de-la-interfaz)
  - [Mejoras del motor](#mejoras-del-motor)
  - [Mejoras del mapa](#mejoras-del-mapa)
  - [Herramientas para desarrolladores](#herramientas-para-desarrolladores)

## Archivos de configuración
Muchas de las características de esta lista se pueden desactivar. Consulta cuáles en estos archivos:
- [Configuración de la IA](include/config/ai.h)
- [Configuración de los combates](include/config/battle.h)
- [Configuración de los límites](include/config/caps.h)
- [Configuración de la depuración](include/config/debug.h)
- [Configuración del DexNav](include/config/dexnav.h)
- [Configuración general](include/config/general.h)
- [Configuración de la Pokédex de HGSS](include/config/pokedex_plus_hgss.h)
- [Configuración de los objetos](include/config/item.h)
- [Configuración de los personajes que te siguen](include/config/follower_npc.h)
- [Configuración del mapa](include/config/overworld.h)
- [Configuración de los Pokémon](include/config/pokemon.h)
- [Configuración del guardado](include/config/save.h)
- [Especies activadas](include/config/species_enabled.h)
- [Configuración de la pantalla de datos](include/config/summary_screen.h)

## Motor de combate mejorado
- ***Mecánicas especiales de combate:*** megaevolución, regresión primigenia, Ultraexplosión, movimientos Z, Dinamax, Gigamax y teracristalización.
- ***Tipos de combate de juegos más recientes:*** combates dobles salvajes, combates múltiples personalizados, combates inversos, combates 1 contra 2 y 2 contra 1, combates aéreos.
- ***Mecánicas de combate actualizadas:*** captura crítica, estado helado (Frostbite), menú rápido de Poké Balls, menú con la descripción de los movimientos, sin mejoras por medallas, niebla de la cuarta generación, obediencia, afecto, cambio de Pokémon del equipo al capturar, eficacia de los movimientos en combate, cálculo del dinero perdido como en RFVH y desde la cuarta generación, sombras al estilo de la cuarta generación.
- ***Datos de movimientos actualizados:*** tipos Hada y Astral, separación entre físicos y especiales, propiedades.
- ***Cálculos actualizados:*** daño, experiencia, velocidad a mitad de turno, características y EVs al terminar el combate, EVs al nivel 100.
- ***Todos los efectos de objetos, habilidades y movimientos hasta la novena generación:*** incluye datos de Concursos hasta Espada y Escudo ([fuente](https://pokemonurpg.com/info/contests/rse-move-list/)).
- ***Condiciones iniciales de combate:*** niveles de características, campos, opciones de IA para los Pokémon salvajes.
- ***Combates más rápidos:*** reducción simultánea de los PS, atajo a la opción Huir, introducción más rápida, bajada de PS más rápida, cálculos de la IA más rápidos.
- ***Personalización más sencilla:*** código más limpio para añadir movimientos y efectos propios.
- ***IA mejorada:*** más rápida, y tiene en cuenta los efectos nuevos de la expansión.
- ***Características populares:*** límites de nivel y de EVs, cláusula del sueño, indicadores de tipo.

## Personalización completa de los Entrenadores
- ***Compatible con la sintaxis de equipos de Pokémon Showdown:*** crea los equipos de tus Entrenadores en el [creador de equipos](https://play.pokemonshowdown.com/teambuilder) y pega el resultado.
- ***Datos de Pokémon personalizados:*** motes, EVs, IVs, movimientos, habilidades, Poké Balls, amistad, naturaleza, sexo, variocolor, nivel Dinamax, factor Gigamax y teratipo.
  - ***«Pokémon as»:*** reserva un Pokémon concreto para el final.
  - ***Grupos de Pokémon:*** un Entrenador puede tener un grupo de Pokémon al azar en lugar de un equipo fijo.
- ***Mensajes de Entrenador personalizados:*** en el primer turno, al acertar un golpe supereficaz, antes de la megaevolución, etc.
- ***Nuevas opciones de IA:*** ajusta la inteligencia de tus Entrenadores.
- ***Poké Balls según la clase de Entrenador:*** los Buceadores usan Buceo Balls, los Criapokémon usan Nido Balls, etc.

## Datos de los Pokémon
- ***Estructura de datos mejorada:*** espacio optimizado para guardar más información, como el teratipo, nombres de 12 caracteres, características con entrenamiento extremo, condiciones de evolución y PS o estados guardados.
- ***Mecánicas de crianza actualizadas:*** herencia de Poké Ball, movimientos huevo, habilidad y naturaleza; huevos de nivel 1 y crías de incienso automáticas.
- ***Datos de especies actualizados:*** características, tipos, habilidades, habilidades ocultas, grupos huevo, EVs que otorgan, movimientos, restricciones en las instalaciones de combate, IVs perfectos garantizados y números de la Pokédex de ROZA.
- ***Edición de especies más sencilla:*** para añadir un Pokémon nuevo solo hay que editar unos 5 archivos, en lugar de los más de 20 del pokeemerald original.
- ***Sprites actualizados:*** sprites al estilo de DS, con las animaciones de 2 fotogramas de Esmeralda y diferencias según el sexo.
- ***Selección de especies:*** puedes desactivar grupos concretos de Pokémon para ahorrar espacio: familias, evoluciones de otras generaciones, megaevoluciones, formas regionales, etc.
- ***Sistema de evolución renovado:*** se pueden combinar varias condiciones para crear métodos complejos sin programar más. Se admiten todas las condiciones menos el afecto y el giroscopio de la consola.
- ***Sistema de cambios de forma:*** casi todos los cambios de forma se pueden añadir sin programar más. Admite llevar o usar un objeto, llegar a cierta cantidad de PS, cambios de tiempo dentro o fuera del combate, fusiones y más.

## Mejoras de la interfaz
- ***Datos del Pokémon:*** recordar movimientos, consulta de EVs e IVs, colores según la naturaleza ([rama de la característica](https://github.com/DizzyEggg/pokeemerald/tree/nature_color), de @DizzyEggg).
- ***Menú del equipo:*** opción para mover objetos.
- ***Sistema de almacenamiento de Pokémon:*** mover como opción predeterminada y acceso desde el objeto Caja Link.
- ***Pokédex al estilo de HGSS*** ([rama original](https://github.com/TheXaman/pokeemerald/tree/tx_pokedexPlus_hgss), de @TheXaman): información detallada al alcance de quien juega.

## Mejoras del motor
- ***Todas las correcciones de errores de pokeemerald activadas de forma predeterminada:*** todo lo que depende de `BUGFIX`.
- ***Mejor compresión de sprites y paletas:*** los recursos ocupan menos que con la compresión original.
- ***Compatible con compiladores modernos:*** es más fácil detectar posibles errores en tu código.
- ***Menús de opciones dinámicos*** ([rama original](https://github.com/SBird1337/pokeemerald/tree/feature/dynmulti), de @SBird1337): una forma más sencilla de añadir menús de varias opciones a los guiones.
- ***Números aleatorios de calidad:*** se acabó el generador defectuoso del juego original.

## Mejoras del mapa
- ***Mecánicas modernas:*** Despejar fuera del combate, sistema de Repelentes de N2B2 en adelante, correr en interiores, sin daño por veneno fuera del combate, pesca en cadena, Buscapelea, mensaje de derrota de RFVH en adelante.
- ***Pokémon en el mapa y Pokémon que te siguen*** ([rama de la característica](https://github.com/aarant/pokeemerald/tree/followers-expanded-id), de @aarant)
    - *Incluye paletas dinámicas en el mapa (DOWP) y la ampliación para usar identificadores de evento por encima de 255.*
    - *Incluye sprites de Pokémon hasta la novena generación.*
- ***Sistema de día y noche*** ([rama de la característica](https://github.com/aarant/pokeemerald/tree/lighting-expanded-id), de @aarant)
    - *Admite un reloj que no va en tiempo real.*
- ***Personajes que te siguen*** ([rama de la característica](https://github.com/ghoulslash/pokeemerald/tree/follow_me), de @ghoulslash)
- ***Carteles de mapa al estilo de Negro y Blanco*** ([rama de la característica](https://github.com/ravepossum/pokeemerald/tree/bsbob_map_popups), de @BSBob)
- ***Mecánicas de bayas de XY:*** mutaciones, humedad, malas hierbas, plagas.
- ***Descripción de los objetos al conseguirlos*** (rama de @ghoulslash).

## Herramientas para desarrolladores
- ***Pruebas integradas:*** averigua si tus mecánicas propias han estropeado alguna otra parte del juego.
- ***Visor de sprites de Pokémon:*** prueba todos los sprites y animaciones.
- ***Menú de depuración del mapa*** ([rama original](https://github.com/TheXaman/pokeemerald/tree/tx_debug_system), de @TheXaman): menú de apoyo con muchas funciones para depurar, como teletransportarse, cambiar flags y variables o generar Pokémon y objetos.
- ***Menú de depuración de combate:*** modifica datos sobre la marcha en mitad de un combate.
- ***Asistente de movimientos:*** genera automáticamente los movimientos que aprende cada Pokémon a partir de tus MT y tutores, según la compatibilidad oficial.
- ***Flags configurables para los guiones:*** desactivar los encuentros salvajes, desactivar los combates contra Entrenadores, forzar o impedir los variocolor.
- ***Limpieza de los datos de guardado*** ([rama de la característica](https://github.com/ghoulslash/pokeemerald/tree/saveblock), de @ghoulslash)

# Pokémon Super Emerald en español

**Este fork contiene Pokémon Super Emerald traducido al español.** Es una traducción no oficial, hecha por aficionados, de [Pokémon Super Emerald](https://github.com/LiderMorti00/SuperEmerald), el juego creado por **LiderMorti00**. Están en español los diálogos, los menús, los combates, la Pokédex, los objetos, los movimientos, las habilidades y el Diario de viaje de todas las regiones.

📖 **[Guía de Super Emerald](https://andyu19.github.io/SuperEmerald/):** dónde está cada Pokémon y cada objeto, incluidas las megapiedras, y cómo conseguir los legendarios. Tiene buscador y se puede usar desde el móvil. También puedes leerla por páginas en la [Wiki de GitHub](https://github.com/andyu19/SuperEmerald/wiki).

Super Emerald es un ROM hack hecho sobre [pokeemerald-expansion](https://github.com/rh-hideout/pokeemerald-expansion) 1.18.0. Cuenta la historia de Pokémon Esmeralda en Hoenn con los datos de Rubí Omega y Zafiro Alfa. La Liga de Hoenn abre el camino a Johto. Después de la Liga de Johto puedes perseguir al Team Rocket por Kanto y las Islas Sete o aceptar la invitación del Profesor Abedul para viajar a Sinnoh.

Kanto, Johto y las Islas Sete se sitúan después de los sucesos de Rojo Fuego / Verde Hoja y Oro HeartGold / Plata SoulSilver. Sinnoh se sitúa después de Diamante / Perla / Platino. Los nuevos casos del Team Rocket y del Equipo Galaxia continúan esos sucesos.

## Sobre esta traducción

- **Versión de partida:** la traducción parte del commit `98267467b` del juego original, del 24 de diciembre de 2026. Los cambios posteriores del original no están incluidos.
- **Nombres:** se usan los nombres oficiales en español de Pokémon, movimientos, objetos, lugares y personajes siempre que existen.
- **Diferencia con el original:** al usar Vuelo se elige primero la región en el mapamundi y luego la ciudad, entre las ya visitadas (el mapamundi sale a partir de la segunda región disponible). En el original solo se puede volar dentro de la región en la que estás.
- **Arca de Zygarde:** cuando captures a Zygarde, el Fan de Fósiles te la da en su túnel de la Ruta 114. Cambia su forma (10 % o 50 %) y su habilidad; con Agrupamiento alcanza la forma completa en combate y puede usar la Zygardita. En el original no se puede conseguir.
- **Área de la Pokédex:** muestra dónde aparece cada Pokémon a cualquier hora. En el original, fuera de la mañana salía «DESCONOCIDA» en todo Hoenn y en casi todo Sinnoh, aunque los Pokémon sí aparecían.
- **Rutas 40 y 41 de Johto:** se pasa de una a otra nadando, sin cortes. En el original la unión funcionaba como una puerta. Además, el recinto del Torneo Mundial Pokémon sale en su sitio en el mapa, junto a Ciudad Olivo.
- **Lo que sigue en inglés:** los rótulos que son imágenes, como los botones del PokéNav (JOURNAL, SWITCH OFF…), los nombres propios de los Entrenadores corrientes, los créditos y los menús de depuración, que están desactivados.
- **Estado:** el juego compila y se ha comprobado que los textos caben en sus cuadros, pero aún no se ha revisado jugándolo entero. Puede haber frases fuera de contexto o erratas.
- **Cómo se ha hecho:** con ayuda de inteligencia artificial (Claude).
- **La otra traducción:** el autor del juego trabaja en su propia versión en español en la rama [`traduccion-es`](https://github.com/LiderMorti00/SuperEmerald/tree/traduccion-es) del repositorio original. Son dos trabajos independientes.

## Cómo jugar en español

Este repositorio contiene el código del juego, no la ROM. Para jugar en español, compílalo tú con la guía de [INSTALL.md](INSTALL.md). Obtendrás el archivo `pokeemerald.gba`, que puedes abrir con un emulador como [mGBA](https://mgba.io/).

El parche BPS público del autor está en el primer mensaje del hilo de [Whack a Hack](https://whackahack.com/foro/threads/pokemon-super-emerald-una-aventura-por-hoenn-johto-kanto-archi-sete-y-sinnoh.69435/) y en [PokéCommunity](https://www.pokecommunity.com/threads/544663/). **Ese parche es el del juego original, no el de esta traducción.**

## Ayuda rápida

**PokéNav → JOURNAL** (el Diario de viaje) está justo encima de **SWITCH OFF**. Si el PokéNav de tu copia no tiene **JOURNAL**, es una versión antigua: actualízala y sigue [los pasos para conservar la partida](#actualizar-el-juego-en-mgba).

Para llegar a Sinnoh desde Kanto, pide el **Ticket Canal** al Prof. Abedul en Villa Raíz después de ganar la Liga de Johto. Toma el barco a **Ciudad Canal** desde **Ciudad Carmín**, **Ciudad Olivo** o **Ciudad Portual**. Puedes ir en cuanto tengas el ticket.

Super Emerald usa especies, formas y tablas de tipos oficiales de Pokémon, con historia y encuentros regionales propios.

## Orden de las regiones

| Paso | Cómo llegar | Requisito |
| --- | --- | --- |
| 1. Hoenn | Historia principal | — |
| 2. Johto (Ciudad Olivo) | S.S. Marea desde el puerto de Portual | **Ticket Johto**, de Norman en el Gimnasio de Petalia tras ganar la Liga de Hoenn |
| 3. Kanto | S.S. Aqua desde Portual u Olivo hasta Carmín, el Magnetotrén de Trigal a Azafrán o la Ruta 22 desde la entrada de la Liga Pokémon | Ganar la **Liga de Johto** (el Magnetotrén también pide el **Magnetopase**, del Prof. Elm en Pueblo Primavera) |
| 4. Islas Sete | Ferry Surcamar desde Carmín | **Iris-Ticket**, de Bill en su Casita del Mar del Cabo Celeste |
| 5. Sinnoh (Ciudad Canal) | Barco desde Portual, Olivo o Carmín | **Ticket Canal**, del Prof. Abedul en Villa Raíz tras la Liga de Johto |

Cada puerto tiene sus propios destinos. La ficha de puertos del PokéNav muestra qué rutas están abiertas y qué necesitas para las demás.

El PokéNav incluye un **Diario de viaje** (JOURNAL en su menú). Se abre en tu PRÓXIMO OBJETIVO: adónde ir, qué hacer y, si te falta algo, dónde conseguirlo. Cuando hay más de un camino abierto, como Kanto y Sinnoh tras la Liga de Johto, cambia entre ellos con Izquierda y Derecha. Pulsa B para abrir la lista de secciones. Junto a las misiones principales, las secundarias, las de ayudar a la gente y las actividades, la sección de Pokémon legendarios reúne pistas de las cinco regiones y lleva la cuenta de tus capturas en la Pokédex. Las entradas se desbloquean al explorar y las completadas pasan al final de cada lista. Tras la Liga de Sinnoh y el caso de Handsome, habla con Cintia dentro de las ruinas de Pueblo Caelestis para empezar **Ecos del Monte Corona**.

## El juego

**Hoenn (historia principal)**
- La historia de Esmeralda, con el Equipo Magma y el Equipo Aqua, con gráficos al estilo de Rojo Fuego.
- Pokémon salvajes, niveles y equipos de los Entrenadores de Rubí Omega y Zafiro Alfa (ambas versiones).
- Plubio es el Líder del Gimnasio de Arrecípolis, Máximo es el Campeón y Galano es coordinador de Concursos en Calagua.
- Máximo te da el Mega-Aro a la salida del Gimnasio de Petalia después de vencer a Norman.
- Se pueden conseguir todas las megapiedras. La mayoría están escondidas donde viven sus Pokémon, el Prof. Elm da la Meganiumita y la Feraligatrita tras la Liga de Johto, y el mostrador de canje del PWT vende la Emboarita, la Chesnaughtita, la Delphoxita, la Greninjanita y la Lucarita Z por 48 PB. Lista completa: [docs/se/mega_stones.md](docs/se/mega_stones.md).

**Hoenn tras la Liga**
- Norman te da el Ticket Johto. El Prof. Abedul te da un inicial de Johto (nivel 45, con una Piedra Eterna).
- Revanchas contra los Líderes de Gimnasio hasta el nivel 75, contra Blasco y contra el Alto Mando y Máximo con sus equipos de ROZA.
- Tras la Liga de Hoenn, busca a Xerneas de nivel 70 en la Ruta 120 (al sur de la Tumba Antigua), a Yveltal en el camino exterior a la cima del Monte Pírico y a Zygarde en el Subsuelo Desierto (por la casa del Fan de Fósiles, en la Ruta 114).
- Tras la Liga de Sinnoh, vuelve a Hoenn a por Jirachi (Cascada Meteoro, planta de entrada), Diancie (Cueva Granito, S2) y Volcanion (Sendero Ígneo).
- Tras la Liga de Hoenn, Blasco te da el Misti-Ticket después de su revancha en la Calle Victoria. Si ya se ha marchado a Johto, puedes conseguirlo cuando te lo encuentres en su viaje. El ferry de Calagua te lleva directamente a Roca Ombligo, con Solgaleo de nivel 75 en la cima y Lunala de nivel 75 en la cámara inferior. Puedes tomar este ferry antes de viajar a Johto.
- Tras encontrarte con Groudon o Kyogre en sus cuevas después de la Liga, habla con la anciana de la cima del Monte Pírico para recibir el Prisma Rojo o el Prisma Azul, respectivamente.

**Johto (mapas de Heart & Soul)**
- Llegas a Ciudad Olivo, donde vivía tu familia.
- Los ocho Gimnasios de Johto, tu rival Oro y la Liga de Johto en la Meseta Añil.
- Lugia (Ala Plateada, de Yasmina) y Ho-Oh (Ala Arcoíris, de Morti) cuando tengas las ocho medallas.
- Tras la Liga de Johto vuelve el Team Rocket. Su rastro recorre Johto, Kanto y las Islas Sete.

**Kanto (después de HeartGold / SoulSilver)**
- El Prof. Oak te espera en el muelle de Ciudad Carmín con un inicial de Kanto, llegues como llegues.
- Líderes en el orden de HGSS: Azul dirige el Gimnasio de Ciudad Verde y Sachiko el de Ciudad Fucsia.
- Pokémon salvajes de HGSS según la hora del día y Entrenadores de HGSS en los puestos de los de Rojo Fuego, todo con una curva de nivel pensada para después de la Liga.
- Con las ocho medallas de Kanto, la revancha de la Liga es más dura y se abre el Monte Plateado, con Rojo en la cima. Las revanchas contra los Líderes llegan después de Rojo.
- La antigua Mansión Pokémon de Isla Canela es ahora el Hotel Mansión Pokémon, que funciona con la ayuda de Agatha: personal, huéspedes, Entrenadores diarios de ocho regiones en las terrazas y la propia Agatha en el último piso.

**Islas Sete**
- El Iris-Ticket de Bill abre las siete islas. La historia de Bill y Celio ya ha terminado, así que las islas son para explorar: la Torre Desafío, la Cueva Perdida, el Almacén Rocket y los legendarios.
- Durante generaciones han parado aquí barcos de Alola, así que los Pokémon salvajes son de Alola. El Profesor Kukui y la Profesora Pimpinela los estudian desde una casa de Isla Prima, con Tilo.
- Kukui te da la **Superpulsera Z** y un primer cristal Z. Hay siete pruebas, una por isla: Kiawe (la prueba de las llamas, en la cima del Monte Ascuas), Chrys (con Denio), Lulú, Nereida, Liam, la kahuna Mayla (las piedras talladas del Valle Ruinas) y Rika. También hay un combate de práctica con Tilo, combates opcionales con Denio y Kahili, un combate doble contra Kukui y Pimpinela, y los 18 cristales Z de tipo repartidos por las siete islas.
- El informe de Pimpinela hace aparecer a los Tapu y a los Ultraentes. Samina y Gladio también esperan un combate.

**Sinnoh (tras la Liga de Johto)**
- Maya te recibe en Ciudad Canal. El Prof. Serbal te da un inicial de Sinnoh en Pueblo Arena y León es tu rival.
- Los ocho Gimnasios de Sinnoh y la Liga de Sinnoh. Tras la Liga se abren la Sala del Origen, las Ruinas Pico Roca y las Ruinas Iceberg.
- Handsome sigue pistas en Ciudad Rocavelo antes de la Liga y te pide ayuda después.
- Tras la Liga, la Profesora Magnolia lleva el **Dinamax** al Área de Lucha: la **Maximuñequera**, un combate de práctica con Paul, su ayudante, y un combate de exhibición contra Lionel y su Charizard Gigamax en el Parque Batalla.

**Instalaciones de combate**
- El Frente Batalla, las Tiendas Batalla y la Colina Entrenador de Hoenn, y la Torre Desafío de Isla Sétima.
- **Teracristalización** en Johto: Ságita, la Campeona superior de Paldea, visita la entrada de la Zona Safari de Johto para ver cómo están los Pokémon de Paldea que donó su Academia. Te da el **Orbe Teracristal** y un primer combate, y puedes volver a encontrarla en Ciudad Endrino y, para la revancha, en la Ruta 26. En la entrada, el personal de investigación cambia el teratipo de un Pokémon por 10 **Teralitos** (los 10 primeros son un regalo; hay más en el PWT a cambio de PB). El Orbe sigue cargado entre combates. Ságita te da la MT de Teraexplosión, que también puedes pedir en la entrada si ya tienes el Orbe.
- **Pokémon iniciales salvajes.** Los nueve tríos de iniciales se pueden encontrar en libertad. Busca en la hierba de estos lugares:
  - **Kanto y Johto:** Rutas 26 y 27, respectivamente. Algunos iniciales solo aparecen de noche.
  - **Hoenn:** Treecko y Torchic en la ampliación noreste de la Zona Safari, y Mudkip en la sureste.
  - **Sinnoh:** Turtwig y Chimchar en la Ruta 229, y Piplup en la Ruta 230.
  - **Teselia:** Snivy, Tepig y Oshawott en las zonas centro, este y norte de la Zona Safari de Kanto, respectivamente.
  - **Kalos:** Chespin, Fennekin y Froakie en las zonas noroeste, sur y norte de la Zona Safari de Hoenn, respectivamente.
  - **Alola:** Rowlet en el Bosque Baya, Litten en el Camino Candente y Popplio en la Vía Acuática.
  - **Galar:** Grookey en el Gran Pantano durante el día, Scorbunny en la Ruta 212 Norte y Sobble en la Ruta 212 Sur.
  - **Paldea:** Sprigatito, Fuecoco y Quaxly en las zonas superior izquierda, inferior central y superior derecha de la Zona Safari de Johto, respectivamente.
- **Movimientos huevo y entrenamiento para Concursos.** El tutor de movimientos de Pueblo Pardal enseña movimientos huevo a cambio de una Escama Corazón. En las Salas de Concursos de Calagua y Corazón, una Mística puede poner a cero las características de Concurso y el Brillo de un Pokémon para que empiece de nuevo con Pokécubos.
- **Torneo Mundial Pokémon (PWT)** (Johto, Ruta 40): todo tu equipo, seis contra seis a nivel 50. Copas de Líderes de Kanto, Johto, Hoenn, Sinnoh, Kalos, Galar y Paldea, la Copa Pruebas de Alola (capitanes, la kahuna Mayla, Denio y Kahili; tras el informe de Pimpinela), una Copa Campeones (ahora con Lionel, Mirto y Ságita) y una Copa Mundial con Líderes de Gimnasio, Alto Mando, Campeones, rivales, Palmiro e invitados de Alola, Galar y Paldea. Hay tres reglamentos: **Estándar** (megaevolución y movimientos Z), **Táctico** (una megaevolución, un movimiento Z, un Dinamax o una teracristalización por combate) y **Libre** (uno de cada por combate). Los rivales siguen las mismas reglas.
- **Torre Batalla de Sinnoh** (Área de Lucha), con un **Desafío Dinamax** que lleva su propia racha.

**Comodidades**
- Pulsa **L** en el mapa para abrir un menú rápido: cajas del PC, carrera automática, Repel infinito y, si alguien de tu equipo puede usar Vuelo, Vuelo.
- El PC tiene **15 cajas de 30 huecos**. Las partidas guardadas desde el juego se abren con las 14 primeras cajas intactas y la caja 15 vacía. Si piensas volver a un parche anterior, guarda una copia de tu partida original, porque el PC ampliado usa un formato de guardado nuevo.
- No hace falta enseñar las MO: un Pokémon compatible puede usar cualquier MO que tengas, desde MOV. DE CAMPO en el menú del equipo o acercándote al obstáculo.
- En la página de características de los datos de un Pokémon, **R** y **L** cambian entre características, IVs y EVs.
- Hay una [Pokédex con buscador](docs/se/pokedex.html), con características, movimientos y localizaciones, que `tools/sfr/se/gen_docs.py` genera a partir de los datos del juego. Descárgala y ábrela en tu navegador.

## Actualizar el juego en mGBA

1. Guarda desde el menú del juego y cierra el emulador. Haz una copia de la ROM antigua y de su archivo `.sav`.
2. Compila la versión nueva con [INSTALL.md](INSTALL.md).
3. Copia el `.sav` en la carpeta de guardado de mGBA y ponle el mismo nombre que al nuevo `.gba`: por ejemplo, `Super Emerald.gba` y `Super Emerald.sav`. Si configuraste otra carpeta de guardado, usa esa.
4. Abre la ROM nueva y elige **CONTINUAR**. Entre versiones usa siempre la partida guardada desde el juego: los estados guardados del emulador restauran la memoria de la versión antigua.

Los mismos pasos sirven para pasar una partida del juego en inglés a esta traducción. Si ya habías empezado, el rival de Kanto conserva su nombre en inglés (BLUE); en una partida nueva se llama AZUL.

## Living Dex y PKForge

El PC tiene 450 huecos. PKForge no incluye Super Emerald entre los juegos compatibles. Super Emerald guarda sus 15 cajas en sectores comprimidos propios, así que no uses la compatibilidad genérica con pokeemerald-expansion para escribir en una partida de Super Emerald. Las [notas sobre el formato de guardado](docs/se/pkforge.md) explican qué necesitaría un perfil propio antes de probar transferencias con el Banco.

## Compilar

Sigue [INSTALL.md](INSTALL.md) y ejecuta `make`. La ROM resultante es `pokeemerald.gba`.

Los generadores de datos están en `tools/sfr/` (consulta la cabecera de cada script).

## Avisar de un error de traducción

Si encuentras una errata, una frase sin sentido o un texto que se corta, [abre una incidencia](https://github.com/andyu19/SuperEmerald/issues/new/choose) e indica en qué lugar del juego aparece, con quién hablas y, si puedes, añade una captura. Los errores del propio juego que también ocurran en la versión en inglés son cosa del [proyecto original](https://github.com/LiderMorti00/SuperEmerald).

## Reconocimientos

- **LiderMorti00**, autor de [Pokémon Super Emerald](https://github.com/LiderMorti00/SuperEmerald).
- **RHH (Rom Hacking Hideout)** y todo el equipo de `pokeemerald-expansion`, y **pret**, por la descompilación de Pokémon Esmeralda.
- [PokéAPI](https://github.com/PokeAPI/pokeapi), de donde salen los nombres oficiales en español.
- La lista completa está en [CREDITS.md](CREDITS.md).

Pokémon es una marca de Nintendo, Creatures Inc. y GAME FREAK inc. Este es un proyecto de aficionados sin relación con esas empresas.

---

# Acerca de `pokeemerald-expansion`

![GIF con las funciones de depuración propias de pokeemerald-expansion: cambiar el ID de Entrenador, Cheat Start, PC desde el menú de depuración, llenar el PC, visor de sprites de Pokémon, teletransporte a un mapa y menú de depuración de combate](https://github.com/user-attachments/assets/cf9dfbee-4c6b-4bca-8e0a-07f116ef891c) ![GIF con las funciones de mapa propias de pokeemerald-expansion: correr en interiores, carteles de mapa al estilo BW2, Pokémon que te siguen, Punta ADN, pesca al estilo de la primera generación, descripciones de objetos en el mapa, huida rápida del combate, usar la última Ball, combates dobles salvajes y captura desde la pantalla de experiencia](https://github.com/user-attachments/assets/383af243-0904-4d41-bced-721492fbc48e) ![GIF con mecánicas de combate modernas del motor de pokeemerald-expansion: combates 2 contra 1, Pokémon, objetos, movimientos y habilidades modernos, rivales y compañeros personalizables, mensajes de Entrenador y mecánicas propias de cada generación](https://github.com/user-attachments/assets/50c576bc-415e-4d66-a38f-ad712f3316be)

**`pokeemerald-expansion`** es una base para crear ROM hacks de GBA que ofrece un conjunto completo de herramientas para desarrollar juegos de Pokémon. Está construida sobre [`pokeemerald`, de pret](https://github.com/pret/pokeemerald), el proyecto de descompilación. **Por sí sola no es un juego de Pokémon jugable.**

# [Características](FEATURES.md)

**`pokeemerald-expansion`** ofrece cientos de características de los [juegos principales de Pokémon](https://www.wikidex.net/wiki/Videojuegos_de_Pok%C3%A9mon), además de mejoras muy conocidas que agilizan el desarrollo y hacen más cómodo jugar. La lista completa está en [`FEATURES.md`](FEATURES.md).

# [Créditos](CREDITS.md)

 [![](https://img.shields.io/github/all-contributors/rh-hideout/pokeemerald-expansion/upcoming)](CREDITS.md)

Si usas **`pokeemerald-expansion`**, reconoce el trabajo de **RHH (Rom Hacking Hideout)**. Si quieres, incluye el número de versión para mayor claridad.

```
Based off RHH's pokeemerald-expansion 1.17.2 https://github.com/rh-hideout/pokeemerald-expansion/
```

Te animamos a [mencionar a todas las personas que han colaborado](CREDITS.md) en el proyecto.

# ¿`pokeemerald` o **`pokeemerald-expansion`**?

- **`pokeemerald-expansion`** permite el multijugador con otros juegos hechos sobre **`pokeemerald-expansion`**. No es compatible con los juegos oficiales de Pokémon.
- Si te importa la compatibilidad con los juegos oficiales, usa [`pokeemerald`](https://github.com/pret/pokeemerald). Si no, es preferible **`pokeemerald-expansion`**.
- **`pokeemerald-expansion`** incorpora con regularidad las novedades de `pokeemerald`, como correcciones de errores y mejoras de la documentación.

# [Primeros pasos](INSTALL.md)

❗❗ **Importante**: no uses la opción «Download ZIP» de GitHub, porque no incluye el historial de commits. Lo necesitarás si quieres actualizar o fusionar otras ramas.

Si no conoces git ni GitHub, el [repositorio de recursos de Team Aqua](https://github.com/Pawkkie/Team-Aquas-Asset-Repo/) tiene una [guía en inglés para hacer un fork y clonar el repositorio](https://github.com/Pawkkie/Team-Aquas-Asset-Repo/wiki/The-Basics-of-GitHub). Después puedes seguir una de estas guías:

## 📥 [Instalar lo necesario](INSTALL.md)
## 🏗️ [Compilar el juego](INSTALL.md#compilar-super-emerald-en-español)
## 🚚 [Pasar de **`pokeemerald`** a **`pokeemerald-expansion`**](INSTALL.md#pasar-de-pokeemerald-a-pokeemerald-expansion)
## 🚀 [Actualizar **`pokeemerald-expansion`**](INSTALL.md#actualizar-pokeemerald-expansion)

# [Documentación](https://rh-hideout.github.io/pokeemerald-expansion/)

La documentación detallada está, en inglés, en la [página de pokeemerald-expansion](https://rh-hideout.github.io/pokeemerald-expansion/).

# [Contribuir](CONTRIBUTING.md)
Si quieres [avisar de un error](CONTRIBUTING.md#informes-de-errores), [abrir una pull request](CONTRIBUTING.md#pull-requests) o [pedir una característica](CONTRIBUTING.md#peticiones-de-características) para `pokeemerald-expansion`, [`CONTRIBUTING.md`](CONTRIBUTING.md) explica cada caso.

# [Comunidad](https://discord.gg/6CzjAG6GZk)

[![](https://dcbadge.limes.pink/api/server/6CzjAG6GZk)](https://discord.gg/6CzjAG6GZk)

La comunidad de `pokeemerald-expansion` se comunica y se organiza en el [servidor de Discord de ROM Hacking Hideout (RHH)](https://discord.gg/6CzjAG6GZk), en inglés. Todo el mundo es bienvenido.

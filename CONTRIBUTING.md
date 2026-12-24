# Cómo contribuir

Este repositorio es un fork en español de [Pokémon Super Emerald](https://github.com/LiderMorti00/SuperEmerald), que a su vez se basa en [`pokeemerald-expansion`](https://github.com/rh-hideout/pokeemerald-expansion). Según lo que quieras aportar, el sitio es distinto:

| Qué quieres hacer | Dónde |
| --- | --- |
| Avisar de una errata o corregir un texto en español | En las [incidencias de este fork](https://github.com/andyu19/SuperEmerald/issues/new/choose) |
| Avisar de un fallo de Super Emerald que también ocurre en la versión en inglés | En el [proyecto original](https://github.com/LiderMorti00/SuperEmerald) |
| Mejorar el motor `pokeemerald-expansion` | En el [repositorio de RHH](https://github.com/rh-hideout/pokeemerald-expansion), con las normas de más abajo |

**Importante**: `pokeemerald-expansion` no acepta contribuciones hechas con ayuda de inteligencia artificial. Esta traducción se ha hecho con esa ayuda, así que no envíes sus textos a ese proyecto.

---

# Contribuir a pokeemerald-expansion

*Lo que sigue es la traducción de la guía de RHH. «Nosotros» se refiere al equipo de `pokeemerald-expansion`. Si hay alguna diferencia, vale la [versión original en inglés](https://github.com/rh-hideout/pokeemerald-expansion/blob/master/CONTRIBUTING.md).*

Antes de nada, ¡gracias por ayudar a mejorar `pokeemerald-expansion`! ❤️

Animamos a hacer todo tipo de contribuciones y las valoramos todas. Lee el apartado correspondiente antes de hacer la tuya: será mucho más fácil para ti y para el equipo de mantenimiento. ¡Tenemos ganas de ver lo que aportas! 🎉

## Normas sobre los grandes modelos de lenguaje (IA)
- Ninguna contribución puede estar generada o asistida por un gran modelo de lenguaje (IA).
- Tu código y tus textos tienen que estar hechos por una persona, no por un gran modelo de lenguaje (LLM). Tampoco se permiten recursos generados con un LLM (gráficos, música, etc.).
- Si alguien del equipo de mantenimiento cree que algo se ha escrito con ayuda de un LLM, se cerrará.
- Toda la comunicación con quien revisa (descripciones de las PR, respuestas a las revisiones) tiene que escribirla la persona que contribuye, no un LLM.
- Se expulsará a quien incumpla estas normas repetidamente.

> ¿Qué se considera ayuda de un LLM?
- La «ayuda de un LLM» prohibida consiste en usarlo para escribir tus textos y tu código o para crear recursos como música o gráficos.
- No recomendamos usar un LLM para otras tareas relacionadas con tu contribución. Como no se puede detectar, pedimos honestidad. Si no crees que el trabajo de la contribución lo hayan hecho personas de forma abrumadoramente mayoritaria, no abras una PR.
- Animamos a toda la comunidad a aprender como pueda. No recomendamos usar un LLM para ello, pero aprender es aprender, y no pretendemos impedir tus contribuciones.

## Informes de errores

Usamos las [incidencias de GitHub](https://github.com/rh-hideout/pokeemerald-expansion/issues?q=sort%3Aupdated-desc+is%3Aissue+is%3Aopen+label%3Abug) para llevar el registro de los errores.

### ¿Qué debo hacer antes de informar de un error?

- ¿Ocurre el error en la última versión sin modificar (limpia) de la rama [`upcoming`](https://github.com/rh-hideout/pokeemerald-expansion/tree/upcoming) o [`master`](https://github.com/rh-hideout/pokeemerald-expansion/tree/master)? Si no es así, no envíes el informe: lo más probable es que el problema venga de tu juego.
- ¿Ha encontrado ya alguien este problema? Lo mejor es buscarlo en el [registro de errores](https://github.com/rh-hideout/pokeemerald-expansion/issues?q=label%3Abug). Si ya existe una incidencia, responder en ella con más información puede ayudar a resolverla.

### ¿Cómo envío un informe de error?

Si encuentras un problema en el proyecto, abre una [incidencia](https://github.com/rh-hideout/pokeemerald-expansion/issues/new).

Los mejores informes tienen información suficiente para que no tengamos que pedirte más. Agradecemos cualquier esfuerzo por mejorar pokeemerald-expansion, pero te estaríamos muy agradecidos si completaras todo lo posible la lista del informe. Así será más fácil que alguien arregle el problema.

### ¿Qué pasa después de enviar un informe de error?

- Alguien del equipo de mantenimiento [etiquetará](https://github.com/rh-hideout/pokeemerald-expansion/labels) el informe.
- Alguien del equipo de mantenimiento intentará reproducir el error con los pasos que hayas indicado.
    - Si no hay pasos o no está claro cómo reproducirlo, te los pediremos. Hasta que se pueda reproducir, el error conservará la etiqueta `bug:unconfirmed`. Es menos probable que se arreglen los errores sin confirmar.
- Si el equipo consigue reproducirlo, recibirá la etiqueta `bug:confirmed` y quedará a la espera de que [alguien lo arregle](#pull-requests).
    - Si el problema es especialmente grave, alguien del equipo lo añadirá al hito de una versión futura, lo que significa que esa versión no se publicará hasta resolverlo.

## Peticiones de características

Este apartado explica cómo pedir una característica para pokeemerald-expansion, **ya sea algo totalmente nuevo o una pequeña mejora de algo que ya existe**. Si sigues estas indicaciones, será más fácil entender tu sugerencia y encontrar otras relacionadas.

- Usamos las [incidencias de GitHub](https://github.com/rh-hideout/pokeemerald-expansion/issues?q=sort%3Aupdated-desc+is%3Aissue+is%3Aopen+label%3Afeature-request) para llevar el registro de las peticiones.

### ¿Qué debo hacer antes de pedir una característica?

- Asegúrate de que tu petición entra en el [ámbito de pokeemerald-expansion](docs/team_procedures/scope.md). Si no lo tienes claro, puedes abrir un hilo en el canal [#pr-discussions](https://discord.com/channels/419213663107416084/1102784418369785948) del [servidor de Discord de RHH](https://discord.gg/6CzjAG6GZk).
- Lee la [documentación](https://rh-hideout.github.io/pokeemerald-expansion/) para saber si la función ya existe, quizá como una opción de configuración.
- [Busca](https://github.com/rh-hideout/pokeemerald-expansion/issues) si alguien ha pedido ya esa característica. Si es así, añade un comentario a la incidencia existente en lugar de abrir otra.

### ¿Cómo envío una petición?

Para pedir que se añada una característica al proyecto, abre una [petición](https://github.com/rh-hideout/pokeemerald-expansion/issues/new).

### ¿Qué pasa después de enviar una petición?

- Alguien del equipo de mantenimiento [etiquetará](https://github.com/rh-hideout/pokeemerald-expansion/labels) la incidencia.
- Si la petición queda fuera del [ámbito](docs/team_procedures/scope.md), se cerrará.
- Si entra en el ámbito, cualquier otra persona puede ofrecerse a [realizarla mediante una pull request](#pull-requests). Cuando se complete, se cerrará la petición.

## Pull requests

Si has leído todo esto y sigues necesitando ayuda, puedes abrir un hilo en #pr-discussions, en el servidor de Discord, o preguntar en #expansion-dev.

### ¿Qué debo hacer antes de empezar una pull request?

- Si no conoces git ni GitHub, el [repositorio de recursos de Team Aqua](https://github.com/Pawkkie/Team-Aquas-Asset-Repo/) tiene una [guía para hacer un fork y clonar el repositorio](https://github.com/Pawkkie/Team-Aquas-Asset-Repo/wiki/The-Basics-of-GitHub). Asegúrate de tener una copia local de `pokeemerald-expansion`.
- Asegúrate de que tu contribución entra en el [ámbito](docs/team_procedures/scope.md). Si no lo tienes claro, puedes abrir un hilo en el canal [#pr-discussions](https://discord.com/channels/419213663107416084/1102784418369785948) del [servidor de Discord de RHH](https://discord.gg/6CzjAG6GZk).
- Elige a qué rama enviar tu PR:
    - **`master`**: si tu PR cumple alguno de estos criterios, envíala a `master`:
      - Corrige errores que existen ahora mismo en la rama `master`
      - Solo cambia la documentación
      - Solo contiene pruebas
    - **`upcoming`**: todas las demás van a `upcoming`.
- Crea una rama nueva a partir de la versión más reciente de la rama elegida.
- Si tu contribución añade, elimina o cambia mucho código existente, te recomendamos que, antes de empezar, alguien del equipo de mantenimiento se comprometa a revisarla. Hay una tabla con [las personas del equipo y sus especialidades](#equipo-de-mantenimiento).

### ¿Cómo envío una pull request?

#### 1. Consigue una copia local que funcione
Si aún no la tienes, sigue el [INSTALL.md de `pokeemerald-expansion`](https://github.com/rh-hideout/pokeemerald-expansion/blob/master/INSTALL.md).

#### 2. Añade RHH como repositorio remoto
Esto define el repositorio principal de `pokeemerald-expansion` como repositorio remoto.
```bash
git remote add RHH https://github.com/rh-hideout/pokeemerald-expansion # Puedes cambiar RHH por lo que quieras. Esta guía supone que has usado RHH.
```

#### 3. Crea una rama nueva
Esto crea una rama y te cambia a ella.
```bash
git switch -c newFeature # Puedes cambiar newFeature por el nombre que quieras. Esta guía supone que has usado newFeature.
```

#### 4. Copia la rama de destino en tu rama nueva
Esto deja tu rama igual que la última versión de la rama de destino que hayas elegido.
```bash
git reset --hard upcoming # Si tu PR va dirigida a master, cambia upcoming por master.
```

#### 5. Escribe tu código
Todo tu trabajo debe ir en esta rama nueva y limpia. Si ya habías empezado en otra, puedes traer tus commits antiguos con [cherry-pick](https://git-scm.com/docs/git-cherry-pick) o copiar y pegar los cambios desde los archivos originales.

##### Características populares y sus ramas

Si vas a añadir algo que ya existe en una rama conocida de la comunidad, te recomendamos **encarecidamente** que abras un hilo de debate _antes_ de empezar. A veces el equipo te pedirá que partas de la rama existente y otras preferirá que se escriba desde cero.

Depende de cada caso.

#### 6. Sube tus cambios
Cuando subas tu primer commit, tendrás que crear también la rama en el repositorio remoto.
```bash
git push --set-upstream origin newFeature
```

#### 7. Abre la pull request
Cuando hayas terminado y subido tu trabajo a la rama en GitHub, puedes abrir una [pull request desde tu rama](https://docs.github.com/es/pull-requests/collaborating-with-pull-requests/proposing-changes-to-your-work-with-pull-requests/creating-a-pull-request-from-a-fork) hacia la rama de `pokeemerald-expansion` que hayas elegido. Rellena la descripción de la forma más completa posible.

### ¿Qué pasa después de enviar una pull request?

Alguien del equipo de mantenimiento se asignará la revisión y puede que te haga comentarios en una revisión de la PR.

Quien contribuye es responsable de responder a la revisión y de actualizar su rama con los cambios pedidos. También es responsable de que la rama cumpla en todo momento la lista de comprobación.

Cuando alguien haya empezado a revisar tu PR, **por favor**, no subas cambios nuevos con force-push; los push normales no son un problema. No te preocupes por el historial de git: agrupamos en un solo commit casi todos los cambios que recibimos.

El equipo de mantenimiento comparará la pull request con una [lista de comprobación previa a la fusión](docs/team_procedures/merge_checklist.md).

Cuando se cumplan todos los puntos de la lista, se fusionará la rama.


## Equipo de mantenimiento

Lista actualizada por última vez el 2 de mayo de 2026.

| Nombre | Discord | En activo | Especialidades |
| --- | --- | --- | --- |
| [Alex](https://github.com/AlexOn1ine) | rainonline | ✅ | Motor de combate, IA de combate
| [PhallenTree](https://github.com/PhallenTree) | phallentree | ✅ | Motor de combate
| [Jasper](https://github.com/Bassoonian) | bassoonian | ✅ | Bayas, Sistema de día y noche, Pokémon que te siguen, Ramas de características
| [MGriffin](https://github.com/mrgriffin) | mgriffin | ✅ | Pruebas, Control de Entrenadores
| [psf](https://github.com/pkmnsnfrn) | pkmnsnfrn | ✅ | Revanchas, Dificultad, Mensajes de Entrenador, Reloj simulado, Minijuegos de pesca, Unidades imperiales y métricas, Objetos en el mapa, Combates aéreos, Despejar
| [Hedara](https://github.com/hedara90) | hedara | ✅ | Compresión, Sprites
| [Pawkkie](https://github.com/Pawkkie) | pawkkie | ✅ | IA de combate
| [SBird](https://github.com/SBird1337) | karathan | ✅ | Menús de opciones dinámicos, Cálculo de daño, Animaciones, Control de Entrenadores, Pruebas
| [Jamie](https://github.com/FosterProgramming) | foster_harmony | ✅ | Mapa, Pruebas, Sistema de día y noche, Dexnav, Frente Batalla, Pokédex de HGSS, Pokerus, Movimientos por especie, Generación de Pokémon, Buscapelea
| [grintoul](https://github.com/grintoul1) | grintoul | ✅ | Pruebas, IA de combate, Motor de combate, Mapa, Mensajes de Entrenador, Personajes que te siguen, Combates múltiples

## Atribución
Esta guía se basa en la de [contributing.md](https://contributing.md/generator).

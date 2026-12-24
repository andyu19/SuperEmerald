CanalaveCity_Library_F2_sinnoh_MapScripts::
	.byte 0


CanalaveCity_Library_F2_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_SN_LAKE_VALOR_EXPLODED_2, CanalaveCity_Library_F2_EventScript_PtNpc1_TremorWasWicked
	msgbox CanalaveCity_Library_F2_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

CanalaveCity_Library_F2_Text_PtNpc1_0::
	.string "Los libros del tercer piso son\n"
	.string "fáciles de leer.\p"
	.string "Los de aquí abajo son demasiado\n"
	.string "difíciles para mí…$"

CanalaveCity_Library_F2_EventScript_PtNpc1_TremorWasWicked::
	msgbox CanalaveCity_Library_F2_Text_PtNpc1_1, MSGBOX_DEFAULT
	release
	end

CanalaveCity_Library_F2_Text_PtNpc1_1::
	.string "Ese temblor… ¡Ha sido tremendo!\p"
	.string "¡Corrí a buscar el libro “Cómo\n"
	.string "sobrevivir a una catástrofe”!$"

CanalaveCity_Library_F2_EventScript_PtSign1::
	msgbox CanalaveCity_Library_F2_Text_PtSign1, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign1::
	.string "“El origen de Sinnoh según las Tablas”.\p"
	.string "Es una colección de grabados de Tablas\n"
	.string "antiguas halladas en Sinnoh.\p"
	.string "“El Ser Original respiraba solo antes\n"
	.string "de que existiera el universo”.\p"
	.string "“Al crearse el universo, sus fragmentos\n"
	.string "se volvieron esta Tabla”.\p"
	.string "“El poder de los gigantes derrotados\n"
	.string "impregna esta Tabla”.\p"
	.string "“Dos seres, del tiempo y del espacio,\n"
	.string "surgieron del Ser Original”.\p"
	.string "“Nacieron tres seres para unir el\n"
	.string "tiempo y el espacio”.\p"
	.string "“Dos crean la materia y tres el\n"
	.string "espíritu, y dan forma al mundo”.\p"
	.string "“Los poderes de las Tablas se reparten\n"
	.string "entre los POKéMON”.\p"
	.string "“Quien porta una Tabla por derecho\n"
	.string "propio toma su poder”.\p"
	.string "{PLAYER} devolvió el libro a su sitio.$"

CanalaveCity_Library_F2_EventScript_PtSign2::
	msgbox CanalaveCity_Library_F2_Text_PtSign2, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign2::
	.string "“El origen de Sinnoh según las Tablas”.\p"
	.string "Es una colección de grabados de Tablas\n"
	.string "antiguas halladas en Sinnoh.\p"
	.string "“El Ser Original respiraba solo antes\n"
	.string "de que existiera el universo”.\p"
	.string "“Al crearse el universo, sus fragmentos\n"
	.string "se volvieron esta Tabla”.\p"
	.string "“El poder de los gigantes derrotados\n"
	.string "impregna esta Tabla”.\p"
	.string "“Dos seres, del tiempo y del espacio,\n"
	.string "surgieron del Ser Original”.\p"
	.string "“Nacieron tres seres para unir el\n"
	.string "tiempo y el espacio”.\p"
	.string "“Dos crean la materia y tres el\n"
	.string "espíritu, y dan forma al mundo”.\p"
	.string "“Los poderes de las Tablas se reparten\n"
	.string "entre los POKéMON”.\p"
	.string "“Quien porta una Tabla por derecho\n"
	.string "propio toma su poder”.\p"
	.string "{PLAYER} devolvió el libro a su sitio.$"

CanalaveCity_Library_F2_EventScript_PtSign3::
	msgbox CanalaveCity_Library_F2_Text_PtSign3, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign3::
	.string "En los estantes hay libros gastados\n"
	.string "de tanto pasar de mano en mano.$"

CanalaveCity_Library_F2_EventScript_PtSign4::
	msgbox CanalaveCity_Library_F2_Text_PtSign4, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign4::
	.string "En los estantes hay libros gastados\n"
	.string "de tanto pasar de mano en mano.$"

CanalaveCity_Library_F2_EventScript_PtSign5::
	msgbox CanalaveCity_Library_F2_Text_PtSign5, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign5::
	.string "En los estantes hay libros gastados\n"
	.string "de tanto pasar de mano en mano.$"

CanalaveCity_Library_F2_EventScript_PtSign6::
	msgbox CanalaveCity_Library_F2_Text_PtSign6, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign6::
	.string "En los estantes hay libros gastados\n"
	.string "de tanto pasar de mano en mano.$"

CanalaveCity_Library_F2_EventScript_PtSign7::
	msgbox CanalaveCity_Library_F2_Text_PtSign7, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign7::
	.string "En los estantes hay libros gastados\n"
	.string "de tanto pasar de mano en mano.$"

CanalaveCity_Library_F2_EventScript_PtSign8::
	msgbox CanalaveCity_Library_F2_Text_PtSign8, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign8::
	.string "En los estantes hay libros gastados\n"
	.string "de tanto pasar de mano en mano.$"

CanalaveCity_Library_F2_EventScript_PtSign9::
	msgbox CanalaveCity_Library_F2_Text_PtSign9, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign9::
	.string "En los estantes hay libros gastados\n"
	.string "de tanto pasar de mano en mano.$"

CanalaveCity_Library_F2_EventScript_PtSign10::
	msgbox CanalaveCity_Library_F2_Text_PtSign10, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign10::
	.string "En los estantes hay libros gastados\n"
	.string "de tanto pasar de mano en mano.$"

CanalaveCity_Library_F2_EventScript_PtSign11::
	msgbox CanalaveCity_Library_F2_Text_PtSign11, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign11::
	.string "En los estantes hay libros gastados\n"
	.string "de tanto pasar de mano en mano.$"

CanalaveCity_Library_F2_EventScript_PtSign12::
	msgbox CanalaveCity_Library_F2_Text_PtSign12, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign12::
	.string "En los estantes hay libros gastados\n"
	.string "de tanto pasar de mano en mano.$"

CanalaveCity_Library_F2_EventScript_PtSign13::
	msgbox CanalaveCity_Library_F2_Text_PtSign13, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign13::
	.string "En los estantes hay libros gastados\n"
	.string "de tanto pasar de mano en mano.$"

CanalaveCity_Library_F2_EventScript_PtSign14::
	msgbox CanalaveCity_Library_F2_Text_PtSign14, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign14::
	.string "En los estantes hay libros gastados\n"
	.string "de tanto pasar de mano en mano.$"

CanalaveCity_Library_F2_EventScript_PtSign15::
	msgbox CanalaveCity_Library_F2_Text_PtSign15, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign15::
	.string "“El origen de Sinnoh según las Tablas”.\p"
	.string "Es una colección de grabados de Tablas\n"
	.string "antiguas halladas en Sinnoh.\p"
	.string "“El Ser Original respiraba solo antes\n"
	.string "de que existiera el universo”.\p"
	.string "“Al crearse el universo, sus fragmentos\n"
	.string "se volvieron esta Tabla”.\p"
	.string "“El poder de los gigantes derrotados\n"
	.string "impregna esta Tabla”.\p"
	.string "“Dos seres, del tiempo y del espacio,\n"
	.string "surgieron del Ser Original”.\p"
	.string "“Nacieron tres seres para unir el\n"
	.string "tiempo y el espacio”.\p"
	.string "“Dos crean la materia y tres el\n"
	.string "espíritu, y dan forma al mundo”.\p"
	.string "“Los poderes de las Tablas se reparten\n"
	.string "entre los POKéMON”.\p"
	.string "“Quien porta una Tabla por derecho\n"
	.string "propio toma su poder”.\p"
	.string "{PLAYER} devolvió el libro a su sitio.$"

CanalaveCity_Library_F2_EventScript_PtSign16::
	msgbox CanalaveCity_Library_F2_Text_PtSign16, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign16::
	.string "“El origen de Sinnoh según las Tablas”.\p"
	.string "Es una colección de grabados de Tablas\n"
	.string "antiguas halladas en Sinnoh.\p"
	.string "“El Ser Original respiraba solo antes\n"
	.string "de que existiera el universo”.\p"
	.string "“Al crearse el universo, sus fragmentos\n"
	.string "se volvieron esta Tabla”.\p"
	.string "“El poder de los gigantes derrotados\n"
	.string "impregna esta Tabla”.\p"
	.string "“Dos seres, del tiempo y del espacio,\n"
	.string "surgieron del Ser Original”.\p"
	.string "“Nacieron tres seres para unir el\n"
	.string "tiempo y el espacio”.\p"
	.string "“Dos crean la materia y tres el\n"
	.string "espíritu, y dan forma al mundo”.\p"
	.string "“Los poderes de las Tablas se reparten\n"
	.string "entre los POKéMON”.\p"
	.string "“Quien porta una Tabla por derecho\n"
	.string "propio toma su poder”.\p"
	.string "{PLAYER} devolvió el libro a su sitio.$"

CanalaveCity_Library_F2_EventScript_PtSign17::
	msgbox CanalaveCity_Library_F2_Text_PtSign17, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign17::
	.string "“El origen de Sinnoh según las Tablas”.\p"
	.string "Es una colección de grabados de Tablas\n"
	.string "antiguas halladas en Sinnoh.\p"
	.string "“El Ser Original respiraba solo antes\n"
	.string "de que existiera el universo”.\p"
	.string "“Al crearse el universo, sus fragmentos\n"
	.string "se volvieron esta Tabla”.\p"
	.string "“El poder de los gigantes derrotados\n"
	.string "impregna esta Tabla”.\p"
	.string "“Dos seres, del tiempo y del espacio,\n"
	.string "surgieron del Ser Original”.\p"
	.string "“Nacieron tres seres para unir el\n"
	.string "tiempo y el espacio”.\p"
	.string "“Dos crean la materia y tres el\n"
	.string "espíritu, y dan forma al mundo”.\p"
	.string "“Los poderes de las Tablas se reparten\n"
	.string "entre los POKéMON”.\p"
	.string "“Quien porta una Tabla por derecho\n"
	.string "propio toma su poder”.\p"
	.string "{PLAYER} devolvió el libro a su sitio.$"

CanalaveCity_Library_F2_EventScript_PtSign18::
	msgbox CanalaveCity_Library_F2_Text_PtSign18, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign18::
	.string "“El origen de Sinnoh según las Tablas”.\p"
	.string "Es una colección de grabados de Tablas\n"
	.string "antiguas halladas en Sinnoh.\p"
	.string "“El Ser Original respiraba solo antes\n"
	.string "de que existiera el universo”.\p"
	.string "“Al crearse el universo, sus fragmentos\n"
	.string "se volvieron esta Tabla”.\p"
	.string "“El poder de los gigantes derrotados\n"
	.string "impregna esta Tabla”.\p"
	.string "“Dos seres, del tiempo y del espacio,\n"
	.string "surgieron del Ser Original”.\p"
	.string "“Nacieron tres seres para unir el\n"
	.string "tiempo y el espacio”.\p"
	.string "“Dos crean la materia y tres el\n"
	.string "espíritu, y dan forma al mundo”.\p"
	.string "“Los poderes de las Tablas se reparten\n"
	.string "entre los POKéMON”.\p"
	.string "“Quien porta una Tabla por derecho\n"
	.string "propio toma su poder”.\p"
	.string "{PLAYER} devolvió el libro a su sitio.$"

CanalaveCity_Library_F2_EventScript_PtSign19::
	msgbox CanalaveCity_Library_F2_Text_PtSign19, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign19::
	.string "“El origen de Sinnoh según las Tablas”.\p"
	.string "Es una colección de grabados de Tablas\n"
	.string "antiguas halladas en Sinnoh.\p"
	.string "“El Ser Original respiraba solo antes\n"
	.string "de que existiera el universo”.\p"
	.string "“Al crearse el universo, sus fragmentos\n"
	.string "se volvieron esta Tabla”.\p"
	.string "“El poder de los gigantes derrotados\n"
	.string "impregna esta Tabla”.\p"
	.string "“Dos seres, del tiempo y del espacio,\n"
	.string "surgieron del Ser Original”.\p"
	.string "“Nacieron tres seres para unir el\n"
	.string "tiempo y el espacio”.\p"
	.string "“Dos crean la materia y tres el\n"
	.string "espíritu, y dan forma al mundo”.\p"
	.string "“Los poderes de las Tablas se reparten\n"
	.string "entre los POKéMON”.\p"
	.string "“Quien porta una Tabla por derecho\n"
	.string "propio toma su poder”.\p"
	.string "{PLAYER} devolvió el libro a su sitio.$"

CanalaveCity_Library_F2_EventScript_PtSign20::
	msgbox CanalaveCity_Library_F2_Text_PtSign20, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign20::
	.string "“El origen de Sinnoh según las Tablas”.\p"
	.string "Es una colección de grabados de Tablas\n"
	.string "antiguas halladas en Sinnoh.\p"
	.string "“El Ser Original respiraba solo antes\n"
	.string "de que existiera el universo”.\p"
	.string "“Al crearse el universo, sus fragmentos\n"
	.string "se volvieron esta Tabla”.\p"
	.string "“El poder de los gigantes derrotados\n"
	.string "impregna esta Tabla”.\p"
	.string "“Dos seres, del tiempo y del espacio,\n"
	.string "surgieron del Ser Original”.\p"
	.string "“Nacieron tres seres para unir el\n"
	.string "tiempo y el espacio”.\p"
	.string "“Dos crean la materia y tres el\n"
	.string "espíritu, y dan forma al mundo”.\p"
	.string "“Los poderes de las Tablas se reparten\n"
	.string "entre los POKéMON”.\p"
	.string "“Quien porta una Tabla por derecho\n"
	.string "propio toma su poder”.\p"
	.string "{PLAYER} devolvió el libro a su sitio.$"

CanalaveCity_Library_F2_EventScript_PtSign21::
	msgbox CanalaveCity_Library_F2_Text_PtSign21, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign21::
	.string "Por favor, no traigas comida ni\n"
	.string "bebida a la biblioteca.$"

CanalaveCity_Library_F2_EventScript_PtSign22::
	msgbox CanalaveCity_Library_F2_Text_PtSign22, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign22::
	.string "En los estantes hay libros gastados\n"
	.string "de tanto pasar de mano en mano.$"

CanalaveCity_Library_F2_EventScript_PtSign23::
	msgbox CanalaveCity_Library_F2_Text_PtSign23, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign23::
	.string "En los estantes hay libros gastados\n"
	.string "de tanto pasar de mano en mano.$"

CanalaveCity_Library_F2_EventScript_PtSign24::
	msgbox CanalaveCity_Library_F2_Text_PtSign24, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign24::
	.string "En los estantes hay libros gastados\n"
	.string "de tanto pasar de mano en mano.$"

CanalaveCity_Library_F2_EventScript_PtSign25::
	msgbox CanalaveCity_Library_F2_Text_PtSign25, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign25::
	.string "En los estantes hay libros gastados\n"
	.string "de tanto pasar de mano en mano.$"

CanalaveCity_Library_F2_EventScript_PtSign26::
	msgbox CanalaveCity_Library_F2_Text_PtSign26, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign26::
	.string "En los estantes hay libros gastados\n"
	.string "de tanto pasar de mano en mano.$"

CanalaveCity_Library_F2_EventScript_PtSign27::
	msgbox CanalaveCity_Library_F2_Text_PtSign27, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign27::
	.string "En los estantes hay libros gastados\n"
	.string "de tanto pasar de mano en mano.$"

CanalaveCity_Library_F2_EventScript_PtSign28::
	msgbox CanalaveCity_Library_F2_Text_PtSign28, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign28::
	.string "En los estantes hay libros gastados\n"
	.string "de tanto pasar de mano en mano.$"

CanalaveCity_Library_F2_EventScript_PtSign29::
	msgbox CanalaveCity_Library_F2_Text_PtSign29, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign29::
	.string "En los estantes hay libros gastados\n"
	.string "de tanto pasar de mano en mano.$"

CanalaveCity_Library_F2_EventScript_PtSign30::
	msgbox CanalaveCity_Library_F2_Text_PtSign30, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign30::
	.string "En los estantes hay libros gastados\n"
	.string "de tanto pasar de mano en mano.$"

CanalaveCity_Library_F2_EventScript_PtSign31::
	msgbox CanalaveCity_Library_F2_Text_PtSign31, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign31::
	.string "En los estantes hay libros gastados\n"
	.string "de tanto pasar de mano en mano.$"

CanalaveCity_Library_F2_EventScript_PtSign32::
	msgbox CanalaveCity_Library_F2_Text_PtSign32, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign32::
	.string "En los estantes hay libros gastados\n"
	.string "de tanto pasar de mano en mano.$"

CanalaveCity_Library_F2_EventScript_PtSign33::
	msgbox CanalaveCity_Library_F2_Text_PtSign33, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign33::
	.string "En los estantes hay libros gastados\n"
	.string "de tanto pasar de mano en mano.$"

CanalaveCity_Library_F2_EventScript_PtSign34::
	msgbox CanalaveCity_Library_F2_Text_PtSign34, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign34::
	.string "En los estantes hay libros gastados\n"
	.string "de tanto pasar de mano en mano.$"

CanalaveCity_Library_F2_EventScript_PtSign35::
	msgbox CanalaveCity_Library_F2_Text_PtSign35, MSGBOX_SIGN
	end

CanalaveCity_Library_F2_Text_PtSign35::
	.string "En los estantes hay libros gastados\n"
	.string "de tanto pasar de mano en mano.$"

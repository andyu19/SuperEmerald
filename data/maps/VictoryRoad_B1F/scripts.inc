VictoryRoad_B1F_MapScripts::
	.byte 0

VictoryRoad_B1F_EventScript_Samuel::
	trainerbattle_single TRAINER_SAMUEL, VictoryRoad_B1F_Text_SamuelIntro, VictoryRoad_B1F_Text_SamuelDefeat
	msgbox VictoryRoad_B1F_Text_SamuelPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_EventScript_Shannon::
	trainerbattle_single TRAINER_SHANNON, VictoryRoad_B1F_Text_ShannonIntro, VictoryRoad_B1F_Text_ShannonDefeat
	msgbox VictoryRoad_B1F_Text_ShannonPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_EventScript_Michelle::
	trainerbattle_single TRAINER_MICHELLE, VictoryRoad_B1F_Text_MichelleIntro, VictoryRoad_B1F_Text_MichelleDefeat
	msgbox VictoryRoad_B1F_Text_MichellePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_EventScript_Mitchell::
	trainerbattle_single TRAINER_MITCHELL, VictoryRoad_B1F_Text_MitchellIntro, VictoryRoad_B1F_Text_MitchellDefeat
	msgbox VictoryRoad_B1F_Text_MitchellPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_EventScript_Halle::
	trainerbattle_single TRAINER_HALLE, VictoryRoad_B1F_Text_HalleIntro, VictoryRoad_B1F_Text_HalleDefeat
	msgbox VictoryRoad_B1F_Text_HallePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_Text_SamuelIntro:
	.string "Pensar que me estoy acercando a\n"
	.string "la Liga Pokémon…\p"
	.string "Me está entrando pánico escénico…$"

VictoryRoad_B1F_Text_SamuelDefeat:
	.string "No he podido hacer nada…$"

VictoryRoad_B1F_Text_SamuelPostBattle:
	.string "La Liga Pokémon vuelve a quedar lejos…\n"
	.string "Qué decepción…$"

VictoryRoad_B1F_Text_ShannonIntro:
	.string "Para abrirte paso en la Liga Pokémon\n"
	.string "necesitas la confianza de tus Pokémon.$"

VictoryRoad_B1F_Text_ShannonDefeat:
	.string "Su relación se basa en una confianza\n"
	.string "sólida.$"

VictoryRoad_B1F_Text_ShannonPostBattle:
	.string "Al estar siempre juntos,\n"
	.string "la confianza crece entre los Pokémon\l"
	.string "y quienes los entrenan.$"

VictoryRoad_B1F_Text_MichelleIntro:
	.string "Esto no es la meta. Solo es un lugar en\n"
	.string "el camino hacia la Liga Pokémon.$"

VictoryRoad_B1F_Text_MichelleDefeat:
	.string "¡Así se hace!$"

VictoryRoad_B1F_Text_MichellePostBattle:
	.string "¡Seguro que te irá bien!\n"
	.string "¡Tus Pokémon están deseando seguir!$"

VictoryRoad_B1F_Text_MitchellIntro:
	.string "¡Mis Pokémon son cósmicamente\n"
	.string "impresionantes!$"

VictoryRoad_B1F_Text_MitchellDefeat:
	.string "Nunca había conocido a nadie como tú.$"

VictoryRoad_B1F_Text_MitchellPostBattle:
	.string "Incluso fuera del combate,\n"
	.string "siento un poder increíble que emana\l"
	.string "de tus Pokémon y de ti.$"

VictoryRoad_B1F_Text_HalleIntro:
	.string "¡Vale, no hace falta que\n"
	.string "te pongas a la defensiva!\l"
	.string "¡Relájate, tómatelo con calma!$"

VictoryRoad_B1F_Text_HalleDefeat:
	.string "¡Uau! ¡Maravilloso!$"

VictoryRoad_B1F_Text_HallePostBattle:
	.string "Claro, esto es la Calle Victoria.\p"
	.string "Pero no es tan distinto del camino que\n"
	.string "has recorrido hasta ahora.\p"
	.string "¡Intenta disfrutar del resto del\n"
	.string "camino!$"


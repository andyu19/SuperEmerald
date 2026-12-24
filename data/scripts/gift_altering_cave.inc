MysteryGiftScript_AlteringCave::
	setvaddress MysteryGiftScript_AlteringCave
	addvar VAR_ALTERING_CAVE_WILD_SET, 1
	vgoto_if_ne VAR_ALTERING_CAVE_WILD_SET, (NUM_ALTERING_CAVE_TABLES + 1), MysteryGiftScript_AlteringCave_
	setvar VAR_ALTERING_CAVE_WILD_SET, 0
MysteryGiftScript_AlteringCave_:
	lock
	faceplayer
	vmessage sText_MysteryGiftAlteringCave
	waitmessage
	waitbuttonpress
	release
	end

sText_MysteryGiftAlteringCave:
	.string "Gracias por usar el sistema REGALO\n"
	.string "MISTERIOSO.\p"
	.string "Parece que corre el rumor de que se\n"
	.string "han visto POKéMON raros.\p"
	.string "Dicen que los han visto en la Cueva\n"
	.string "Cambiante de la Ruta 103.\p"
	.string "Quizá valga la pena que investigues\n"
	.string "ese rumor.$"

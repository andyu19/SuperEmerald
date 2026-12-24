MysteryGiftScript_VisitingTrainer::
	setvaddress MysteryGiftScript_VisitingTrainer
	special ValidateEReaderTrainer
	vgoto_if_eq VAR_RESULT, 0, MysteryGiftScript_VisitingTrainerArrived
	lock
	faceplayer
	vmessage sText_MysteryGiftVisitingTrainerInstructions
	waitmessage
	waitbuttonpress
	release
	end

MysteryGiftScript_VisitingTrainerArrived:
	lock
	faceplayer
	vmessage sText_MysteryGiftVisitingTrainerArrived
	waitmessage
	waitbuttonpress
	release
	end

sText_MysteryGiftVisitingTrainerInstructions:
	.string "Gracias por usar el sistema REGALO\n"
	.string "MISTERIOSO.\p"
	.string "Con esta CARTA MISTERIOSA puedes\n"
	.string "participar en una encuesta de la\l"
	.string "TIENDA POKéMON.\p"
	.string "Usa esas encuestas para invitar a\n"
	.string "ENTRENADORES a Ciudad Arrecípolis.\p"
	.string "…Te daré una contraseña secreta\n"
	.string "para una encuesta:\p"
	.string "“GIVE ME\n"
	.string "AWESOME TRAINER”\p"
	.string "Escríbela en una encuesta y envíala al\n"
	.string "SISTEMA DE COMUNICACIÓN INALÁMBRICA.$"

sText_MysteryGiftVisitingTrainerArrived:
	.string "Gracias por usar el sistema REGALO\n"
	.string "MISTERIOSO.\p"
	.string "Ha llegado a Ciudad Arrecípolis un\n"
	.string "ENTRENADOR que te está buscando.\p"
	.string "Esperamos que disfrutes del combate.\p"
	.string "Puedes invitar a otros ENTRENADORES\n"
	.string "con otras contraseñas.\p"
	.string "Prueba a buscar otras que funcionen.$"

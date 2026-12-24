PetalburgCity_House2_MapScripts::
	.byte 0

PetalburgCity_House2_EventScript_Woman::
	msgbox PetalburgCity_House2_Text_NormanBecameGymLeader, MSGBOX_NPC
	end

PetalburgCity_House2_EventScript_SchoolKid::
	msgbox PetalburgCity_House2_Text_BattledNormanOnce, MSGBOX_NPC
	end

PetalburgCity_House2_Text_NormanBecameGymLeader:
	.string "Norman es el nuevo Líder del Gimnasio\n"
	.string "de la ciudad.\p"
	.string "Creo que trajo a su familia desde\n"
	.string "algún lugar muy lejano.$"

PetalburgCity_House2_Text_BattledNormanOnce:
	.string "Luché una vez contra Norman, pero,\n"
	.string "uf, era demasiado fuerte.\p"
	.string "¿Cómo decirlo?\p"
	.string "Me dio la impresión de que vive\n"
	.string "para los Pokémon.$"


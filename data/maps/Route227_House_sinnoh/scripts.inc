Route227_House_sinnoh_MapScripts::
	.byte 0


Route227_House_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox Route227_House_Text_PtNpc1, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	msgbox Route227_House_Text_Rested, MSGBOX_DEFAULT
	release
	end

Route227_House_Text_Rested::
	.string "¡Ya está! Tus Pokémon vuelven a estar\n"
	.string "llenos de energía. ¡Cuídate!$"

Route227_House_Text_PtNpc1::
	.string "Oh, vaya, ¿están cansados tus Pokémon?\p"
	.string "Deberías descansar. ¡Sí, buena idea!\n"
	.string "¡Descansa aquí!$"

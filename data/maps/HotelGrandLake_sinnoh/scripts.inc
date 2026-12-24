HotelGrandLake_sinnoh_MapScripts::
	.byte 0


HotelGrandLake_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox HotelGrandLake_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

HotelGrandLake_Text_PtNpc1_0::
	.string "Este hotel es tan romántico…\p"
	.string "¡Ojalá un caballero a lomos de un\n"
	.string "Pokémon me traiga aquí de luna de miel!$"

HotelGrandLake_EventScript_PtNpc2::
	msgbox HotelGrandLake_Text_PtNpc2, MSGBOX_NPC
	end

HotelGrandLake_Text_PtNpc2::
	.string "Ah, hola. ¿Deseas pasar la noche?\n"
	.string "Ah, pero no tienes reserva.\p"
	.string "Me temo que estamos completos.\n"
	.string "Puedes descansar un rato, si quieres.$"

HotelGrandLake_EventScript_SNGameDirector::
	lock
	faceplayer
	msgbox HotelGrandLake_Text_SNDirector, MSGBOX_DEFAULT
	specialvar VAR_RESULT, HasAllMons
	goto_if_eq VAR_RESULT, TRUE, LilycoveCity_CoveLilyMotel_2F_EventScript_AllHoennMonsFanfare
	release
	end

HotelGrandLake_Text_SNDirector::
	.string "¡Soy el director del juego! Me encantan\n"
	.string "los Pokémon e hice un juego sobre ellos.\p"
	.string "Si completas la Pokédex NACIONAL,\n"
	.string "¡enséñamela! Te daré algo especial.$"

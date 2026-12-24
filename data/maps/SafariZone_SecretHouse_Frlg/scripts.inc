SafariZone_SecretHouse_Frlg_MapScripts::
	.byte 0

SafariZone_SecretHouse_EventScript_Attendant::
	lock
	faceplayer
	goto_if_set FLAG_GOT_HM03, SafariZone_SecretHouse_EventScript_ExplainSurf
	msgbox SafariZone_SecretHouse_Text_CongratsYouveWon
	@ Super Emerald: HMs are only found in Hoenn; the prize is an Ability Capsule instead of HM03
	giveitem ITEM_ABILITY_CAPSULE
	goto_if_eq VAR_RESULT, FALSE, SafariZone_SecretHouse_EventScript_NoRoomForHM03
	msgbox SafariZone_SecretHouse_Text_ExplainSurf
	setflag FLAG_GOT_HM03
	release
	end

SafariZone_SecretHouse_EventScript_NoRoomForHM03::
	msgbox SafariZone_SecretHouse_Text_DontHaveRoomForPrize
	release
	end

SafariZone_SecretHouse_EventScript_ExplainSurf::
	msgbox SafariZone_SecretHouse_Text_ExplainSurf
	release
	end

SafariZone_SecretHouse_Text_CongratsYouveWon::
	.string "¡Ah! ¡Por fin!\p"
	.string "¡Eres la primera persona que llega\n"
	.string "a la CASA SECRETA!\p"
	.string "Aunque organicé una campaña para\n"
	.string "nuestra gran inauguración,\p"
	.string "empezaba a temer que nadie ganara\n"
	.string "el premio.\p"
	.string "¡Enhorabuena! ¡Has ganado!$"

SafariZone_SecretHouse_Text_ExplainSurf::
	.string "Una Cápsula Habilidad cambia la\n"
	.string "habilidad de un Pokémon por la otra\l"
	.string "que puede tener.\p"
	.string "¡Qué suerte has tenido al ganar\n"
	.string "este premio fabuloso!$"

SafariZone_SecretHouse_Text_DontHaveRoomForPrize::
	.string "¡No tienes sitio para este premio\n"
	.string "fabuloso!$"


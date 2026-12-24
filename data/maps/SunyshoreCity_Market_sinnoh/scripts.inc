SunyshoreCity_Market_sinnoh_MapScripts::
	.byte 0


SunyshoreCity_Market_EventScript_PtNpc1::
	msgbox SunyshoreCity_Market_Text_PtNpc1, MSGBOX_NPC
	end

SunyshoreCity_Market_Text_PtNpc1::
	.string "La Cinta Esfuerzo se da a los Pokémon\n"
	.string "que entrenan mucho.\p"
	.string "¡Ojalá mi Pokémon consiga una\n"
	.string "algún día!$"

SunyshoreCity_Market_EventScript_PtNpc2::
	msgbox SunyshoreCity_Market_Text_PtNpc2, MSGBOX_NPC
	end

SunyshoreCity_Market_Text_PtNpc2::
	.string "¿Ves ahí al Vendedor de Sellos?$"

SunyshoreCity_Market_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox SunyshoreCity_Market_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_Market_Text_PtNpc3_0::
	.string "El Mercado Marina es famoso por su\n"
	.string "gran variedad de Sellos.$"

SunyshoreCity_Market_EventScript_PtNpc4::
	msgbox SunyshoreCity_Market_Text_PtNpc4, MSGBOX_NPC
	end

SunyshoreCity_Market_Text_PtNpc4::
	.string "Ah, por favor, concédeme un poco\n"
	.string "de tu tiempo.\p"
	.string "…Oh, pero ¡no, no, no!\n"
	.string "¿No tienes Caja Sellos? ¡Qué lástima!\l"
	.string "Hoy en día es muy difícil encontrar una.$"

SunyshoreCity_Market_EventScript_PtNpc5::
	lock
	faceplayer
	msgbox SunyshoreCity_Market_Text_PtNpc5_0, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_Market_Text_PtNpc5_0::
	.string "¡Me encantan los juguetes de tocar!\n"
	.string "¡Los Juegos de la Plaza también\l"
	.string "son geniales!\p"
	.string "¡Soy muy fan del Casino de Rocavelo,\n"
	.string "así que le hago publicidad!$"

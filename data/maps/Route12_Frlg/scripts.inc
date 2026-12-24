Route12_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Route12_OnResume
	.byte 0

Route12_OnResume::
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, Route12_EventScript_TryRemoveSnorlax
	end

Route12_EventScript_TryRemoveSnorlax::
	removeobject VAR_LAST_TALKED
	return

Route12_EventScript_RouteSign::
	msgbox Route12_Text_RouteSign, MSGBOX_SIGN
	end

Route12_EventScript_FishingSign::
	msgbox Route12_Text_SportfishingArea, MSGBOX_SIGN
	end

Text_SnorlaxWokeUp::
	.string "¡Snorlax se ha despertado!\p"
	.string "¡Y ataca de muy mal humor!$"

Text_PlayedPokeFlute::
	.string "{PLAYER} tocó la POKé FLAUTA.$"

Route12_Text_NedIntro::
	.string "¡Sí!\n"
	.string "¡Ha picado uno!$"

Route12_Text_NedDefeat::
	.string "¡Tch!\n"
	.string "Solo es un pececillo…$"

Route12_Text_NedPostBattle::
	.string "¡Espera!\n"
	.string "¡Se me ha enganchado el sedal!$"

Route12_Text_ChipIntro::
	.string "Paciencia.\n"
	.string "Pescar es saber esperar.$"

Route12_Text_ChipDefeat::
	.string "¡Ese se me ha escapado!$"

Route12_Text_ChipPostBattle::
	.string "Con una caña mejor pescaría\n"
	.string "Pokémon mejores…$"

Route12_Text_JustinIntro::
	.string "Busco una PIEDRA LUNAR.\n"
	.string "¿Has encontrado alguna?$"

Route12_Text_JustinDefeat::
	.string "¡Ay!$"

Route12_Text_JustinPostBattle::
	.string "Con una PIEDRA LUNAR mis Pokémon\n"
	.string "habrían evolucionado.\p"
	.string "Seguro que entonces habría ganado.$"

Route12_Text_LucaIntro::
	.string "Mi especialidad es la electricidad.\p"
	.string "Eso sí, de Pokémon marinos no sé nada.$"

Route12_Text_LucaDefeat::
	.string "¡Desenchufado!$"

Route12_Text_LucaPostBattle::
	.string "El agua conduce la electricidad, así que\n"
	.string "electrocuta a los Pokémon marinos.$"

Route12_Text_HankIntro::
	.string "¡Un loco de la pesca contra los\n"
	.string "Pokémon!$"

Route12_Text_HankDefeat::
	.string "¡Demasiado para mí!$"

Route12_Text_HankPostBattle::
	.string "Supongo que uno acaba siendo bueno\n"
	.string "en lo que le gusta.\p"
	.string "Me ganas con los Pokémon,\n"
	.string "pero no pescando.$"

Route12_Text_ElliotIntro::
	.string "Me encanta pescar, no me\n"
	.string "malinterpretes.\p"
	.string "Pero no estaría mal tener también\n"
	.string "más trabajo.$"

Route12_Text_ElliotDefeat::
	.string "No es fácil…$"

Route12_Text_ElliotPostBattle::
	.string "No pasa nada.\n"
	.string "Ya no me molesta perder.$"

Route12_Text_AndrewIntro::
	.string "¿Pica algo?\p"
	.string "¡Nunca se sabe lo que se puede pescar!$"

Route12_Text_AndrewDefeat::
	.string "¡Se me escapó!$"

Route12_Text_AndrewPostBattle::
	.string "¿Qué, Magikarp?\p"
	.string "Los pesco a montones, sí.\n"
	.string "Pero mira que son flojos.$"

Route12_Text_RouteSign::
	.string "Ruta 12 \n"
	.string "Al norte, Lavanda$"

Route12_Text_SportfishingArea::
	.string "ZONA DE PESCA DEPORTIVA$"

Route12_Text_JesIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jes:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Si gano, le pediré a Gia que\n"
	.string "se case conmigo.$"

Route12_Text_JesDefeat::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jes:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, por favor, ¿no podías\n"
	.string "dejarnos ganar?$"

Route12_Text_JesPostBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jes:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh, Gia, perdóname, amor mío!$"

Route12_Text_JesNotEnoughMons::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jes:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Gia y yo estaremos juntos\n"
	.string "para siempre.\p"
	.string "Solo lucharemos si tienes dos Pokémon.$"

Route12_Text_GiaIntro::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Gia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oye, Jes…\p"
	.string "¡Si ganamos, me casaré contigo!$"

Route12_Text_GiaDefeat::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Gia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, ¿pero por qué?$"

Route12_Text_GiaPostBattle::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Gia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Jes, tontorrón!\n"
	.string "¡Lo has estropeado!$"

Route12_Text_GiaNotEnoughMons::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Gia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡No soporto luchar sin mi Jes!\p"
	.string "¿No tienes otro Pokémon?$"

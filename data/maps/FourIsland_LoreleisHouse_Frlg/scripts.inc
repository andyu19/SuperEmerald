FourIsland_LoreleisHouse_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FourIsland_LoreleisHouse_OnTransition
	.byte 0

FourIsland_LoreleisHouse_OnTransition::
	special UpdateLoreleiDollCollection
	end

FourIsland_LoreleisHouse_EventScript_Lorelei::
	lock
	faceplayer
	goto_if_ge VAR_SE_ROCKET_QUEST, 7, FourIsland_LoreleisHouse_EventScript_LoreleiAfterGiovanni
	goto_if_eq VAR_SE_ROCKET_QUEST, 6, FourIsland_LoreleisHouse_EventScript_LoreleiAfterProton
	goto_if_eq VAR_SE_ROCKET_QUEST, 5, FourIsland_LoreleisHouse_EventScript_LoreleiRocketsBack
	goto_if_set FLAG_TALKED_TO_LORELEI_AFTER_WAREHOUSE, FourIsland_LoreleisHouse_EventScript_Lorelei3
	goto_if_set FLAG_DEFEATED_ROCKETS_IN_WAREHOUSE, FourIsland_LoreleisHouse_EventScript_Lorelei2
	msgbox FourIsland_LoreleisHouse_Text_IfAnythingWereToHappenToIsland
	release
	end

FourIsland_LoreleisHouse_EventScript_Lorelei2::
	setflag FLAG_TALKED_TO_LORELEI_AFTER_WAREHOUSE
	msgbox FourIsland_LoreleisHouse_Text_RocketIsGone
	release
	end

FourIsland_LoreleisHouse_EventScript_Lorelei3::
	msgbox FourIsland_LoreleisHouse_Text_WillDoWhatICanHereAndNow
	release
	end

FourIsland_LoreleisHouse_EventScript_LoreleiRocketsBack::
	msgbox FourIsland_LoreleisHouse_Text_RocketsAtWarehouse
	release
	end

FourIsland_LoreleisHouse_EventScript_LoreleiAfterProton::
	msgbox FourIsland_LoreleisHouse_Text_AfterProton
	release
	end

@ Super Emerald: after the Rocket quest Lorelei offers a battle with her Sevii team (Alolan ice
@ Pokémon and her classics), different from her PWT team.
FourIsland_LoreleisHouse_EventScript_LoreleiAfterGiovanni::
	goto_if_defeated TRAINER_LORELEI_HOUSE, FourIsland_LoreleisHouse_EventScript_LoreleiAfterBattle
	msgbox FourIsland_LoreleisHouse_Text_AfterGiovanni
	msgbox FourIsland_LoreleisHouse_Text_LoreleiAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FourIsland_LoreleisHouse_EventScript_LoreleiDecline
	msgbox FourIsland_LoreleisHouse_Text_LoreleiIntro
	closemessage
	trainerbattle_no_intro TRAINER_LORELEI_HOUSE, FourIsland_LoreleisHouse_Text_LoreleiDefeat
	msgbox FourIsland_LoreleisHouse_Text_LoreleiPostBattle
	release
	end

FourIsland_LoreleisHouse_EventScript_LoreleiDecline::
	msgbox FourIsland_LoreleisHouse_Text_LoreleiDecline
	release
	end

FourIsland_LoreleisHouse_EventScript_LoreleiAfterBattle::
	msgbox FourIsland_LoreleisHouse_Text_LoreleiAfterBattle
	release
	end

FourIsland_LoreleisHouse_EventScript_Doll::
	lock
	msgbox FourIsland_LoreleisHouse_Text_StuffedMonDollsGalore
	release
	end

FourIsland_LoreleisHouse_Text_IfAnythingWereToHappenToIsland::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lorelei:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Bienvenida sea tu visita\n"
	.string "a Isla Quarta.\p"
	.string "Dejé el Alto Mando para cuidar de\n"
	.string "la isla donde nací.\p"
	.string "Esto es muy tranquilo. Me gusta así.$"

FourIsland_LoreleisHouse_Text_RocketIsGone::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lorelei:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Me alegra verte en Isla Quarta.\p"
	.string "El Team Rocket antes\n"
	.string "causaba problemas aquí.\l"
	.string "Desde que se fueron hay más calma.\p"
	.string "Crecí aquí. Todavía me gusta estar\n"
	.string "cerca de casa.$"

FourIsland_LoreleisHouse_Text_WillDoWhatICanHereAndNow::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lorelei:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Estando en casa puedo\n"
	.string "vigilar las islas.\p"
	.string "No sé qué traerá el futuro, pero haré\n"
	.string "lo que pueda aquí y ahora.$"

FourIsland_LoreleisHouse_Text_RocketsAtWarehouse::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lorelei:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Los pescadores dicen que\n"
	.string "el TEAM ROCKET ha vuelto al viejo\l"
	.string "almacén de Isla Quinta.\p"
	.string "Creía que nos habíamos librado\n"
	.string "de ellos…\p"
	.string "Si vas, ten cuidado.$"

FourIsland_LoreleisHouse_Text_AfterProton::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lorelei:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El almacén vuelve a estar\n"
	.string "en calma.\p"
	.string "Celio dice que las cajas eran para\n"
	.string "Giovanni, en Azulona.\p"
	.string "Yo vigilaré esto mientras vuelves\n"
	.string "a Kanto.$"

FourIsland_LoreleisHouse_Text_AfterGiovanni::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lorelei:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Me he enterado de lo de\n"
	.string "Giovanni.\p"
	.string "Los niños ya pueden jugar en el prado\n"
	.string "sin que nadie los vigile. Gracias.$"

FourIsland_LoreleisHouse_Text_StuffedMonDollsGalore::
	.string "¡Montones de peluches Pokémon!$"


FourIsland_LoreleisHouse_Text_LoreleiAsk::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lorelei:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Las islas han cambiado.\n"
	.string "Ahora viven aquí Pokémon de Alola.\p"
	.string "He criado un equipo nuevo con ellos.\n"
	.string "¿Quieres probarlo?$"

FourIsland_LoreleisHouse_Text_LoreleiIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lorelei:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Nadie me supera con los\n"
	.string "Pokémon de hielo.\p"
	.string "Y menos en mi propia isla.\n"
	.string "¡Los ataques gélidos son poderosos!$"

FourIsland_LoreleisHouse_Text_LoreleiDecline::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lorelei:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vuelve cuando quieras.\n"
	.string "Mi equipo te esperará.$"

FourIsland_LoreleisHouse_Text_LoreleiDefeat::
	.string "¡Eres mejor de lo que creía!$"

FourIsland_LoreleisHouse_Text_LoreleiPostBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lorelei:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mi Ninetales de Alola nació\n"
	.string "en esta isla.\p"
	.string "Las Islas Sete y Alola se han hecho\n"
	.string "muy amigas.\p"
	.string "Gracias por el combate.\n"
	.string "Cuida tú también de Isla Quarta.$"

FourIsland_LoreleisHouse_Text_LoreleiAfterBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lorelei:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vuelve la calma.\n"
	.string "Solo mis Pokémon, mis peluches y yo.$"

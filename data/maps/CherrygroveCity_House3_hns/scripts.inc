CherrygroveCity_House3_hns_MapScripts::
	.byte 0


CherrygroveCity_House3_EventScript_Boy::
	lock
	faceplayer
	msgbox CherrygroveCity_EvolutionHouse_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_EvolutionHouse_Text_Youngster::
	.string "Los Pokémon ganan experiencia en\n"
	.string "combate y cambian de forma.$"

CherrygroveCity_House3_EventScript_Girl::
	lock
	faceplayer
	msgbox CherrygroveCity_EvolutionHouse_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_EvolutionHouse_Text_Lass::
	.string "¿Que los Pokémon cambian?\p"
	.string "¡Me daría un susto si alguno lo hiciera!$"

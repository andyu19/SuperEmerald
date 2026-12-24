AzaleaTown_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, AzaleaTown_PokemonCenter_hns_OnTransition
	.byte 0

AzaleaTown_PokemonCenter_hns_OnTransition:
	setrespawn HEAL_LOCATION_AZALEA_TOWN_HNS
	end


AzaleaPokeCenter_EventScript_PokefanF::
	lock
	faceplayer
	msgbox AzaleaPokecenter_Text_PokefanF, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaPokecenter_Text_PokefanF::
	.string "¿Conoces las bayas?\p"
	.string "Las partes, las vacías y les pones\n"
	.string "un aparato especial.\p"
	.string "Así puedes atrapar Pokémon con ellas.\p"
	.string "Antes de que se inventaran las Poké\n"
	.string "Balls, todos usaban bayas.$"

AzaleaPokeCenter_EventScript_Fisher::
	lock
	faceplayer
	msgbox AzaleaPokecenter_Text_FishingGuru, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaPokecenter_Text_FishingGuru::
	.string "En el PC de Bill caben hasta 30\n"
	.string "Pokémon por CAJA.$"

AzaleaPokeCenter_EventScript_Gentleman::
	lock
	faceplayer
	msgbox AzaleaPokecenter_Text_Gentleman, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaPokecenter_Text_Gentleman::
	.string "¿Tus Pokémon conocen movimientos\n"
	.string "de MO?\p"
	.string "Se pueden usar aunque tu Pokémon\n"
	.string "esté debilitado.$"

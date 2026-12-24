PokemonTower_3F_Frlg_MapScripts::
	.byte 0

PokemonTower_3F_EventScript_Patricia::
	trainerbattle_single TRAINER_CHANNELER_PATRICIA, PokemonTower_3F_Text_PatriciaIntro, PokemonTower_3F_Text_PatriciaDefeat
	msgbox PokemonTower_3F_Text_PatriciaPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonTower_3F_EventScript_Carly::
	trainerbattle_single TRAINER_CHANNELER_CARLY, PokemonTower_3F_Text_CarlyIntro, PokemonTower_3F_Text_CarlyDefeat
	msgbox PokemonTower_3F_Text_CarlyPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonTower_3F_EventScript_Hope::
	trainerbattle_single TRAINER_CHANNELER_HOPE, PokemonTower_3F_Text_HopeIntro, PokemonTower_3F_Text_HopeDefeat
	msgbox PokemonTower_3F_Text_HopePostBattle, MSGBOX_AUTOCLOSE
	end

PokemonTower_3F_Text_HopeIntro::
	.string "Urrg… Auaa…\n"
	.string "Juju… Graa…$"

PokemonTower_3F_Text_HopeDefeat::
	.string "¡Ah!\n"
	.string "¡Estoy a salvo!$"

PokemonTower_3F_Text_HopePostBattle::
	.string "Los espíritus de aquí merecen\n"
	.string "descansar. Trátalos con delicadeza.$"

PokemonTower_3F_Text_CarlyIntro::
	.string "Kekeke…\n"
	.string "¡Kuaaah!$"

PokemonTower_3F_Text_CarlyDefeat::
	.string "¿Mmm?\n"
	.string "¿Qué estoy haciendo?$"

PokemonTower_3F_Text_CarlyPostBattle::
	.string "¡Lo siento!\n"
	.string "¡Me habían poseído!$"

PokemonTower_3F_Text_PatriciaIntro::
	.string "¡Vete!\n"
	.string "¡Espíritu maligno!$"

PokemonTower_3F_Text_PatriciaDefeat::
	.string "¡Uf!\n"
	.string "¡Se ha ido el espíritu!$"

PokemonTower_3F_Text_PatriciaPostBattle::
	.string "Las otras de arriba…\n"
	.string "También estarán poseídas.$"


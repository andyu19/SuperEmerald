OreburghCity_PokemonCenter_1F_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_OreburghCity_PC_OnTransition
	.byte 0


OreburghCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_OREBURGH_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

OreburghCity_PokemonCenter_1F_EventScript_PtNpc1::
	msgbox OreburghCity_PokemonCenter_1F_Text_PtNpc1, MSGBOX_NPC
	end

OreburghCity_PokemonCenter_1F_Text_PtNpc1::
	.string "Percibo a alguien fuerte… ¿Serás tú?$"

OreburghCity_PokemonCenter_1F_EventScript_PtNpc2::
	msgbox OreburghCity_PokemonCenter_1F_Text_PtNpc2, MSGBOX_NPC
	end

OreburghCity_PokemonCenter_1F_Text_PtNpc2::
	.string "Enciende el PC de cualquier CENTRO\n"
	.string "Pokémon.\p"
	.string "Conéctate al “PC de alguien” y entra\n"
	.string "en el Sistema de Almacenamiento.\p"
	.string "No hace falta más para guardar o\n"
	.string "sacar tus Pokémon.$"

OreburghCity_PokemonCenter_1F_EventScript_PtNpc3::
	msgbox OreburghCity_PokemonCenter_1F_Text_PtNpc3, MSGBOX_NPC
	end

OreburghCity_PokemonCenter_1F_Text_PtNpc3::
	.string "¡Bien! ¡He intercambiado con alguien\n"
	.string "de Johto en la Sala Unión!$"

OreburghCity_PokemonCenter_1F_EventScript_PtNpc4::
	lock
	faceplayer
	goto_if_set FLAG_SYS_GAME_CLEAR, OreburghCity_PokemonCenter_1F_EventScript_PtNpc4_SNVar0
	msgbox OreburghCity_PokemonCenter_1F_Text_PtNpc4, MSGBOX_DEFAULT
	release
	end

OreburghCity_PokemonCenter_1F_Text_PtNpc4::
	.string "¡Mmm! ¿¡Qué es o quién es ese\n"
	.string "EQUIPO Galaxia!?\p"
	.string "Por un lado prometen maravillas sobre\n"
	.string "una energía de ensueño…\p"
	.string "Pero se rumorea que roban Pokémon\n"
	.string "por la fuerza.\p"
	.string "¡Es un misterio! ¡Son misteriosos!\n"
	.string "¿Es que nadie los investiga?$"

OreburghCity_PokemonCenter_1F_EventScript_PtNpc4_SNVar0::
	msgbox OreburghCity_PokemonCenter_1F_Text_PtNpc4_SNVar0, MSGBOX_DEFAULT
	release
	end

OreburghCity_PokemonCenter_1F_Text_PtNpc4_SNVar0::
	.string "¡Mmm! ¿¡Qué es o quién es ese\n"
	.string "Equipo Galaxia!?\p"
	.string "Últimamente han renunciado a cosas\n"
	.string "como robar Pokémon.\p"
	.string "Siguen desarrollando energías de\n"
	.string "ensueño, pero ahora de forma honrada.$"

OreburghCity_PokemonCenter_1F_EventScript_PtNpc5::
	msgbox OreburghCity_PokemonCenter_1F_Text_PtNpc5, MSGBOX_NPC
	end

OreburghCity_PokemonCenter_1F_Text_PtNpc5::
	.string "¿Sabes que puedes luchar contra un\n"
	.string "amigo con un cable de conexión?\p"
	.string "¡Pues puedes grabarlo como Vídeo de\n"
	.string "Combate con una Cámara Lucha!$"

OreburghCity_PokemonCenter_1F_EventScript_PtNpc6::
	msgbox OreburghCity_PokemonCenter_1F_Text_PtNpc6, MSGBOX_NPC
	end

OreburghCity_PokemonCenter_1F_Text_PtNpc6::
	.string "¡Quiero una Cámara Lucha!\p"
	.string "¡Así podría grabar mis mejores\n"
	.string "combates y volver a verlos!$"

SE_OreburghCity_PC_OnTransition::
	setrespawn HEAL_LOCATION_OREBURGH_CITY_SINNOH
	end

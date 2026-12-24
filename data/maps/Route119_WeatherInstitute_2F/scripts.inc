Route119_WeatherInstitute_2F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route119_WeatherInstitute_2F_OnTransition
	.byte 0

Route119_WeatherInstitute_2F_OnTransition:
	call_if_eq VAR_WEATHER_INSTITUTE_STATE, 0, Route119_WeatherInstitute_2F_EventScript_SetScientistPosAquaHere
	call_if_eq VAR_WEATHER_INSTITUTE_STATE, 1, Route119_WeatherInstitute_2F_EventScript_SetScientistPosAquaGone
	call_if_set FLAG_SYS_GAME_CLEAR, Route119_WeatherInstitute_2F_EventScript_SetScientistPosGameClear
	end

Route119_WeatherInstitute_2F_EventScript_SetScientistPosAquaHere::
	setobjectxyperm LOCALID_WEATHER_INSTITUTE_2F_SCIENTIST, 1, 6
	setobjectmovementtype LOCALID_WEATHER_INSTITUTE_2F_SCIENTIST, MOVEMENT_TYPE_FACE_RIGHT
	return

Route119_WeatherInstitute_2F_EventScript_SetScientistPosAquaGone::
	setobjectxyperm LOCALID_WEATHER_INSTITUTE_2F_SCIENTIST, 4, 6
	setobjectmovementtype LOCALID_WEATHER_INSTITUTE_2F_SCIENTIST, MOVEMENT_TYPE_FACE_RIGHT
	return

Route119_WeatherInstitute_2F_EventScript_SetScientistPosGameClear::
	setobjectxyperm LOCALID_WEATHER_INSTITUTE_2F_SCIENTIST, 2, 2
	setobjectmovementtype LOCALID_WEATHER_INSTITUTE_2F_SCIENTIST, MOVEMENT_TYPE_FACE_UP
	return

Route119_WeatherInstitute_2F_EventScript_Grunt5::
	trainerbattle_single TRAINER_GRUNT_WEATHER_INST_5, Route119_WeatherInstitute_2F_Text_Grunt5Intro, Route119_WeatherInstitute_2F_Text_Grunt5Defeat
	msgbox Route119_WeatherInstitute_2F_Text_Grunt5PostBattle, MSGBOX_AUTOCLOSE
	end

Route119_WeatherInstitute_2F_EventScript_Grunt2::
	trainerbattle_single TRAINER_GRUNT_WEATHER_INST_2, Route119_WeatherInstitute_2F_Text_Grunt2Intro, Route119_WeatherInstitute_2F_Text_Grunt2Defeat
	msgbox Route119_WeatherInstitute_2F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

Route119_WeatherInstitute_2F_EventScript_Grunt3::
	trainerbattle_single TRAINER_GRUNT_WEATHER_INST_3, Route119_WeatherInstitute_2F_Text_Grunt3Intro, Route119_WeatherInstitute_2F_Text_Grunt3Defeat
	msgbox Route119_WeatherInstitute_2F_Text_Grunt3PostBattle, MSGBOX_AUTOCLOSE
	end

Route119_WeatherInstitute_2F_EventScript_Shelly::
	trainerbattle_single TRAINER_SHELLY_WEATHER_INSTITUTE, Route119_WeatherInstitute_2F_Text_ShellyIntro, Route119_WeatherInstitute_2F_Text_ShellyDefeat, Route119_WeatherInstitute_2F_EventScript_ShellyDefeated
	msgbox Route119_WeatherInstitute_2F_Text_ShellyPostBattle, MSGBOX_AUTOCLOSE
	end

Route119_WeatherInstitute_2F_EventScript_ShellyDefeated::
	msgbox Route119_WeatherInstitute_2F_Text_ShellyPostBattle, MSGBOX_DEFAULT
	closemessage
	addobject LOCALID_WEATHER_INSTITUTE_2F_GRUNT_3
	applymovement LOCALID_WEATHER_INSTITUTE_2F_GRUNT_3, Route119_WeatherInstitute_2F_Movement_GruntApproachShelly
	applymovement LOCALID_PLAYER, Route119_WeatherInstitute_2F_Movement_ShovePlayerOutOfWay
	waitmovement 0
	msgbox Route119_WeatherInstitute_2F_Text_TeamMagmaJustPassedBy, MSGBOX_DEFAULT
	closemessage
	playse SE_PIN
	applymovement LOCALID_WEATHER_INSTITUTE_2F_SHELLY, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_WEATHER_INSTITUTE_2F_SHELLY, Common_Movement_Delay48
	waitmovement 0
	msgbox Route119_WeatherInstitute_2F_Text_WeHaveToHurryToMtPyre, MSGBOX_DEFAULT
	closemessage
	setvar VAR_WEATHER_INSTITUTE_STATE, 1
	clearflag FLAG_HIDE_WEATHER_INSTITUTE_2F_WORKERS
	fadedefaultbgm
	fadescreen FADE_TO_BLACK
	setflag FLAG_HIDE_ROUTE_119_TEAM_AQUA
	setflag FLAG_HIDE_WEATHER_INSTITUTE_2F_AQUA_GRUNT_M
	removeobject LOCALID_WEATHER_INSTITUTE_2F_GRUNT_1
	removeobject LOCALID_WEATHER_INSTITUTE_2F_GRUNT_2
	removeobject LOCALID_WEATHER_INSTITUTE_2F_SHELLY
	removeobject LOCALID_WEATHER_INSTITUTE_2F_GRUNT_4
	removeobject LOCALID_WEATHER_INSTITUTE_2F_GRUNT_3
	applymovement LOCALID_PLAYER, Route119_WeatherInstitute_2F_Movement_PlayerReturnToPosition
	waitmovement 0
	fadescreen FADE_FROM_BLACK
	applymovement LOCALID_WEATHER_INSTITUTE_2F_SCIENTIST, Route119_WeatherInstitute_2F_Movement_ScientistApproachPlayer
	waitmovement 0
	copyobjectxytoperm LOCALID_WEATHER_INSTITUTE_2F_SCIENTIST
	goto Route119_WeatherInstitute_2F_EventScript_ReceiveCastform
	end

Route119_WeatherInstitute_2F_EventScript_ReceiveCastform::
	msgbox Route119_WeatherInstitute_2F_Text_ThanksPleaseTakePokemon, MSGBOX_DEFAULT
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_CASTFORM_NORMAL
	givemon SPECIES_CASTFORM_NORMAL, 25, ITEM_MYSTIC_WATER
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, Route119_WeatherInstitute_2F_EventScript_ReceiveCastformParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, Route119_WeatherInstitute_2F_EventScript_ReceiveCastformPC
	goto Common_EventScript_NoMoreRoomForPokemon
	end

Route119_WeatherInstitute_2F_EventScript_ReceiveCastformParty::
	call Route119_WeatherInstitute_2F_EventScript_ReceivedCastformFanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route119_WeatherInstitute_2F_EventScript_ExplainCastform
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto Route119_WeatherInstitute_2F_EventScript_ExplainCastform
	end

Route119_WeatherInstitute_2F_EventScript_ReceiveCastformPC::
	call Route119_WeatherInstitute_2F_EventScript_ReceivedCastformFanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route119_WeatherInstitute_2F_EventScript_SendCastformToPC
	call Common_EventScript_NameReceivedBoxMon
	goto Route119_WeatherInstitute_2F_EventScript_SendCastformToPC
	end

Route119_WeatherInstitute_2F_EventScript_SendCastformToPC::
	call Common_EventScript_TransferredToPC
	goto Route119_WeatherInstitute_2F_EventScript_ExplainCastform
	end

Route119_WeatherInstitute_2F_EventScript_ReceivedCastformFanfare::
	playfanfare MUS_OBTAIN_ITEM
	message Route119_WeatherInstitute_2F_Text_PlayerReceivedCastform
	waitmessage
	waitfanfare
	bufferspeciesname STR_VAR_1, SPECIES_CASTFORM_NORMAL
	return

Route119_WeatherInstitute_2F_EventScript_ExplainCastform::
	msgbox Route119_WeatherInstitute_2F_Text_PokemonChangesWithWeather, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_CASTFORM
	release
	end

Route119_WeatherInstitute_2F_EventScript_ScientistMentionWeather::
	goto_if_set FLAG_SYS_GAME_CLEAR, Route119_WeatherInstitute_2F_EventScript_TryStartAbnormalWeather
	msgbox Route119_WeatherInstitute_2F_Text_ChangingWeatherRidiculous, MSGBOX_DEFAULT
	release
	end

Route119_WeatherInstitute_2F_EventScript_TryStartAbnormalWeather::
	setvar VAR_0x8004, 0
	call_if_set FLAG_DEFEATED_KYOGRE, Route119_WeatherInstitute_2F_EventScript_LegendaryDefeated
	call_if_set FLAG_DEFEATED_GROUDON, Route119_WeatherInstitute_2F_EventScript_LegendaryDefeated
	goto_if_eq VAR_0x8004, 2, Route119_WeatherInstitute_2F_EventScript_NoAbnormalWeather  @ Both defeated
	call_if_unset FLAG_TEMP_2, Route119_WeatherInstitute_2F_EventScript_CreateAbnormalWeather
	specialvar VAR_RESULT, GetAbnormalWeatherMapNameAndType
	goto_if_eq VAR_RESULT, 1, Route119_WeatherInstitute_2F_EventScript_KyogreWeather
	msgbox Route119_WeatherInstitute_2F_Text_GroudonWeather, MSGBOX_DEFAULT
	release
	end

Route119_WeatherInstitute_2F_EventScript_KyogreWeather::
	msgbox Route119_WeatherInstitute_2F_Text_KyogreWeather, MSGBOX_DEFAULT
	release
	end

Route119_WeatherInstitute_2F_EventScript_CreateAbnormalWeather::
	special CreateAbnormalWeatherEvent
	setflag FLAG_TEMP_2
	return

Route119_WeatherInstitute_2F_EventScript_LegendaryDefeated::
	addvar VAR_0x8004, 1
	return

Route119_WeatherInstitute_2F_EventScript_NoAbnormalWeather::
	msgbox Route119_WeatherInstitute_2F_Text_NoAbnormalWeather, MSGBOX_DEFAULT
	release
	end

Route119_WeatherInstitute_2F_Movement_GruntApproachShelly:
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

Route119_WeatherInstitute_2F_Movement_ShovePlayerOutOfWay:
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	ride_water_current_up
	walk_in_place_faster_down
	step_end

Route119_WeatherInstitute_2F_Movement_PlayerReturnToPosition:
	slide_down
	walk_in_place_faster_left
	step_end

Route119_WeatherInstitute_2F_Movement_ScientistApproachPlayer:
	walk_right
	walk_right
	walk_right
	step_end

Route119_WeatherInstitute_2F_EventScript_WeatherScientist::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_CASTFORM, Route119_WeatherInstitute_2F_EventScript_ScientistMentionWeather
	goto Route119_WeatherInstitute_2F_EventScript_ReceiveCastform
	end

Route119_WeatherInstitute_2F_Text_Grunt2Intro:
	.string "El INSTITUTO ha creado un tipo de\n"
	.string "Pokémon relacionado con el clima.\l"
	.string "¡Hemos venido a llevárnoslo!$"

Route119_WeatherInstitute_2F_Text_Grunt2Defeat:
	.string "¿Una criatura nos está arruinando\n"
	.string "el plan?$"

Route119_WeatherInstitute_2F_Text_Grunt2PostBattle:
	.string "Si el Pokémon que crearon aquí\n"
	.string "puede controlar el clima a voluntad,\l"
	.string "¡el Equipo Aqua lo necesita sin falta!$"

Route119_WeatherInstitute_2F_Text_Grunt3Intro:
	.string "¡Somos el Equipo Aqua!\n"
	.string "¡Aparecemos allí donde haya algo raro!$"

Route119_WeatherInstitute_2F_Text_Grunt3Defeat:
	.string "¡Me has pillado!$"

Route119_WeatherInstitute_2F_Text_Grunt3PostBattle:
	.string "¡No tienes ni idea de lo\n"
	.string "que busca el Equipo Aqua!\l"
	.string "¡No te metas en nuestro camino!$"

Route119_WeatherInstitute_2F_Text_Grunt5Intro:
	.string "¿No me digas que tú también buscas\n"
	.string "ese Pokémon del clima?\p"
	.string "¡Ni hablar! ¡Llegamos aquí primero\n"
	.string "para llevárnoslo!$"

Route119_WeatherInstitute_2F_Text_Grunt5Defeat:
	.string "Oh, ¿has visto cómo han quedado\n"
	.string "mis Pokémon?$"

Route119_WeatherInstitute_2F_Text_Grunt5PostBattle:
	.string "Bah, ¿y qué? Lo que queremos…\p"
	.string "Lo que de verdad queremos no está\n"
	.string "aquí… Ijijijiji…$"

Route119_WeatherInstitute_2F_Text_ShellyIntro:
	.string "¡Ajajajaja!\p"
	.string "¿Vas a meterte en los asuntos del\n"
	.string "Equipo Aqua?\p"
	.string "¡O no tienes ningún miedo, o no sabes\n"
	.string "nada, o las dos cosas!\p"
	.string "¡Das tanta ternura que da asco!\n"
	.string "¡Te voy a aplastar, criatura!$"

Route119_WeatherInstitute_2F_Text_ShellyDefeat:
	.string "¡Ajajajaja!\n"
	.string "¡Eres asquerosamente fuerte!$"

Route119_WeatherInstitute_2F_Text_ShellyPostBattle:
	.string "Ya era bastante con el Equipo Magma\n"
	.string "metiendo la pata, ¡y ahora encima tú!\p"
	.string "¿Se puede saber por qué te empeñas en\n"
	.string "husmear en nuestros asuntos?$"

Route119_WeatherInstitute_2F_Text_TeamMagmaJustPassedBy:
	.string "¡Tenemos un problema!\p"
	.string "Un grupo del Equipo Magma acaba de\n"
	.string "pasar junto al Instituto Meteorológico.\p"
	.string "¡Parece que se dirigen al Monte Pírico!$"

Route119_WeatherInstitute_2F_Text_WeHaveToHurryToMtPyre:
	.string "¡¿Qué?!\p"
	.string "¡No podemos perder más tiempo aquí!\n"
	.string "¡Nosotros también tenemos que ir\l"
	.string "corriendo al Monte Pírico!\p"
	.string "¡Ajajajaja! ¡Equipo Magma, ya verán!$"

Route119_WeatherInstitute_2F_Text_ThanksPleaseTakePokemon:
	.string "¡Gracias! ¡Gracias a ti estamos a salvo!\p"
	.string "Puede que sea una forma rara de darte\n"
	.string "las gracias, pero llévate este Pokémon.$"

@ Unused
Route119_WeatherInstitute_2F_Text_NoRoomForPokemon:
	.string "¿Mm? Parece que no tienes sitio\n"
	.string "para este Pokémon.$"

Route119_WeatherInstitute_2F_Text_PlayerReceivedCastform:
	.string "¡{PLAYER} ha recibido a Castform!$"

Route119_WeatherInstitute_2F_Text_PokemonChangesWithWeather:
	.string "Ese Pokémon cambia de forma\n"
	.string "según el clima.\p"
	.string "Hay muchos en el INSTITUTO,\n"
	.string "así que llévatelo sin problema.$"

Route119_WeatherInstitute_2F_Text_ChangingWeatherRidiculous:
	.string "Llevo muchos años investigando\n"
	.string "la lluvia, pero es ridículo pensar\l"
	.string "que los humanos podamos cambiar\l"
	.string "el clima a voluntad.$"

Route119_WeatherInstitute_2F_Text_GroudonWeather:
	.string "Sigo el clima de toda\n"
	.string "la región de Hoenn.\p"
	.string "Ahora mismo se ha\n"
	.string "registrado una sequía en\l"
	.string "{STR_VAR_1}.\p"
	.string "¿Significará eso que cerca\n"
	.string "de {STR_VAR_1}…?$"

Route119_WeatherInstitute_2F_Text_KyogreWeather:
	.string "Sigo el clima de toda\n"
	.string "la región de Hoenn.\p"
	.string "Ahora mismo hay lluvias\n"
	.string "torrenciales sobre\l"
	.string "{STR_VAR_1}.\p"
	.string "¿Significará eso que cerca\n"
	.string "de {STR_VAR_1}…?$"

Route119_WeatherInstitute_2F_Text_NoAbnormalWeather:
	.string "Ya no se registran condiciones\n"
	.string "climáticas anormales.\p"
	.string "La lluvia de vez en cuando es una\n"
	.string "bendición, la verdad.$"


Route119_WeatherInstitute_2F_EventScript_WeatherWorker::
	msgbox Route119_WeatherInstitute_2F_Text_WeatherWorker, MSGBOX_NPC
	end

Route119_WeatherInstitute_2F_Text_WeatherWorker::
	.string "Llevamos un registro de cómo cambia\n"
	.string "el clima en todo Hoenn.\p"
	.string "Hasta los cambios pequeños nos indican\n"
	.string "cuándo se acerca una tormenta.$"

Route119_WeatherInstitute_2F_EventScript_Forecaster::
	msgbox Route119_WeatherInstitute_2F_Text_Forecaster, MSGBOX_NPC
	end

Route119_WeatherInstitute_2F_Text_Forecaster::
	.string "Los instrumentos vuelven a funcionar.\p"
	.string "Ya podemos volver a medir la lluvia\n"
	.string "en la Ruta 119.$"

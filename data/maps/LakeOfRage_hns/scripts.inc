LakeOfRage_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LakeOfRage_OnTransition
	.byte 0

@ Super Emerald: the lake has tides, like Shoal Cave (high from 9 to 15 and from 21 to 3)
LakeOfRage_OnTransition::
	setflag FLAG_HIDE_LAKE_OF_RAGE_GYARADOS @ Super Emerald: the red GYARADOS is long gone (Lois and the lass speak of it in the past)
	special UpdateShoalTideFlag
	goto_if_set FLAG_SYS_SHOAL_TIDE, LakeOfRage_EventScript_SetHighTide
	setweather WEATHER_NONE
	setmaplayoutindex LAYOUT_LAKE_OF_RAGE_LOW_TIDE_HNS
	end

LakeOfRage_EventScript_SetHighTide::
	setmaplayoutindex LAYOUT_LAKE_OF_RAGE_HNS
	random 2
	goto_if_eq VAR_RESULT, 1, LakeOfRage_EventScript_ThunderStorm
	setweather WEATHER_NONE
	end

LakeOfRage_EventScript_ThunderStorm::
	setweather WEATHER_RAIN_THUNDERSTORM
	end

LakeOfRage_EventScript_Lass::
	msgbox LakeOfRage_Text_CooltrainerF, MSGBOX_NPC
	end

LakeOfRage_Text_CooltrainerF::
    .string "¿Me engañaron mis ojos?\n"
    .string "Vi un Gyarados rojo en el LAGO…\p"
    .string "¿Pero no son azules los Gyarados?$"

LakeOfRage_EventScript_Andre::
	trainerbattle_single TRAINER_ANDRE_HNS, LakeOfRage_Text_FisherAndreSeen, LakeOfRage_Text_FisherAndreBeaten
	msgbox LakeOfRage_Text_FisherAndreAfter, MSGBOX_AUTOCLOSE
	end

LakeOfRage_Text_FisherAndreAfter::
    .string "¡A pescar no me gana nadie! Atrapo\n"
    .string "Pokémon todo el día.$"

LakeOfRage_Text_FisherAndreBeaten::
    .string "Seré un experto pescador, pero\n"
    .string "como Entrenador soy un desastre…$"

LakeOfRage_Text_FisherAndreSeen::
    .string "¡Deja que luche con los Pokémon que\n"
    .string "acabo de atrapar!$"

LakeOfRage_Text_Gramps::
	.string "Una vez los Gyarados de aquí se\n"
	.string "volvieron locos. ¡Un mal presagio!\p"
	.string "Por suerte, el LAGO vuelve a estar\n"
	.string "en calma.$"

SE_J_LakeOfRage_hns_LakeOfRage_EventScript_Gramps::
	msgbox LakeOfRage_Text_Gramps, MSGBOX_NPC
	end

LakeOfRage_EventScript_Raymond::
	trainerbattle_single TRAINER_RAYMOND_HNS, LakeOfRage_Text_FisherRaymondSeen, LakeOfRage_Text_FisherRaymondBeaten
	msgbox LakeOfRage_Text_FisherRaymondAfter, MSGBOX_AUTOCLOSE
	end

LakeOfRage_Text_FisherRaymondAfter::
    .string "¿Por qué no consigo atrapar Pokémon\n"
    .string "buenos?$"

LakeOfRage_Text_FisherRaymondBeaten::
    .string "Se me ha enredado todo el sedal…$"

LakeOfRage_Text_FisherRaymondSeen::
    .string "Haga lo que haga, siempre pesco los\n"
    .string "mismos Pokémon…$"

LakeOfRage_Text_MeetWesley::
    .string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Wesley:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola! ¿Qué tal?\p"
    .string "¡Soy de la familia de\n"
    .string "los DÍAS de la semana!\l"
    .string "¿Adivinas cuál es mi día favorito?$"

SE_J_LakeOfRage_hns_LakeOfRage_EventScript_Wesley::
	msgbox LakeOfRage_Text_MeetWesley, MSGBOX_NPC
	end

LakeOfRage_EventScript_Lois::
	trainerbattle_single TRAINER_LOIS_HNS, LakeOfRage_Text_CooltrainerfLoisSeen, LakeOfRage_Text_CooltrainerfLoisBeaten
	msgbox LakeOfRage_Text_CooltrainerfLoisAfter, MSGBOX_AUTOCLOSE
	end

LakeOfRage_Text_CooltrainerfLoisAfter::
    .string "Ahora que lo pienso, he visto un\n"
    .string "Butterfree rosa.$"

LakeOfRage_Text_CooltrainerfLoisBeaten::
    .string "¡Bien hecho!$"

LakeOfRage_Text_CooltrainerfLoisSeen::
    .string "¿Qué ha pasado con el Gyarados rojo?\p"
    .string "¿Ya no está?\p"
    .string "Oh, porras. ¿He venido para nada?\p"
    .string "¡Ya sé! ¡Luchemos!$"

LakeOfRage_Text_GyaradosCry::
    .string "{TEXT_COLORS RED LIGHT_RED WHITE}Gyarados:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Guiashaa!$"

SE_J_LakeOfRage_hns_LakeOfRage_EventScript_Gyarados::
	msgbox LakeOfRage_Text_GyaradosCry, MSGBOX_NPC
	end

LakeOfRage_EventScript_Aaron::
	trainerbattle_single TRAINER_AARON_HNS, LakeOfRage_Text_CooltrainermAaronSeen, LakeOfRage_Text_CooltrainermAaronBeaten
	msgbox LakeOfRage_Text_CooltrainermAaronAfter, MSGBOX_AUTOCLOSE
	end

LakeOfRage_Text_CooltrainermAaronAfter::
    .string "Los Pokémon y su Entrenador se hacen\n"
    .string "fuertes luchando sin parar.$"

LakeOfRage_Text_CooltrainermAaronBeaten::
    .string "Uf… Buen combate.$"

LakeOfRage_Text_CooltrainermAaronSeen::
    .string "Cuando un Entrenador ve a otro,\n"
    .string "tiene que desafiarlo.\p"
    .string "Ese es nuestro destino.$"

LakeOfRage_EventScript_Item_Full_Restore::
	finditem ITEM_FULL_RESTORE
	end

SE_J_LakeOfRage_hns_LakeOfRage_EventScript_Item_Secret_Power::
	finditem ITEM_TM_SECRET_POWER
	end

LakeOfRage_EventScript_Item_Red_Flute::
	finditem ITEM_RED_FLUTE
	end

LakeOfRage_EventScript_Nerd::
	msgbox LakeOfRage_Text_SuperNerd, MSGBOX_NPC
	end

LakeOfRage_Text_SuperNerd::
	.string "Dicen que este lago lo hicieron unos\n"
	.string "Gyarados furiosos.\p"
	.string "¿Será verdad?$"

LakeOfRage_EventScript_Sign1::
	msgbox LakeOfRage_Text_Sign, MSGBOX_SIGN
	end

LakeOfRage_Text_Sign::
    .string "Lago de la Furia, también llamado\n"
    .string "LAGO Gyarados.$"

LakeOfRage_EventScript_Sign2::
	msgbox LakeOfRage_Text_FishingGuruSign, MSGBOX_SIGN
	end

LakeOfRage_Text_FishingGuruSign::
    .string "CASA DEL GURÚ DE LA PESCA$"

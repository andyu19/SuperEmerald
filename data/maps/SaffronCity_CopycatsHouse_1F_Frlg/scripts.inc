SaffronCity_CopycatsHouse_1F_Frlg_MapScripts::
	.byte 0

SaffronCity_CopycatsHouse_1F_EventScript_CopycatsMom::
	msgbox SaffronCity_CopycatsHouse_1F_Text_DaughterIsSelfCentered, MSGBOX_NPC
	end

SaffronCity_CopycatsHouse_1F_EventScript_CopycatsDad::
	msgbox SaffronCity_CopycatsHouse_1F_Text_DaughterLikesToMimicPeople, MSGBOX_NPC
	end

SaffronCity_CopycatsHouse_1F_EventScript_Chansey::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CHANSEY, CRY_MODE_NORMAL
	msgbox SaffronCity_CopycatsHouse_1F_Text_Chansey
	waitmoncry
	release
	end

SaffronCity_CopycatsHouse_1F_Text_DaughterIsSelfCentered::
	.string "Mi hija solo piensa en sí misma.\n"
	.string "Tiene muy pocos amigos.$"

SaffronCity_CopycatsHouse_1F_Text_DaughterLikesToMimicPeople::
	.string "A mi hija le gusta imitar a la gente.\n"
	.string "Es bastante molesto.\p"
	.string "Por eso por aquí la llaman COPIONA.$"

SaffronCity_CopycatsHouse_1F_Text_Chansey::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Chansey:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Chaan! ¡Sii!$"


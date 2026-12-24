VeilstoneCity_House1_sinnoh_MapScripts::
	.byte 0


VeilstoneCity_House1_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox VeilstoneCity_House1_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_House1_Text_PtNpc1_0::
	.string "Cuenta un mito que el Monte Corona\n"
	.string "partió Sinnoh en dos mitades.\p"
	.string "Al ver al Pokémon Shellos, pienso que\n"
	.string "quizá el mito sea cierto.$"

VeilstoneCity_House1_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox VeilstoneCity_House1_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_House1_Text_PtNpc2_0::
	.string "Si hay gente que desea verlos,\n"
	.string "los Pokémon aparecerán con\p"
	.string "muchos aspectos distintos.$"

VeilstoneCity_House1_EventScript_PtNpc3::
	lock
	faceplayer
	playmoncry SPECIES_BUNEARY, CRY_MODE_NORMAL
	msgbox VeilstoneCity_House1_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_House1_Text_PtNpc3_0::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Buneary:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Nii nii!$"

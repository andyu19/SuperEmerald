FloaromaTown_House1_sinnoh_MapScripts::
	.byte 0


FloaromaTown_House1_EventScript_PtNpc1::
	msgbox FloaromaTown_House1_Text_PtNpc1, MSGBOX_NPC
	end

FloaromaTown_House1_Text_PtNpc1::
	.string "Hace mucho, Pueblo Aromaflor era una\n"
	.string "colina yerma y desolada que hasta\l"
	.string "los Pokémon evitaban.\p"
	.string "La gente empezó a plantar flores\n"
	.string "porque era un lugar muy triste.\p"
	.string "Pero no crecía nada…\n"
	.string "Nadie sabía qué hacer…\p"
	.string "Hasta que un día alguien dio las gracias\n"
	.string "por los dones de la naturaleza.\p"
	.string "Y entonces toda la colina floreció.$"

FloaromaTown_House1_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox FloaromaTown_House1_Text_PtNpc2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FloaromaTown_House1_EventScript_PtNpc2_No
	msgbox FloaromaTown_House1_Text_PtNpc2_Yes, MSGBOX_DEFAULT
	release
	end

FloaromaTown_House1_Text_PtNpc2_Yes::
	.string "¡Sí! ¡Piensas como yo!\p"
	.string "¡Qué contentos se ven los Pokémon al\n"
	.string "arrancar Bayas de los árboles!$"

FloaromaTown_House1_EventScript_PtNpc2_No::
	msgbox FloaromaTown_House1_Text_PtNpc2_No, MSGBOX_DEFAULT
	release
	end

FloaromaTown_House1_Text_PtNpc2_No::
	.string "Oh… Supongo que me gustan cosas raras…$"

FloaromaTown_House1_Text_PtNpc2::
	.string "¿Te parece lindo cómo arrancan\n"
	.string "Bayas los Pokémon?$"

FloaromaTown_House1_EventScript_PtNpc3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CLEFAIRY, CRY_MODE_NORMAL
	msgbox FloaromaTown_House1_Text_PtNpc3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FloaromaTown_House1_Text_PtNpc3::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Clefairy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Rii?$"

FloaromaTown_House1_EventScript_TMGirl::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_FLOAROMA_TM, FloaromaTown_House1_EventScript_TMGirlAfter
	msgbox FloaromaTown_House1_Text_TMGirl, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FloaromaTown_House1_EventScript_TMGirlNo
	msgbox FloaromaTown_House1_Text_TMGirlYes, MSGBOX_DEFAULT
	giveitem ITEM_TM_AERIAL_ACE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_FLOAROMA_TM
	release
	end

FloaromaTown_House1_Text_TMGirlYes::
	.string "¡Bien! ¡Pues toma esto! ¡A los Pokémon\n"
	.string "voladores les encanta picotear bayas!$"

FloaromaTown_House1_EventScript_TMGirlNo::
	msgbox FloaromaTown_House1_Text_TMGirlNo, MSGBOX_DEFAULT
	release
	end

FloaromaTown_House1_Text_TMGirlNo::
	.string "Jo… ¡Pero si las bayas son lo mejor!$"

FloaromaTown_House1_Text_TMGirl::
	.string "¿Te gustan las bayas?\n"
	.string "¡A mí me encantan! ¡Son tan dulces!$"

FloaromaTown_House1_EventScript_TMGirlAfter::
	msgbox FloaromaTown_House1_Text_TMGirlAfter, MSGBOX_DEFAULT
	release
	end

FloaromaTown_House1_Text_TMGirlAfter::
	.string "¡Planta bayas y crecerán hasta ser\n"
	.string "grandes árboles!$"

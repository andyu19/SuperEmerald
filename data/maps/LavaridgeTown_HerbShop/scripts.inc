LavaridgeTown_HerbShop_MapScripts::
	.byte 0

LavaridgeTown_HerbShop_EventScript_Clerk::
	lock
	faceplayer
	goto_if_ge VAR_LAVARIDGE_TOWN_STATE, 2, LavaridgeTown_HerbShop_EventScript_CheckGoGoggles
	goto LavaridgeTown_HerbShop_EventScript_OpenShop

LavaridgeTown_HerbShop_EventScript_CheckGoGoggles::
	checkitem ITEM_GO_GOGGLES
	goto_if_eq VAR_RESULT, TRUE, LavaridgeTown_HerbShop_EventScript_OpenShop
	msgbox LavaridgeTown_HerbShop_Text_GoGoggles, MSGBOX_DEFAULT
	giveitem ITEM_GO_GOGGLES
	goto_if_eq VAR_RESULT, FALSE, LavaridgeTown_HerbShop_EventScript_GoGogglesBagFull
	setflag FLAG_RECEIVED_GO_GOGGLES
	msgbox LavaridgeTown_HerbShop_Text_GoGogglesExplain, MSGBOX_DEFAULT
LavaridgeTown_HerbShop_EventScript_OpenShop::
	message LavaridgeTown_HerbShop_Text_WelcomeToHerbShop
	waitmessage
	pokemart LavaridgeTown_HerbShop_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

LavaridgeTown_HerbShop_EventScript_GoGogglesBagFull::
	call Common_EventScript_BagIsFull
	goto LavaridgeTown_HerbShop_EventScript_OpenShop

	.align 2
LavaridgeTown_HerbShop_Pokemart:
	.2byte ITEM_ENERGY_POWDER
	.2byte ITEM_ENERGY_ROOT
	.2byte ITEM_HEAL_POWDER
	.2byte ITEM_REVIVAL_HERB
	pokemartlistend

LavaridgeTown_HerbShop_EventScript_ExpertM::
	msgbox LavaridgeTown_HerbShop_Text_HerbalMedicineWorksButMonWillDislike, MSGBOX_NPC
	end

LavaridgeTown_HerbShop_EventScript_OldMan::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_CHARCOAL, LavaridgeTown_HerbShop_EventScript_ExplainCharcoal
	msgbox LavaridgeTown_HerbShop_Text_YouveComeToLookAtHerbalMedicine, MSGBOX_DEFAULT
	giveitem ITEM_CHARCOAL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_CHARCOAL
	release
	end

LavaridgeTown_HerbShop_EventScript_ExplainCharcoal::
	msgbox LavaridgeTown_HerbShop_Text_ExplainCharcoal, MSGBOX_DEFAULT
	release
	end

LavaridgeTown_HerbShop_Text_WelcomeToHerbShop:
	.string "¡Te damos la bienvenida a la TIENDA\n"
	.string "DE HIERBAS, hogar de medicinas\l"
	.string "eficaces y baratas!$"

LavaridgeTown_HerbShop_Text_GoGoggles:
	.string "Una amistad tuya ha dejado aquí unas\n"
	.string "Gafas Aislantes para ti.$"

LavaridgeTown_HerbShop_Text_GoGogglesExplain:
	.string "Te protegerán los ojos de las tormentas\n"
	.string "de arena del desierto.$"

LavaridgeTown_HerbShop_Text_YouveComeToLookAtHerbalMedicine:
	.string "¿Has venido a ver medicinas de\n"
	.string "hierbas a Lavacalda?\p"
	.string "Eso es muy loable.\p"
	.string "¡Me caes bien! ¡Toma esto!$"

LavaridgeTown_HerbShop_Text_ExplainCharcoal:
	.string "Ese CARBÓN que te he dado se usa para\n"
	.string "hacer medicinas de hierbas.\p"
	.string "También hace maravillas si lo lleva\n"
	.string "un Pokémon.\p"
	.string "Aumenta la potencia de los movimientos\n"
	.string "de tipo FUEGO.$"

LavaridgeTown_HerbShop_Text_HerbalMedicineWorksButMonWillDislike:
	.string "Las medicinas de hierbas\n"
	.string "funcionan de maravilla.\l"
	.string "Pero tus Pokémon te lo reprocharán.\l"
	.string "¡Deben de ser amarguísimas!$"


EcruteakCity_SageOffice1_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, EcruteakCity_SageOffice1_OnTransition
	.byte 0

@ Super Emerald: the sage lets you through to the Tin Tower once you have the Fog Badge
EcruteakCity_SageOffice1_OnTransition::
	goto_if_unset FLAG_JOHTO_BADGE4_GET, EcruteakCity_SageOffice1_OnTransition_End
	setobjectxyperm LOCALID_SAGEOFFICE_SAGE, 15, 2
EcruteakCity_SageOffice1_OnTransition_End::
	end


EcruteakTinTowerEntrance_Text_WanderingSage::
	.string "Ahí delante está la Torre Hojalata,\n"
	.string "de nueve pisos y belleza divina.\p"
	.string "Calma el alma de quien la contempla.$"

SE_J_EcruteakCity_SageOffice1_hns_EcruteakCity_SageOffice2_EventScript_SageB::
	msgbox EcruteakTinTowerEntrance_Text_WanderingSage, MSGBOX_NPC
	end

EcruteakCity_SageOffice2_EventScript_SageC::
	lock
	faceplayer
	msgbox EcruteakTinTowerEntrance_Text_Gramps, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakTinTowerEntrance_Text_Gramps::
	.string "Cuando ardió la torre, los dos\n"
	.string "Pokémon se fueron volando. Llevamos\l"
	.string "generaciones esperando su regreso.$"

EcruteakTinTowerEntrance_Text_SageNoBadge::
	.string "Quien no es digno no puede\n"
	.string "entrar en la Torre Hojalata.\l"
	.string "Lo siento, tienes que irte.$"

SE_J_EcruteakCity_SageOffice1_hns_EcruteakCity_SageOffice2_EventScript_SageA::
	goto_if_set FLAG_JOHTO_BADGE4_GET, EcruteakCity_SageOffice1_EventScript_Pass
	msgbox EcruteakTinTowerEntrance_Text_SageNoBadge, MSGBOX_NPC
	end

EcruteakCity_SageOffice1_EventScript_Sign::
	msgbox EcruteakCity_SageOffice1_Text_Sign, MSGBOX_SIGN
	end

EcruteakCity_SageOffice1_Text_Sign::
	.string "La campana de hojalata suena clara\n"
	.string "para quienes ampara la torre.$"

EcruteakCity_SageOffice1_EventScript_Pass::
	msgbox EcruteakTinTowerEntrance_Text_FogBadge, MSGBOX_NPC
	end

EcruteakTinTowerEntrance_Text_FogBadge::
	.string "Esa MEDALLA NIEBLA lleva la marca\n"
	.string "de Morti.\p"
	.string "Puedes pasar.\n"
	.string "Acércate a la torre en silencio.$"

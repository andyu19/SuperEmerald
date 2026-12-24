EcruteakCity_Theater_hns_MapScripts::
	.byte 0

EcruteakCity_Theater_Text_KimonoDone::
	.string "Estamos ensayando un baile.$"

SE_J_EcruteakCity_Theater_hns_EcruteakCity_Theater_EventScript_KimonoGirl::
	msgbox EcruteakCity_Theater_Text_KimonoDone, MSGBOX_NPC
	end

EcruteakCity_Theater_Text_Kimono::
	.string "Para las Chicas Kimono como yo,\n"
	.string "el baile lo es todo.\p"
	.string "No he pasado ni un día sin ensayar.\p"
	.string "Con los Pokémon es igual. Crecen\n"
	.string "contigo poquito a poco, cada día.$"

SE_J_EcruteakCity_Theater_hns_EcruteakCity_Theater_EventScript_Zuki::
	msgbox EcruteakCity_Theater_Text_Kimono, MSGBOX_NPC
	end

EcruteakCity_Theater_Text_Granny::
	.string "Ese hombre siempre está con su\n"
	.string "Psyduck.\p"
	.string "Dice que quiere un Pokémon que\n"
	.string "haga SURF y baile.\p"
	.string "¿Querrá una estrella de la natación\n"
	.string "sincronizada?$"

SE_J_EcruteakCity_Theater_hns_EcruteakCity_Theater_EventScript_Granny::
	msgbox EcruteakCity_Theater_Text_Granny, MSGBOX_NPC
	end

EcruteakCity_Theater_Text_SurfGuyAfter::
	.string "Las Chicas Kimono no solo bailan\n"
	.string "de maravilla, también son hábiles\l"
	.string "con los Pokémon.\p"
	.string "Pero solo luchan por una buena razón.\p"
	.string "Si mostraran su habilidad,\n"
	.string "no sé si podrías vencerlas…$"

SE_J_EcruteakCity_Theater_hns_EcruteakCity_Theater_EventScript_SurfGuy::
	msgbox EcruteakCity_Theater_Text_SurfGuyAfter, MSGBOX_NPC
	end

EcruteakCity_Theater_Text_Boy::
	.string "Una vez intenté seguir sus pasos.\p"
	.string "¡Cuando me di la vuelta, las Chicas\n"
	.string "Kimono ya habían acabado!$"

SE_J_EcruteakCity_Theater_hns_EcruteakCity_Theater_EventScript_Boy::
	msgbox EcruteakCity_Theater_Text_Boy, MSGBOX_NPC
	end

EcruteakCity_Theater_EventScript_Psyduck::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PSYDUCK, CRY_MODE_NORMAL
	msgbox EcruteakCity_Theater_Text_Psyduck, MSGBOX_DEFAULT
	waitmoncry
	release
	end

EcruteakCity_Theater_Text_Psyduck::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Psyduck:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Dau dau!$"

EcruteakCity_Theater_Text_Gramps::
	.string "Las Chicas Kimono son tan bellas…\p"
	.string "Pero tienen que pasar por un\n"
	.string "entrenamiento riguroso.\p"
	.string "Y aprender las costumbres antes de\n"
	.string "aparecer en público.\p"
	.string "Pero si algo te apasiona,\n"
	.string "todo es posible.$"

SE_J_EcruteakCity_Theater_hns_EcruteakCity_Theater_EventScript_Gramps::
	msgbox EcruteakCity_Theater_Text_Gramps, MSGBOX_NPC
	end

EcruteakCity_Theater_Text_Girl::
	.string "¡Las Chicas Kimono son mis hermanas\n"
	.string "mayores! ¡Algún día seré como ellas!$"

SE_J_EcruteakCity_Theater_hns_EcruteakCity_Theater_EventScript_Girl::
	msgbox EcruteakCity_Theater_Text_Girl, MSGBOX_NPC
	end

EcruteakCity_Theater_EventScript_FancyPanel::
	lock
	msgbox EcruteakCity_Theater_Text_FancyPanel, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Theater_Text_FancyPanel::
	.string "Es un elegante biombo decorado\n"
	.string "con flores.$"

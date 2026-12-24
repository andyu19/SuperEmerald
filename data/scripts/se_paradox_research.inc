SE_TERA_EventScript_ParadoxResearch::
	goto_if_set FLAG_SE_GEETA_PARADOX_IRON_TREADS, SE_TERA_EventScript_ParadoxComplete
	goto_if_set FLAG_SE_GEETA_PARADOX_GREAT_TUSK, SE_TERA_EventScript_ParadoxFuture
	checkspecies SPECIES_DONPHAN
	goto_if_eq VAR_RESULT, FALSE, SE_TERA_EventScript_ParadoxBringDonphan
	msgbox SE_TERA_Text_ParadoxPast, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_TERA_EventScript_ParadoxLater
	givemon SPECIES_GREAT_TUSK, 62
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, SE_EventScript_BaseRewardNoRoom
	setflag FLAG_SE_GEETA_PARADOX_GREAT_TUSK
	bufferspeciesname STR_VAR_1, SPECIES_GREAT_TUSK
	call SE_EventScript_BaseMonReceived
	msgbox SE_TERA_Text_ParadoxBringTusk
	release
	end

SE_TERA_EventScript_ParadoxFuture::
	checkspecies SPECIES_GREAT_TUSK
	goto_if_eq VAR_RESULT, FALSE, SE_TERA_EventScript_ParadoxNeedTusk
	msgbox SE_TERA_Text_ParadoxIron, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_TERA_EventScript_ParadoxLater
	givemon SPECIES_IRON_TREADS, 62
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, SE_EventScript_BaseRewardNoRoom
	setflag FLAG_SE_GEETA_PARADOX_IRON_TREADS
	bufferspeciesname STR_VAR_1, SPECIES_IRON_TREADS
	call SE_EventScript_BaseMonReceived
	goto SE_TERA_EventScript_ParadoxComplete

SE_TERA_EventScript_ParadoxBringDonphan::
	msgbox SE_TERA_Text_ParadoxNeedDonphan
	release
	end

SE_TERA_EventScript_ParadoxNeedTusk::
	msgbox SE_TERA_Text_ParadoxBringTusk
	release
	end

SE_TERA_EventScript_ParadoxComplete::
	msgbox SE_TERA_Text_ParadoxComplete
	release
	end

SE_TERA_EventScript_ParadoxLater::
	msgbox SE_TERA_Text_ParadoxLater
	release
	end

SE_TERA_Text_ParadoxReturn:
	.string "Vuelvo a la Zona Safari a estudiar\n"
	.string "unos informes de Paldea.\p"
	.string "Ven a verme a la entrada.$"

SE_TERA_Text_ParadoxNeedDonphan:
	.string "¿Has oído hablar de los Pokémon\n"
	.string "Paradoja? Algunos se parecen a\l"
	.string "especies conocidas.\p"
	.string "Me gustaría comparar uno con un\n"
	.string "Donphan de Johto.\p"
	.string "¿Me enseñas un Donphan de tu equipo?$"

SE_TERA_Text_ParadoxPast:
	.string "Los colmillos de tu Donphan son mucho\n"
	.string "más cortos que los de un Colmilargo.\p"
	.string "He estado cuidando de uno de Paldea.\n"
	.string "¿Te lo llevarías y observarías\l"
	.string "cómo se comporta?$"

SE_TERA_Text_ParadoxBringTusk:
	.string "Trae un Colmilargo en tu equipo\n"
	.string "cuando quieras compararlo con otro\l"
	.string "Pokémon Paradoja.$"

SE_TERA_Text_ParadoxIron:
	.string "¿Ves cómo camina Colmilargo?\n"
	.string "Ferrodada, en cambio, rueda.\p"
	.string "Los dos se parecen a Donphan,\n"
	.string "pero cada uno es una especie propia.\p"
	.string "¿Cuidarías también de Ferrodada\n"
	.string "para observarlo?$"

SE_TERA_Text_ParadoxComplete:
	.string "Gracias por ayudarme a investigar.\n"
	.string "Ahora puedes observar a los dos\l"
	.string "Pokémon por tu cuenta.$"

SE_TERA_Text_ParadoxLater:
	.string "Claro. Vuelve cuando quieras llevártelo.$"

EternaCity_UndergroundManHouse_sinnoh_MapScripts::
	.byte 0


EternaCity_UndergroundManHouse_EventScript_PtNpc1::
	msgbox EternaCity_UndergroundManHouse_Text_PtNpc1, MSGBOX_NPC
	end

EternaCity_UndergroundManHouse_Text_PtNpc1::
	.string "¡Los túneles subterráneos llegan\n"
	.string "a todas partes!\p"
	.string "¡Algún día trae a tus amigos y\n"
	.string "jugamos todos juntos!$"

EternaCity_UndergroundManHouse_EventScript_PtNpc2::
	msgbox EternaCity_UndergroundManHouse_Text_PtNpc2, MSGBOX_NPC
	end

EternaCity_UndergroundManHouse_Text_PtNpc2::
	.string "Estudiamos los fósiles que se\n"
	.string "encuentran bajo tierra.$"

EternaCity_UndergroundManHouse_EventScript_PtNpc3::
	msgbox EternaCity_UndergroundManHouse_Text_PtNpc3, MSGBOX_NPC
	end

EternaCity_UndergroundManHouse_Text_PtNpc3::
	.string "El SUBSUELO está lleno de tesoros,\n"
	.string "si sabes dónde excavar.$"

EternaCity_UndergroundManHouse_EventScript_PtNpc4::
	msgbox EternaCity_UndergroundManHouse_Text_PtNpc4, MSGBOX_NPC
	end

EternaCity_UndergroundManHouse_Text_PtNpc4::
	.string "Solo desentierro Fósiles Coraza.\n"
	.string "Mi amigo solo encuentra Fósiles Cráneo.\p"
	.string "¿Por qué será?\p"
	.string "Pero da igual.\n"
	.string "Se los puedo cambiar a mi amigo.\p"
	.string "Basta con darle un Fósil Coraza a un\n"
	.string "Pokémon e intercambiarlo.$"

EternaCity_UndergroundManHouse_EventScript_UndergroundMan::
	goto EternaCity_UndergroundManHouse_EventScript_SNFossilGift
	msgbox EternaCity_UndergroundManHouse_Text_Man, MSGBOX_NPC
	end

EternaCity_UndergroundManHouse_Text_Man::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Hombre del Subsuelo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Jo, jo!\n"
	.string "¡He excavado túneles por debajo\l"
	.string "de todo Sinnoh!\p"
	.string "Por ahora el SUBSUELO está cerrado\n"
	.string "a las visitas, pero vuelve algún día.\l"
	.string "¡Ahí abajo hay tesoros!$"

EternaCity_UndergroundManHouse_EventScript_SNFossilGift_End::
	release
	end

EternaCity_UndergroundManHouse_EventScript_SNFossilGift_Pick::
	special SinnohRandomFossil
	copyvar VAR_0x8006, VAR_RESULT
	giveitem VAR_0x8006
	goto_if_eq VAR_RESULT, FALSE, EternaCity_UndergroundManHouse_EventScript_SNFossilGift_End
	setflag FLAG_DAILY_SN_FOSSIL
	msgbox EternaCity_UndergroundManHouse_EventScript_SNFossilGift_T2, MSGBOX_DEFAULT
	goto EternaCity_UndergroundManHouse_EventScript_SNFossilGift_End

EternaCity_UndergroundManHouse_EventScript_SNFossilGift_Fossil::
	goto_if_set FLAG_DAILY_SN_FOSSIL, EternaCity_UndergroundManHouse_EventScript_SNFossilGift_Done
	msgbox EternaCity_UndergroundManHouse_EventScript_SNFossilGift_T1, MSGBOX_DEFAULT
	setvar VAR_0x8004, 0
	goto_if_unset FLAG_SYS_GAME_CLEAR, EternaCity_UndergroundManHouse_EventScript_SNFossilGift_Pick
	setvar VAR_0x8004, 1
	goto EternaCity_UndergroundManHouse_EventScript_SNFossilGift_Pick

EternaCity_UndergroundManHouse_EventScript_SNFossilGift::
	lock
	faceplayer
	goto_if_set FLAG_SN_RECEIVED_SECRET_POWER, EternaCity_UndergroundManHouse_EventScript_SNFossilGift_Fossil
	msgbox EternaCity_UndergroundManHouse_Text_SNSecretPower1, MSGBOX_DEFAULT
	setflag FLAG_SN_RECEIVED_SECRET_POWER
	msgbox EternaCity_UndergroundManHouse_Text_SNSecretPower2, MSGBOX_DEFAULT
	goto EternaCity_UndergroundManHouse_EventScript_SNFossilGift_Fossil

EternaCity_UndergroundManHouse_Text_SNSecretPower2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Hombre del Subsuelo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ahora mismo los\n"
	.string "túneles son demasiado peligrosos\l"
	.string "para las visitas.\p"
	.string "Pero ven a verme todos los días.\n"
	.string "¡Al excavar encuentro FÓSILES!$"

EternaCity_UndergroundManHouse_Text_SNSecretPower1::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Hombre del Subsuelo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh! ¡Una cara\n"
	.string "nueva! ¡Soy el HOMBRE DEL SUBSUELO!\p"
	.string "¡He excavado túneles por debajo\n"
	.string "de todo Sinnoh!\p"
	.string "¿BASES SECRETAS, dices?\n"
	.string "Ah, eso es cosa de Hoenn. ¡En Sinnoh\l"
	.string "excavamos en busca de tesoros!$"

EternaCity_UndergroundManHouse_EventScript_SNFossilGift_T2::
	.string "¡El científico del Museo Minero\n"
	.string "de Pirita puede devolver la vida\l"
	.string "a los Fósiles!$"

EternaCity_UndergroundManHouse_EventScript_SNFossilGift_T1::
	.string "¡Hola, hola! Excavo bajo tierra todos\n"
	.string "los días. ¡Mira lo que he encontrado\l"
	.string "hoy! ¡Toma, para ti!$"

EternaCity_UndergroundManHouse_EventScript_SNFossilGift_Done::
	msgbox EternaCity_UndergroundManHouse_EventScript_SNFossilGift_T3, MSGBOX_DEFAULT
	release
	end

EternaCity_UndergroundManHouse_EventScript_SNFossilGift_T3::
	.string "Ya te he dado lo de hoy. ¡Vuelve mañana!$"

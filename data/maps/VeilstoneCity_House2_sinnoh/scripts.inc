VeilstoneCity_House2_sinnoh_MapScripts::
	.byte 0


VeilstoneCity_House2_EventScript_SNPorygon::
	lock
	faceplayer
	goto_if_set FLAG_SN_RECEIVED_PORYGON, VeilstoneCity_House2_EventScript_SNPorygonDone
	goto_if_unset FLAG_SYS_GAME_CLEAR, VeilstoneCity_House2_EventScript_SNPorygonDone
	msgbox VeilstoneCity_House2_Text_SNPory1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, VeilstoneCity_House2_EventScript_SNPorygonEnd
	getpartysize
	goto_if_eq VAR_RESULT, PARTY_SIZE, VeilstoneCity_House2_EventScript_SNPorygonFull
	givemon SPECIES_PORYGON, 25
	playfanfare MUS_OBTAIN_ITEM
	message VeilstoneCity_House2_Text_SNPory2
	waitmessage
	waitfanfare
	setflag FLAG_SN_RECEIVED_PORYGON
	msgbox VeilstoneCity_House2_Text_SNPory3, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_House2_Text_SNPory3::
	.string "¡Excelente! ¡Gracias!\n"
	.string "Porygon también se alegrará.\p"
	.string "Sospecho que se escapó de esos\n"
	.string "matones del Equipo Galaxia.$"

VeilstoneCity_House2_Text_SNPory2::
	.string "¡{PLAYER} aceptó el Porygon!$"

VeilstoneCity_House2_EventScript_SNPorygonEnd::
	release
	end

VeilstoneCity_House2_EventScript_SNPorygonFull::
	msgbox VeilstoneCity_House2_Text_SNPoryFull, MSGBOX_DEFAULT
	goto VeilstoneCity_House2_EventScript_SNPorygonEnd

VeilstoneCity_House2_Text_SNPoryFull::
	.string "¡Gracias!\p"
	.string "…Pero, uy, ya llevas un equipo\n"
	.string "completo de Pokémon.\p"
	.string "Si quieres este Porygon, antes deja\n"
	.string "alguno en una Caja del PC.$"

VeilstoneCity_House2_Text_SNPory1::
	.string "Entrenas Pokémon, ¿verdad?\p"
	.string "Verás, hay un Pokémon del que me\n"
	.string "gustaría que alguien cuidara.\p"
	.string "Se llama Porygon. ¿Te lo puedes quedar?$"

VeilstoneCity_House2_EventScript_SNPorygonDone::
	msgbox VeilstoneCity_House2_Text_PtNpc1, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_House2_Text_PtNpc1::
	.string "El edificio del Equipo Galaxia me pone\n"
	.string "tan nervioso que no duermo bien.\p"
	.string "Es rarísimo, como un robot a punto\n"
	.string "de moverse.$"

VeilstoneCity_House2_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox VeilstoneCity_House2_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_House2_Text_PtNpc2_0::
	.string "Esos pinchos del edificio…\n"
	.string "Cómo se mueven sin ningún sentido…\p"
	.string "No entiendo nada su idea de “moda\n"
	.string "alucinante”.\p"
	.string "Eso sí, el Equipo Galaxia parece\n"
	.string "tener energía de sobra.$"

PastoriaCity_sinnoh_MapScripts::
	.byte 0

PastoriaCity_EventScript_PtNpc1::
	msgbox PastoriaCity_Text_PtNpc1, MSGBOX_NPC
	end

PastoriaCity_Text_PtNpc1::
	.string "Hay Entrenadores que evitan a\n"
	.string "propósito que sus Pokémon evolucionen.\p"
	.string "Esperan a que suban de nivel y aprendan\n"
	.string "ciertos movimientos.$"

PastoriaCity_EventScript_PtNpc2::
	lock
	faceplayer
	goto_if_set FLAG_SINNOH_BADGE4_GET, PastoriaCity_EventScript_PtNpc2_SNVar0
	msgbox PastoriaCity_Text_PtNpc2, MSGBOX_DEFAULT
	release
	end

PastoriaCity_Text_PtNpc2::
	.string "El Líder de Pradera es genial con\n"
	.string "sus ataques de agua.\p"
	.string "Lo entenderás cuando lo desafíes.$"

PastoriaCity_EventScript_PtNpc2_SNVar0::
	msgbox PastoriaCity_Text_PtNpc2_SNVar0, MSGBOX_DEFAULT
	release
	end

PastoriaCity_Text_PtNpc2_SNVar0::
	.string "¿A que el Líder de Pradera es genial\n"
	.string "en todos los sentidos?\p"
	.string "Pero no lo juzgues por su aspecto\n"
	.string "ni por cómo actúa.\p"
	.string "Dicen que participa en combates de\n"
	.string "lucha libre por dinero.\p"
	.string "Y ese dinero lo da para ayudar a\n"
	.string "personas y Pokémon en apuros.$"

PastoriaCity_EventScript_PtNpc3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CLEFAIRY, CRY_MODE_NORMAL
	msgbox PastoriaCity_Text_PtNpc3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

PastoriaCity_Text_PtNpc3::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Clefairy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿¡Fiiih!?$"

PastoriaCity_EventScript_PtNpc4::
	msgbox PastoriaCity_Text_PtNpc4, MSGBOX_NPC
	end

PastoriaCity_Text_PtNpc4::
	.string "Aquí donde estoy es justo el centro\n"
	.string "de la ciudad.$"

PastoriaCity_EventScript_PtNpc5::
	msgbox PastoriaCity_Text_PtNpc5, MSGBOX_NPC
	end

PastoriaCity_Text_PtNpc5::
	.string "He venido de visita para ver el\n"
	.string "GRAN PANTANO.\p"
	.string "Me alojo en el hotel junto al lago.$"

PastoriaCity_EventScript_PtNpc6::
	msgbox PastoriaCity_Text_PtNpc6, MSGBOX_NPC
	end

PastoriaCity_Text_PtNpc6::
	.string "No puedo usar el movimiento oculto\n"
	.string "SURF hasta vencer al Líder de aquí.$"

PastoriaCity_EventScript_PtNpc7::
	msgbox PastoriaCity_Text_PtNpc7, MSGBOX_NPC
	end

PastoriaCity_Text_PtNpc7::
	.string "¿Has estado en la Mansión Pokémon?\n"
	.string "Está en la Ruta 212.\p"
	.string "Al dueño, el Sr. Fortuny, le gusta\n"
	.string "presumir de sus muchos Pokémon raros.$"

PastoriaCity_EventScript_SNPtSCIENTISTM::
	msgbox PastoriaCity_EventScript_SNPtSCIENTISTM_Text, MSGBOX_NPC
	end

PastoriaCity_EventScript_SNPtSCIENTISTM_Text::
	.string "Estudio los Pokémon raros que solo\n"
	.string "aparecen en el Gran Pantano.$"

PastoriaCity_EventScript_SNPtPARASOLLADY::
	msgbox PastoriaCity_EventScript_SNPtPARASOLLADY_Text, MSGBOX_NPC
	end

PastoriaCity_EventScript_SNPtPARASOLLADY_Text::
	.string "Me dieron una Baya, así que la planté\n"
	.string "y salieron más.\p"
	.string "Luego cociné Pokochos con ellas.\p"
	.string "¡Todo el trabajo vale la pena al ver lo\n"
	.string "felices que hacen a mis Pokémon!$"

PastoriaCity_EventScript_PtSign1::
	msgbox PastoriaCity_Text_PtSign1, MSGBOX_SIGN
	end

PastoriaCity_Text_PtSign1::
	.string "Ciudad Pradera La ciudad del pantano$"

PastoriaCity_EventScript_PtSign2::
	msgbox PastoriaCity_Text_PtSign2, MSGBOX_SIGN
	end

PastoriaCity_Text_PtSign2::
	.string "GIMNASIO POKéMON de Ciudad Pradera\n"
	.string "LÍDER: Gran Mananti ¡El torrencial\l"
	.string "maestro enmascarado!$"

PastoriaCity_EventScript_PtSign3::
	msgbox PastoriaCity_Text_PtSign3, MSGBOX_SIGN
	end

PastoriaCity_Text_PtSign3::
	.string "Acceso al Mirador del Gran\n"
	.string "Pantano de Pradera$"

PastoriaCity_EventScript_PtSign4::
	msgbox PastoriaCity_Text_PtSign4, MSGBOX_SIGN
	end

PastoriaCity_Text_PtSign4::
	.string "¡Juega al Safari en el Gran\n"
	.string "Pantano de Pradera!$"

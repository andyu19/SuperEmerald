@ The southern seven rows use the shared General_Sinnoh desert blocks
@ (0x1A1, 0x1A9, 0x1B0, 0x1B1, 0x1EC, 0x1ED). Route 229 loads
@ Valor_Sinnoh instead of Mauville_Sinnoh while those rows are still visible.
Route228_sinnoh_MapScripts::
	.byte 0


Route228_EventScript_Jose::
	trainerbattle_single TRAINER_MAY_ROUTE_119_TREECKO_SINNOH, Route228_Text_JoseIntro, Route228_Text_JoseDefeat
	msgbox Route228_Text_JosePost, MSGBOX_AUTOCLOSE
	end

Route228_Text_JosePost::
	.string "Los Pokémon y los números…\n"
	.string "¿A quién le importa eso?\p"
	.string "Lo importante es ganar.\n"
	.string "Los números no lo son todo.$"

Route228_Text_JoseDefeat::
	.string "Mmm. Me gusta cómo atacas.$"

Route228_Text_JoseIntro::
	.string "¿Sabes algo de los niveles o las\n"
	.string "características de los Pokémon?\l"
	.string "¡Pues yo sí!$"

Route228_EventScript_Moira::
	trainerbattle_single TRAINER_MAY_ROUTE_103_TORCHIC_SINNOH, Route228_Text_MoiraIntro, Route228_Text_MoiraDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route228_EventScript_Moira_Rematch
	msgbox Route228_Text_MoiraPost, MSGBOX_AUTOCLOSE
	end

Route228_Text_MoiraPost::
	.string "Ese combate me ha dado energía,\n"
	.string "aunque hayamos perdido.\p"
	.string "Al fin y al cabo, lo dimos todo.$"

Route228_EventScript_Moira_Rematch::
	trainerbattle_rematch TRAINER_MAY_ROUTE_103_TORCHIC_SINNOH, Route228_Text_MoiraIntro, Route228_Text_MoiraDefeat
	msgbox Route228_Text_MoiraPost, MSGBOX_AUTOCLOSE
	end

Route228_Text_MoiraDefeat::
	.string "Mmm…$"

Route228_Text_MoiraIntro::
	.string "No te contengas, por favor.$"

Route228_EventScript_Kyler::
	trainerbattle_single TRAINER_MAY_ROUTE_110_TORCHIC_SINNOH, Route228_Text_KylerIntro, Route228_Text_KylerDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route228_EventScript_Kyler_Rematch
	msgbox Route228_Text_KylerPost, MSGBOX_AUTOCLOSE
	end

Route228_Text_KylerPost::
	.string "Proteger a los Pokémon y la naturaleza.\n"
	.string "Piensa en lo que eso significa.$"

Route228_EventScript_Kyler_Rematch::
	trainerbattle_rematch TRAINER_MAY_ROUTE_110_TORCHIC_SINNOH, Route228_Text_KylerIntro, Route228_Text_KylerDefeat
	msgbox Route228_Text_KylerPost, MSGBOX_AUTOCLOSE
	end

Route228_Text_KylerDefeat::
	.string "¡Contigo todo está bien!$"

Route228_Text_KylerIntro::
	.string "¡Personas! ¡Naturaleza! ¡Pokémon!\n"
	.string "¡La armonía es esencial!$"

Route228_EventScript_Krista::
	trainerbattle_single TRAINER_MAY_ROUTE_119_TORCHIC_SINNOH, Route228_Text_KristaIntro, Route228_Text_KristaDefeat
	msgbox Route228_Text_KristaPost, MSGBOX_AUTOCLOSE
	end

Route228_Text_KristaPost::
	.string "El mundo está lleno de Pokémon y de\n"
	.string "toda clase de Entrenadores.$"

Route228_Text_KristaDefeat::
	.string "¿¡No notas nada de cansancio!?$"

Route228_Text_KristaIntro::
	.string "¿No te agota tanto correr?$"

Route228_EventScript_Keegan::
	trainerbattle_single TRAINER_DAVIS_SINNOH, Route228_Text_KeeganIntro, Route228_Text_KeeganDefeat
	msgbox Route228_Text_KeeganPost, MSGBOX_AUTOCLOSE
	end

Route228_Text_KeeganPost::
	.string "No basta con que un Pokémon sea\n"
	.string "fuerte.\p"
	.string "No basta con que un Entrenador\n"
	.string "se esfuerce.\p"
	.string "¡Los dos tienen que crecer juntos!$"

Route228_Text_KeeganDefeat::
	.string "¡No basta! ¡Aún nos falta fuerza!$"

Route228_Text_KeeganIntro::
	.string "Los Pokémon dragón son seres\n"
	.string "sagrados… Eso me enseñó mi maestro.\p"
	.string "¡Y ahora te lo demostraré!$"

Route228_EventScript_Corbin::
	trainerbattle_single TRAINER_MITCHELL_SINNOH, Route228_Text_CorbinIntro, Route228_Text_CorbinDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route228_EventScript_Corbin_Rematch
	msgbox Route228_Text_CorbinPost, MSGBOX_AUTOCLOSE
	end

Route228_Text_CorbinPost::
	.string "He perdido, pero mi visión del futuro\n"
	.string "se ha cumplido…$"

Route228_EventScript_Corbin_Rematch::
	trainerbattle_rematch TRAINER_MITCHELL_SINNOH, Route228_Text_CorbinIntro, Route228_Text_CorbinDefeat
	msgbox Route228_Text_CorbinPost, MSGBOX_AUTOCLOSE
	end

Route228_Text_CorbinDefeat::
	.string "Lo que vi en el futuro era verdad…$"

Route228_Text_CorbinIntro::
	.string "¡Vas a ganar tú! ¡Ese es el futuro\n"
	.string "que vi!$"

Route228_EventScript_Meagan::
	trainerbattle_single TRAINER_HALLE_SINNOH, Route228_Text_MeaganIntro, Route228_Text_MeaganDefeat
	msgbox Route228_Text_MeaganPost, MSGBOX_AUTOCLOSE
	end

Route228_Text_MeaganPost::
	.string "He oído que en algún lugar hay alguien\n"
	.string "que enseña movimientos a los Pokémon.$"

Route228_Text_MeaganDefeat::
	.string "¡Ayayay!$"

Route228_Text_MeaganIntro::
	.string "¿Qué movimientos has enseñado?\n"
	.string "¡Eso me dirá cómo luchas!$"

Route228_EventScript_Davon::
	trainerbattle_single TRAINER_GARRISON_SINNOH, Route228_Text_DavonIntro, Route228_Text_DavonDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route228_EventScript_Davon_Rematch
	msgbox Route228_Text_DavonPost, MSGBOX_AUTOCLOSE
	end

Route228_Text_DavonPost::
	.string "Creí que no podía ganar antes de\n"
	.string "que fuera un hecho…\p"
	.string "He defraudado a mis Pokémon…\p"
	.string "Ellos luchan confiando en su\n"
	.string "Entrenador…$"

Route228_EventScript_Davon_Rematch::
	trainerbattle_rematch TRAINER_GARRISON_SINNOH, Route228_Text_DavonIntro, Route228_Text_DavonDefeat
	msgbox Route228_Text_DavonPost, MSGBOX_AUTOCLOSE
	end

Route228_Text_DavonDefeat::
	.string "Mi espíritu está roto…$"

Route228_Text_DavonIntro::
	.string "La búsqueda de poder me trajo aquí.\p"
	.string "Bajo la arena del desierto fortalecí\n"
	.string "mi cuerpo y mi alma.\p"
	.string "¡Acepta mi desafío! ¡Uraaah!$"

Route228_EventScript_PtSign1::
	msgbox Route228_Text_PtSign1, MSGBOX_SIGN
	end

Route228_Text_PtSign1::
	.string "Rt. 228 Rt. 226$"

Route228_EventScript_PtSign2::
	msgbox Route228_Text_PtSign2, MSGBOX_SIGN
	end

Route228_Text_PtSign2::
	.string "Rt. 228 Rt. 229$"

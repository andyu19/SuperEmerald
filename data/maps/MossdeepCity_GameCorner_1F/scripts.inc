MossdeepCity_GameCorner_1F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, MossdeepCity_GameCorner_1F_OnFrame
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, MossdeepCity_GameCorner_1F_OnWarp
	map_script MAP_SCRIPT_ON_LOAD, CableClub_OnLoad
	.byte 0

MossdeepCity_GameCorner_1F_OnWarp:
	map_script_2 VAR_CABLE_CLUB_STATE, USING_MINIGAME, CableClub_EventScript_CheckTurnAttendant
	.2byte 0

MossdeepCity_GameCorner_1F_OnFrame:
	map_script_2 VAR_CABLE_CLUB_STATE, USING_MINIGAME, CableClub_EventScript_ExitMinigameRoom
	.2byte 0

@ Script is redundant, the label in the goto also does lock and faceplayer
MossdeepCity_GameCorner_1F_EventScript_InfoMan::
	lock
	faceplayer
	goto MossdeepCity_GameCorner_1F_EventScript_InfoMan2
	release
	end

@ Script is redundant, the label in the goto also does lock and faceplayer
MossdeepCity_GameCorner_1F_EventScript_OldMan::
	lock
	faceplayer
	goto MossdeepCity_GameCorner_1F_EventScript_OldMan2
	release
	end


@ Everything below is leftover from RS
@ The house that was here in RS was moved to Sootopolis and replaced by the Game Corner
@ The text below is unused and duplicated in its replacement in Sootopolis City
@ And the BG Door event was moved inaccessibly into a wall

RS_MysteryEventsHouse_EventScript_Door::
	msgbox RS_MysteryEventsHouse_Text_DoorIsLocked, MSGBOX_SIGN
	end

RS_MysteryEventsHouse_Text_OldManGreeting:
	.string "De joven recorrí el mundo entrenando\n"
	.string "Pokémon.\p"
	.string "Ahora que soy un vejestorio, mi única\n"
	.string "diversión es ver combatir a los jóvenes.$"

RS_MysteryEventsHouse_Text_DoorIsLocked:
	.string "Parece que la puerta está cerrada\n"
	.string "con llave.$"

RS_MysteryEventsHouse_Text_ChallengeVisitingTrainer:
	.string "Alguien llamado\n"
	.string "{STR_VAR_1} está de visita en mi casa.\p"
	.string "¿Quieres desafiar a\n"
	.string "{STR_VAR_1}?$"

RS_MysteryEventsHouse_Text_YouWontBattle:
	.string "¿No vas a combatir?\n"
	.string "Qué pena no poder verte combatir…$"

RS_MysteryEventsHouse_Text_KeepItToA3On3:
	.string "¡Oh, bien, bien!\p"
	.string "Pero mi casa no es muy resistente.\p"
	.string "¿Podrías limitarte a un combate\n"
	.string "de 3 contra 3?$"

RS_MysteryEventsHouse_Text_SaveYourProgress:
	.string "Antes de combatir, deberías guardar\n"
	.string "tu progreso.$"

RS_MysteryEventsHouse_Text_HopeToSeeAGoodMatch:
	.string "¡Espero ver un buen combate!$"

RS_MysteryEventsHouse_Text_BattleTie:
	.string "Así que ha sido un empate.\p"
	.string "¡Ha sido un combate brillante en el que\n"
	.string "nadie ha cedido ni un paso!$"

RS_MysteryEventsHouse_Text_BattleWon:
	.string "¡Ha sido magnífico!\p"
	.string "¡Vaya, ha sido como volver a verme\n"
	.string "de joven!$"

RS_MysteryEventsHouse_Text_BattleLost:
	.string "¡Ah, qué pena!\p"
	.string "Pero ha sido un buen combate.\n"
	.string "Espero que ganes la próxima vez.$"

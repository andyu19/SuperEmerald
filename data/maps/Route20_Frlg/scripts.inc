Route20_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route20_OnTransition
	.byte 0

Route20_OnTransition::
	call_if_unset FLAG_STOPPED_SEAFOAM_B3F_CURRENT, Route20_EventScript_ResetSeafoamBouldersForB3F
	call_if_unset FLAG_STOPPED_SEAFOAM_B4F_CURRENT, Route20_EventScript_ResetSeafoamBouldersForB4F
	end

Route20_EventScript_ResetSeafoamBouldersForB3F::
	clearflag FLAG_HIDE_SEAFOAM_1F_BOULDER_1
	clearflag FLAG_HIDE_SEAFOAM_1F_BOULDER_2
	setflag FLAG_HIDE_SEAFOAM_B1F_BOULDER_1
	setflag FLAG_HIDE_SEAFOAM_B1F_BOULDER_2
	setflag FLAG_HIDE_SEAFOAM_B2F_BOULDER_1
	setflag FLAG_HIDE_SEAFOAM_B2F_BOULDER_2
	setflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_1
	setflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_2
	return

Route20_EventScript_ResetSeafoamBouldersForB4F::
	clearflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_3
	clearflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_4
	clearflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_5
	clearflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_6
	setflag FLAG_HIDE_SEAFOAM_B4F_BOULDER_1
	setflag FLAG_HIDE_SEAFOAM_B4F_BOULDER_2
	return

Route20_EventScript_SeafoamIslandsSign::
	msgbox Route20_Text_SeafoamIslands, MSGBOX_SIGN
	end

Route20_Text_BarryIntro::
	.string "Aquí el agua es poco profunda.\n"
	.string "Hay mucha gente nadando.$"

Route20_Text_BarryDefeat::
	.string "¡Plaf!$"

Route20_Text_BarryPostBattle::
	.string "Ojalá pudiera montar en mi Pokémon.\n"
	.string "Seguro que tú no te cansas.$"

Route20_Text_ShirleyIntro::
	.string "Espuma es un rincón tranquilo.\n"
	.string "Estoy de vacaciones.$"

Route20_Text_ShirleyDefeat::
	.string "¡Para ya!$"

Route20_Text_ShirleyPostBattle::
	.string "Hay una caverna enorme bajo esta isla.$"

Route20_Text_TiffanyIntro::
	.string "Me encanta flotar con los peces\n"
	.string "entre las olas.$"

Route20_Text_TiffanyDefeat::
	.string "¡Auch!$"

Route20_Text_TiffanyPostBattle::
	.string "¿Quieres flotar conmigo?$"

Route20_Text_IreneIntro::
	.string "¿Tú también estás de vacaciones?$"

Route20_Text_IreneDefeat::
	.string "¡Sin piedad ninguna!$"

Route20_Text_IrenePostBattle::
	.string "En el pasado, las Islas Espuma eran\n"
	.string "una sola isla.$"

Route20_Text_DeanIntro::
	.string "¡Mira qué cachas estoy!$"

Route20_Text_DeanDefeat::
	.string "¡Qué flojo!$"

Route20_Text_DeanPostBattle::
	.string "¡Tenía que haber fortalecido a mis\n"
	.string "Pokémon, no a mí!$"

Route20_Text_DarrinIntro::
	.string "¿Por qué vas a lomos de un Pokémon?\n"
	.string "¿No sabes nadar?$"

Route20_Text_DarrinDefeat::
	.string "¡Ay!\n"
	.string "¡Torpedeado!$"

Route20_Text_DarrinPostBattle::
	.string "¡Montar en Pokémon parece divertido!$"

Route20_Text_RogerIntro::
	.string "He venido montado en mi Pokémon ave.$"

Route20_Text_RogerDefeat::
	.string "¡Oh, no!\n"
	.string "¿Y ahora qué hago?$"

Route20_Text_RogerPostBattle::
	.string "Mis aves están agotadas. ¡No pueden\n"
	.string "llevarme de vuelta con VUELO!$"

Route20_Text_NoraIntro::
	.string "Mi novio me regaló unas perlas grandes.$"

Route20_Text_NoraDefeat::
	.string "¡Oh, no!\n"
	.string "¡Mis perlas estaban dentro!$"

Route20_Text_NoraPostBattle::
	.string "¿Crecerán mis perlas dentro de\n"
	.string "Cloyster?$"

Route20_Text_MissyIntro::
	.string "He venido nadando desde Isla Canela.\n"
	.string "Y no ha sido fácil.$"

Route20_Text_MissyDefeat::
	.string "¡Qué decepción!$"

Route20_Text_MissyPostBattle::
	.string "La vieja mansión de Canela es\n"
	.string "ahora un hotel.\p"
	.string "En sus terrazas luchan Entrenadores\n"
	.string "fuertes. ¡Quiero alojarme allí!$"

Route20_Text_MelissaIntro::
	.string "En Canela, al oeste, hay un\n"
	.string "LABORATORIO Pokémon.\p"
	.string "Mi papá trabaja allí.$"

Route20_Text_MelissaDefeat::
	.string "¡Espera!\n"
	.string "¡Tenías que esperar!$"

Route20_Text_MelissaPostBattle::
	.string "Canela es una isla volcánica.\p"
	.string "Dicen que surgió del mar cuando un\n"
	.string "volcán entró en erupción.$"

Route20_Text_SeafoamIslands::
	.string "Islas Espuma$"

Route20_Text_MistyTrainsHere::
	.string "Por aquí abundan los Entrenadores\n"
	.string "fuertes y los Pokémon de AGUA.\p"
	.string "Dicen que Misty, la del Gimnasio de\n"
	.string "Celeste, entrena aquí.$"

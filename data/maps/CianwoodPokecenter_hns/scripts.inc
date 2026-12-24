CianwoodPokecenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CianwoodPokecenter_hns_OnTransition
	.byte 0

CianwoodPokecenter_hns_OnTransition:
	setrespawn HEAL_LOCATION_CIANWOOD_CITY_HNS
	end


CianwoodPokecenter_EventScript_Nerd::
	lock
	faceplayer
	msgbox CianwoodCity_Text_PokecenterSuperNerd, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_Text_PokecenterSuperNerd::
	.string "Me encanta presumir de los Pokémon\n"
	.string "que he criado.\p"
	.string "¿A ti no?\p"
	.string "¡Voy a meterme en un montón de\n"
	.string "combates para lucir a mis Pokémon!$"

CianwoodGym_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_JOHTO_BADGE5_GET, CianwoodGym_EventScript_GymGuideAfter
	msgbox CianwoodCity_Text_GymGuide, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_Text_GymGuide::
	.string "Los Entrenadores de este Gimnasio\n"
	.string "son unos matones.\p"
	.string "Si me quedo por aquí, igual vienen\n"
	.string "a por mí.\p"
	.string "Un consejo: el Líder usa el tipo LUCHA.\p"
	.string "Así que confúndelo con Pokémon\n"
	.string "psíquicos.\p"
	.string "Acaba con sus Pokémon antes de que\n"
	.string "usen su fuerza física.\p"
	.string "¿Y esas rocas que hay en medio\n"
	.string "del Gimnasio?\p"
	.string "Si no las mueves bien, no llegarás\n"
	.string "hasta el Líder.\p"
	.string "Si te atascas, sal fuera.$"

CianwoodGym_EventScript_GymGuideAfter::
	msgbox CianwoodCity_Text_GymGuideWin, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_Text_GymGuideWin::
	.string "¡{PLAYER}! ¡Has ganado!\n"
	.string "¡Se te nota en la cara!$"

CianwoodPokecenter_EventScript_Lass::
	lock
	faceplayer
	msgbox CianwoodCity_Text_PokecenterLass, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_Text_PokecenterLass::
	.string "¿Has conocido al POKéMANÍACO?\p"
	.string "Siempre presume de sus Pokémon raros.$"

CianwoodPokemoncenter_Text_Fisher2::
	.string "Mis Pokémon de AGUA me trajeron desde\n"
	.string "Olivo. Ahora les toca descansar a ellos.$"

SE_J_CianwoodPokecenter_hns_CianwoodPokemoncenter_EventScript_Fisher::
	msgbox CianwoodPokemoncenter_Text_Fisher2, MSGBOX_NPC
	end

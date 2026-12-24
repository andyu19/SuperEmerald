SproutTower_2F_hns_MapScripts::
	.byte 0


SproutTower_2F_EventScript_Statue::
	lock
	msgbox SproutTower_Text_2F_Statue, MSGBOX_AUTOCLOSE
	release
	end

SproutTower_Text_2F_Statue::
	.string "Una estatua POKéMON…\p"
	.string "Parece muy distinguida.$"

SproutTower_2F_EventScript_SageEdmond::
	trainerbattle_single TRAINER_EDMOND_HNS, SproutTower_Text_SageEdmond_Seen, SproutTower_Text_SageEdmond_Beaten
	msgbox SproutTower_Text_SageEdmond_AfterBattle, MSGBOX_AUTOCLOSE
	end

SproutTower_Text_SageEdmond_AfterBattle::
	.string "Intenté copiar los suaves movimientos\n"
	.string "de Bellsprout para luchar…\p"
	.string "Pero no entrené lo suficiente.$"

SproutTower_Text_SageEdmond_Beaten::
	.string "¡Oh, qué débil soy!$"

SproutTower_Text_SageEdmond_Seen::
	.string "…Mecerse como las hojas al viento…$"

SproutTower_2F_EventScript_SageNico::
	trainerbattle_single TRAINER_NICO_HNS, SproutTower_Text_SageNico_Seen, SproutTower_Text_SageNico_Beaten
	msgbox SproutTower_Text_SageNico_AfterBattle, MSGBOX_AUTOCLOSE
	end

SproutTower_Text_SageNico_AfterBattle::
	.string "El pilar flexible protege la\n"
	.string "TORRE hasta de los terremotos.$"

SproutTower_Text_SageNico_Beaten::
	.string "He luchado con ganas, pero soy\n"
	.string "demasiado débil.$"

SproutTower_Text_SageNico_Seen::
	.string "Por muy duro que luchemos,\n"
	.string "la TORRE se mantendrá firme.$"

SproutTower_2F_EventScript_Xdefend::
	finditem ITEM_X_DEFEND
	end

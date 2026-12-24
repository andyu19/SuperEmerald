MtCoronet_6F_sinnoh_MapScripts::
	.byte 0


MtCoronet_6F_EventScript_Grunt::
	trainerbattle_single TRAINER_GRUNT_SPACE_CENTER_2_SINNOH, MtCoronet_6F_Text_GruntIntro, MtCoronet_6F_Text_GruntDefeat
	msgbox MtCoronet_6F_Text_GruntPost, MSGBOX_AUTOCLOSE
	end

MtCoronet_6F_Text_GruntPost::
	.string "Antes temía informar de una derrota.\n"
	.string "Qué bien sienta darse la mano y ya.$"

MtCoronet_6F_Text_GruntDefeat::
	.string "¿Q-qué? ¡Cómo te atreves!\n"
	.string "¿Así respondes a mi generosidad?$"

MtCoronet_6F_Text_GruntIntro::
	.string "Con lo que te ha costado llegar hasta\n"
	.string "aquí, ¡puedes sentir orgullo!\p"
	.string "¡Y ahora te mandaré a casa solo con\n"
	.string "ese feliz pensamiento!$"

Route219_sinnoh_MapScripts::
	.byte 0


Route219_EventScript_Trenton::
	trainerbattle_single TRAINER_ANGELICA_SINNOH, Route219_Text_TrentonIntro, Route219_Text_TrentonDefeat
	msgbox Route219_Text_TrentonPost, MSGBOX_AUTOCLOSE
	end

Route219_Text_TrentonPost::
	.string "Ojalá el profesor Serbal me diera\n"
	.string "una Pokédex.\p"
	.string "Pero ese señor da un poco de miedo.$"

Route219_Text_TrentonDefeat::
	.string "Me lleva la corriente…$"

Route219_Text_TrentonIntro::
	.string "Me encanta mi flotador.\n"
	.string "¡Por eso admiro a los Pokémon medusa!$"

Route219_EventScript_Mariel::
	trainerbattle_single TRAINER_BEVERLY_SINNOH, Route219_Text_MarielIntro, Route219_Text_MarielDefeat
	msgbox Route219_Text_MarielPost, MSGBOX_AUTOCLOSE
	end

Route219_Text_MarielPost::
	.string "Mi mamá dice que el profesor Serbal\n"
	.string "es muy bueno.$"

Route219_Text_MarielDefeat::
	.string "Mis Pokémon no eran fuertes…$"

Route219_Text_MarielIntro::
	.string "No sé nadar sin mi flotador.\n"
	.string "¡Pero mis Pokémon quizá sean fuertes!$"

Route219_EventScript_PtSign1::
	msgbox Route219_Text_PtSign1, MSGBOX_SIGN
	end

Route219_Text_PtSign1::
	.string "Rt. 219 Playa Arena$"

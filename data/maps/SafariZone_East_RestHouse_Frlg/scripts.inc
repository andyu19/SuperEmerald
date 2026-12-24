SafariZone_East_RestHouse_Frlg_MapScripts::
	.byte 0

SafariZone_East_RestHouse_EventScript_Rocker::
	msgbox SafariZone_East_Text_CaughtChanseyAllWorthwhile, MSGBOX_NPC
	end

SafariZone_East_RestHouse_EventScript_Scientist::
	msgbox SafariZone_East_Text_HowManyDidYouCatch, MSGBOX_NPC
	end

SafariZone_East_RestHouse_EventScript_BaldingMan::
	msgbox SafariZone_East_Text_TiredFromAllTheFun, MSGBOX_NPC
	end

SafariZone_East_Text_HowManyDidYouCatch::
	.string "¿Cuántos has atrapado?\n"
	.string "¡Estoy agotado del esfuerzo!$"

SafariZone_East_Text_CaughtChanseyAllWorthwhile::
	.string "¡He atrapado un Chansey!\p"
	.string "Con eso ya ha merecido la pena.$"

SafariZone_East_Text_TiredFromAllTheFun::
	.string "¡Uf! ¡Estoy agotada de tanto\n"
	.string "divertirme!$"


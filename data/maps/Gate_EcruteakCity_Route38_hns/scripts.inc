Gate_EcruteakCity_Route38_hns_MapScripts::
	.byte 0


Route38_EventScript_Officer::
	lock
	faceplayer
	msgbox Route38_Text_EcruteakGateOfficer, MSGBOX_DEFAULT
	closemessage
	release
	end

Route38_Text_EcruteakGateOfficer::
	.string "¡Quien ganó la Liga de Hoenn,\n"
	.string "aquí y en mi turno!\l"
	.string "Bienvenida sea tu visita a Iris.\p"
	.string "Si vas al oeste, la Ruta 38 lleva a\n"
	.string "la GRANJA Mu-mu.$"

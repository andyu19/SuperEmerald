CianwoodHouse2_hns_MapScripts::
	.byte 0


CianwoodHouse2_EventScript_Twin::
	lock
	faceplayer
	msgbox CianwoodCity_Text_LugiaHouseTwin, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_Text_LugiaHouseTwin::
	.string "Las corrientes de esas islas son\n"
	.string "fuertes.\p"
	.string "Necesitarás la MEDALLA GLACIAR para\n"
	.string "cruzar los remolinos sin peligro.$"

CianwoodHouse2_EventScript_Teacher::
	lock
	faceplayer
	msgbox CianwoodCity_Text_LugiaHouseTeacher, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_Text_LugiaHouseTeacher::
	.string "¿Vienes de Olivo?\p"
	.string "¿Te acuerdas de las cuatro islas\n"
	.string "que hay por el camino?\p"
	.string "Dicen que en ellas se esconde una\n"
	.string "mítica criatura marina.$"

CianwoodHouse2_EventScript_Lass::
	lock
	faceplayer
	msgbox CianwoodCity_Text_LugiaHouseLass, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_Text_LugiaHouseLass::
	.string "He oído que solo se la puede ver\n"
	.string "con un ALA PLATEADA.\p"
	.string "Tendrá el mismo olor que la criatura.$"

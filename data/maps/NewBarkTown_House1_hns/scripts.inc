NewBarkTown_House1_hns_MapScripts::
	.byte 0

NewBarkTown_House1_EventScript_Daughter::
	lock
	faceplayer
	msgbox NewBarkTown_House1_Text_NeighborsDaughter, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_House1_Text_NeighborsDaughter::
	.string "Pikachu es un Pokémon evolucionado.\p"
	.string "Me asombraron los descubrimientos\n"
	.string "del Prof. Elm.\p"
	.string "Es muy famoso por sus estudios sobre\n"
	.string "la evolución Pokémon.\p"
	.string "…ay…\p"
	.string "Ojalá pudiera investigar como él…$"

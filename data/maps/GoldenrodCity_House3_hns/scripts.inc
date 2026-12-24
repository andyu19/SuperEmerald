GoldenrodCity_House3_hns_MapScripts::
	.byte 0


GoldenrodCity_House3_EventScript_PokefanM::
	lock
	faceplayer
	msgbox GoldenrodHappinessRater_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodHappinessRater_Text_PokefanM::
    .string "No dejo de perder combates y mis\n"
    .string "Pokémon acaban debilitados…\p"
    .string "Quizá por eso no me quieren mucho…$"

GoldenrodCity_House3_EventScript_Twin::
	lock
	faceplayer
	msgbox GoldenrodHappinessRater_Text_Twin, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodHappinessRater_Text_Twin::
    .string "¡Cuando uso un objeto con mi Pokémon\n"
    .string "se pone contentísimo!$"

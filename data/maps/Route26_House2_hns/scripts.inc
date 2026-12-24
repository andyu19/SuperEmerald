Route26_House2_hns_MapScripts::
	.byte 0


Route26_House2_EventScript_Book::
	lock
	msgbox DayOfWeekSiblingsHouse_Text_Pokedex1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE,Route26_House2_EventScript_BookRead
	closemessage
	release
	end

Route26_House2_EventScript_BookRead::
	msgbox DayOfWeekSiblingsHouse_Text_Pokedex2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route26_House2_EventScript_BookRead2
	closemessage
	release
	end

Route26_House2_EventScript_BookRead2::
	msgbox DayOfWeekSiblingsHouse_Text_Pokedex3, MSGBOX_DEFAULT
	closemessage
	release
	end

DayOfWeekSiblingsHouse_Text_Pokedex3::
    .string "Lunes: Monica, Ruta 40\p"
    .string "Martes: Tuscany, Ruta 29\p"
    .string "Miércoles: Wesley, Lago de la Furia\p"
    .string "Jueves: Arthur, Ruta 36\p"
    .string "Viernes: Frieda, Ruta 32\p"
    .string "Sábado: Santos, Ciudad Endrino\p"
    .string "Domingo: SUNNY, Ruta 37$"

DayOfWeekSiblingsHouse_Text_Pokedex2::
    .string "A mis hermanos y hermanas:\p"
    .string "Es un orgullo ayudar a los Entrenadores\n"
    .string "Pokémon.\p"
    .string "Cuando alguno se pare a charlar,\n"
    .string "háblenle de su lugar favorito.\p"
    .string "Con cariño, Monica\p"
    .string "¿Sigues leyendo?$"

DayOfWeekSiblingsHouse_Text_Pokedex1::
    .string "Aquí hay algo escrito.\p"
    .string "¿Lo lees?$"

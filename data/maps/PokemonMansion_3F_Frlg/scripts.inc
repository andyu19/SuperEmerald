@ Super Emerald: Pokémon Mansion Hotel, top floor. The gallery, the great hall with the book of the
@ rebuilding, and the room of the manager, Agatha (optional battle, ghost team).
PokemonMansion_3F_Frlg_MapScripts::
	.byte 0

PokemonMansion_3F_EventScript_Statue::
	msgbox PokemonMansion_3F_Text_Portrait, MSGBOX_SIGN
	end

PokemonMansion_3F_EventScript_DiaryFeb6th::
	msgbox PokemonMansion_3F_Text_Book1, MSGBOX_SIGN
	msgbox PokemonMansion_3F_Text_Book2, MSGBOX_SIGN
	msgbox PokemonMansion_3F_Text_Book3, MSGBOX_SIGN
	end

PokemonMansion_3F_EventScript_Agatha::
	lock
	faceplayer
	goto_if_defeated TRAINER_AGATHA_HOTEL, PokemonMansion_3F_EventScript_AgathaAfter
	msgbox PokemonMansion_3F_Text_AgathaStory, MSGBOX_DEFAULT
	msgbox PokemonMansion_3F_Text_AgathaAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, PokemonMansion_3F_EventScript_AgathaDecline
	msgbox PokemonMansion_3F_Text_AgathaIntro, MSGBOX_DEFAULT
	closemessage
	trainerbattle_no_intro TRAINER_AGATHA_HOTEL, PokemonMansion_3F_Text_AgathaDefeat
	msgbox PokemonMansion_3F_Text_AgathaPostBattle, MSGBOX_DEFAULT
	goto PokemonMansion_3F_EventScript_AgathaCellarNews

PokemonMansion_3F_EventScript_AgathaDecline::
	msgbox PokemonMansion_3F_Text_AgathaDecline, MSGBOX_DEFAULT
	release
	end

PokemonMansion_3F_EventScript_AgathaAfter::
	msgbox PokemonMansion_3F_Text_AgathaAfter, MSGBOX_DEFAULT

PokemonMansion_3F_EventScript_AgathaCellarNews::
	goto_if_set FLAG_SE_LEG_VICTINI, PokemonMansion_3F_EventScript_AgathaVictiniCaught
	goto_if_unset FLAG_SE_SINNOH_LEAGUE_CLEARED, PokemonMansion_3F_EventScript_AgathaDone
	msgbox PokemonMansion_3F_Text_AgathaVictiniHint, MSGBOX_DEFAULT
	goto PokemonMansion_3F_EventScript_AgathaDone

PokemonMansion_3F_EventScript_AgathaVictiniCaught::
	msgbox PokemonMansion_3F_Text_AgathaVictiniCaught, MSGBOX_DEFAULT

PokemonMansion_3F_EventScript_AgathaDone::
	release
	end

PokemonMansion_3F_EventScript_AgathaMaid::
	msgbox PokemonMansion_3F_Text_AgathaMaid, MSGBOX_NPC
	end

PokemonMansion_3F_EventScript_Reader::
	msgbox PokemonMansion_3F_Text_Reader, MSGBOX_NPC
	end

PokemonMansion_3F_EventScript_Reader2::
	msgbox PokemonMansion_3F_Text_Reader2, MSGBOX_NPC
	end

PokemonMansion_3F_EventScript_Painter::
	msgbox PokemonMansion_3F_Text_Painter, MSGBOX_NPC
	end

PokemonMansion_3F_EventScript_GalleryOldMan::
	msgbox PokemonMansion_3F_Text_GalleryOldMan, MSGBOX_NPC
	end

PokemonMansion_3F_EventScript_Maid::
	msgbox PokemonMansion_3F_Text_Maid, MSGBOX_NPC
	end

PokemonMansion_3F_Text_Portrait::
	.string "Un retrato del primer dueño de la\n"
	.string "mansión, que sonríe al nuevo hotel.$"

PokemonMansion_3F_Text_Book1::
	.string "“El renacer de la Mansión”\p"
	.string "Cuando el volcán entró en erupción,\n"
	.string "la vieja Mansión Pokémon quedó en\l"
	.string "ruinas y Canela perdió sus casas.\p"
	.string "Una mujer llegó a la isla: Agatha,\n"
	.string "que acababa de dejar el Alto Mando.$"

PokemonMansion_3F_Text_Book2::
	.string "Recorrió las ruinas y conoció al viejo\n"
	.string "dueño de la mansión.\p"
	.string "Él le habló de los años felices de la\n"
	.string "casa, antes de los oscuros.\p"
	.string "Agatha compró la ruina y dijo: “Una casa\n"
	.string "con fantasmas necesita vida”.\p"
	.string "Así empezó la reconstrucción de Canela,\n"
	.string "con esta casa.$"

PokemonMansion_3F_Text_Book3::
	.string "Los isleños, el viejo dueño y\n"
	.string "los Pokémon fantasma de Agatha\l"
	.string "trabajaron codo con codo durante\l"
	.string "muchas estaciones.\p"
	.string "El Hotel Mansión Pokémon abrió una\n"
	.string "soleada mañana de primavera.\p"
	.string "Desde entonces vienen a Canela\n"
	.string "visitantes de todo el mundo.\p"
	.string "Y la isla está más viva que nunca.$"

PokemonMansion_3F_Text_AgathaStory::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Agatha:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Mmm?\n"
	.string "¿Una visita en mi habitación?\p"
	.string "Soy Agatha, la directora de este hotel.\n"
	.string "Dejé el Alto Mando.\p"
	.string "Cuando llegué a Canela tras la erupción,\n"
	.string "vi esta mansión en ruinas.\p"
	.string "Hablé con su viejo dueño y decidí\n"
	.string "ayudar a reconstruir la isla,\l"
	.string "empezando por esta casa.\p"
	.string "Una señora de los fantasmas con un\n"
	.string "hotel lleno de vida. Tiene gracia, ¿no?$"

PokemonMansion_3F_Text_AgathaAsk::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Agatha:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mis fantasmas aún necesitan\n"
	.string "ejercicio. ¿Combates con esta vieja?$"

PokemonMansion_3F_Text_AgathaIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Agatha:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ja! ¡Estaré jubilada, pero no\n"
	.string "soy ninguna abuelita blandengue!\p"
	.string "¡Te enseñaré lo que hacen mis\n"
	.string "fantasmas cuando los huéspedes\l"
	.string "duermen!$"

PokemonMansion_3F_Text_AgathaDecline::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Agatha:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Te dan miedo los fantasmas?\n"
	.string "Vuelve cuando tengas agallas.$"

PokemonMansion_3F_Text_AgathaDefeat::
	.string "¡Jo, jo, jo! ¡Eres especial!$"

PokemonMansion_3F_Text_AgathaPostBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Agatha:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No me divertía tanto desde\n"
	.string "que pusimos el último ladrillo.$"

PokemonMansion_3F_Text_AgathaVictiniHint::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Agatha:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Por cierto, en nuestro\n"
	.string "sótano vive un pequeño huésped\l"
	.string "que nadie registró.\p"
	.string "Apareció durante la reconstrucción.\n"
	.string "Desde entonces todo ha ido bien.\p"
	.string "Dicen que es un Pokémon que trae la\n"
	.string "victoria. Ve a saludarlo.$"

PokemonMansion_3F_Text_AgathaAfter::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Agatha:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Los huéspedes te adoran,\n"
	.string "¿sabes? Quédate cuanto quieras.$"

PokemonMansion_3F_Text_AgathaVictiniCaught::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Agatha:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Cuida bien de\n"
	.string "nuestro pequeño huésped.\l"
	.string "Los dos pueden venir cuando quieran.$"

PokemonMansion_3F_Text_AgathaMaid::
	.string "Ahí está la habitación de la\n"
	.string "señora Agatha.\p"
	.string "Parece temible, pero cada domingo nos\n"
	.string "hace un pastel a los empleados.$"

PokemonMansion_3F_Text_Reader::
	.string "Este libro cuenta cómo se construyó\n"
	.string "el hotel. Léelo, está en la mesa.$"

PokemonMansion_3F_Text_Reader2::
	.string "El gran salón es mi sala favorita.\n"
	.string "Aquí arriba hay mucho silencio.$"

PokemonMansion_3F_Text_Painter::
	.string "Pinto el mar desde esta ventana.\n"
	.string "La luz es perfecta.$"

PokemonMansion_3F_Text_GalleryOldMan::
	.string "Yo era el dueño de esta mansión.\p"
	.string "Cuando vino Agatha, le di las llaves y\n"
	.string "una caja con viejos recuerdos.\p"
	.string "Todavía vivo aquí. ¡La mejor habitación\n"
	.string "de la casa, y gratis!$"

PokemonMansion_3F_Text_Maid::
	.string "Las ventanas de la galería dan al mar.\n"
	.string "Los huéspedes suben al atardecer.$"

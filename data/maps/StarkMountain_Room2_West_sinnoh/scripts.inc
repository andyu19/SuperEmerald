StarkMountain_Room2_West_sinnoh_MapScripts::
	.byte 0

StarkMountain_Room2_EventScript_Keenan::
	trainerbattle_single TRAINER_DALTON_1_SINNOH, StarkMountain_Room2_Text_KeenanIntro, StarkMountain_Room2_Text_KeenanDefeat
	msgbox StarkMountain_Room2_Text_KeenanPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_KeenanPost::
	.string "Quizá ganar no tenga sentido,\n"
	.string "¡pero aun así lucharé!\p"
	.string "¡Eso es lo que me hace Entrenador!$"

StarkMountain_Room2_Text_KeenanDefeat::
	.string "Cada vez tengo menos certezas…$"

StarkMountain_Room2_Text_KeenanIntro::
	.string "Qué significa ganar combates…\n"
	.string "Eso es lo que busco.\p"
	.string "¡Enséñamelo si quieres!$"

StarkMountain_Room2_EventScript_Kassandra::
	trainerbattle_single TRAINER_DALTON_2_SINNOH, StarkMountain_Room2_Text_KassandraIntro, StarkMountain_Room2_Text_KassandraDefeat
	msgbox StarkMountain_Room2_Text_KassandraPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_KassandraPost::
	.string "Los Pokémon de aquí deben de luchar\n"
	.string "entre ellos todo el tiempo.\p"
	.string "Será por eso que son tan fuertes\n"
	.string "en esta zona.$"

StarkMountain_Room2_Text_KassandraDefeat::
	.string "Tu dedicación ha vencido.$"

StarkMountain_Room2_Text_KassandraIntro::
	.string "¿Has venido hasta aquí por los\n"
	.string "Pokémon? Eso sí que es dedicación.$"

StarkMountain_Room2_EventScript_Stefan::
	trainerbattle_single TRAINER_BERNIE_4_SINNOH, StarkMountain_Room2_Text_StefanIntro, StarkMountain_Room2_Text_StefanDefeat
	msgbox StarkMountain_Room2_Text_StefanPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_StefanPost::
	.string "Para mí, el tiempo es la tela que tejen\n"
	.string "los recuerdos, uno tras otro…$"

StarkMountain_Room2_Text_StefanDefeat::
	.string "Otro recuerdo…\n"
	.string "en una cadena de recuerdos.$"

StarkMountain_Room2_Text_StefanIntro::
	.string "Te preguntaré, a ver si lo sabes.\n"
	.string "¿Qué es el tiempo?$"

StarkMountain_Room2_EventScript_Jasmin::
	trainerbattle_single TRAINER_BERNIE_5_SINNOH, StarkMountain_Room2_Text_JasminIntro, StarkMountain_Room2_Text_JasminDefeat
	msgbox StarkMountain_Room2_Text_JasminPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_JasminPost::
	.string "Para mí, el espacio es donde nacen\n"
	.string "los recuerdos…$"

StarkMountain_Room2_Text_JasminDefeat::
	.string "Y otro más…\n"
	.string "Ha nacido un nuevo recuerdo.$"

StarkMountain_Room2_Text_JasminIntro::
	.string "¿Puedes responderme a esto?\n"
	.string "¿Qué es el espacio?$"

StarkMountain_Room2_EventScript_Drake::
	trainerbattle_single TRAINER_ETHAN_1_SINNOH, StarkMountain_Room2_Text_DrakeIntro, StarkMountain_Room2_Text_DrakeDefeat
	msgbox StarkMountain_Room2_Text_DrakePost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_DrakePost::
	.string "Parece que a mis Pokémon les gusta\n"
	.string "mucho esto.$"

StarkMountain_Room2_Text_DrakeDefeat::
	.string "Perder no es motivo de alegría…$"

StarkMountain_Room2_Text_DrakeIntro::
	.string "Dragones y una montaña de fuego…\n"
	.string "¡Es un escenario de lo más clásico!$"

StarkMountain_Room2_EventScript_Jarrett::
	trainerbattle_single TRAINER_ETHAN_2_SINNOH, StarkMountain_Room2_Text_JarrettIntro, StarkMountain_Room2_Text_JarrettDefeat
	msgbox StarkMountain_Room2_Text_JarrettPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_JarrettPost::
	.string "¡Me encanta ver a gente que quiere a\n"
	.string "los Pokémon más que a nada!$"

StarkMountain_Room2_Text_JarrettDefeat::
	.string "Al perder lo he visto claro.\n"
	.string "¡Los Pokémon son tu gran pasión!$"

StarkMountain_Room2_Text_JarrettIntro::
	.string "¡Oye el aullido de mis puños de hierro!\n"
	.string "¡El kárate me vuelve loco!$"

StarkMountain_Room2_EventScript_Skylar::
	trainerbattle_single TRAINER_DALTON_3_SINNOH, StarkMountain_Room2_Text_SkylarIntro, StarkMountain_Room2_Text_SkylarDefeat
	msgbox StarkMountain_Room2_Text_SkylarPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_SkylarPost::
	.string "Puedes subir de nivel cuanto quieras,\n"
	.string "pero eso no garantiza ganar.\p"
	.string "Aun así, seguimos intentando mejorar.\n"
	.string "Por eso somos Entrenadores.$"

StarkMountain_Room2_Text_SkylarDefeat::
	.string "Hemos caído… No hemos aguantado…$"

StarkMountain_Room2_Text_SkylarIntro::
	.string "Nací en Pueblo Aromaflor.\n"
	.string "¡Qué emoción estar aquí!\p"
	.string "Tardé mucho en llegar.\n"
	.string "¡No volveremos a perder!$"

StarkMountain_Room2_EventScript_Natasha::
	trainerbattle_single TRAINER_DALTON_4_SINNOH, StarkMountain_Room2_Text_NatashaIntro, StarkMountain_Room2_Text_NatashaDefeat
	msgbox StarkMountain_Room2_Text_NatashaPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_NatashaPost::
	.string "Entrenar más en la Torre Batalla…\n"
	.string "Eso es lo que haré.$"

StarkMountain_Room2_Text_NatashaDefeat::
	.string "Pero… Si iba de racha…$"

StarkMountain_Room2_Text_NatashaIntro::
	.string "¡He llegado aquí tras ganar en la\n"
	.string "Torre Batalla!$"

StarkMountain_Room2_EventScript_Chelsey::
	trainerbattle_single TRAINER_DALTON_5_SINNOH, StarkMountain_Room2_Text_ChelseyIntro, StarkMountain_Room2_Text_ChelseyDefeat
	msgbox StarkMountain_Room2_Text_ChelseyPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_ChelseyPost::
	.string "El poder psíquico es un misterio\n"
	.string "inexplicable.\p"
	.string "Pero, si todo pudiera explicarse,\n"
	.string "el mundo sería aburrido.$"

StarkMountain_Room2_Text_ChelseyDefeat::
	.string "Eso me pasa por hablar por hablar…$"

StarkMountain_Room2_Text_ChelseyIntro::
	.string "¡Te pulverizaré con mi desconcertante\n"
	.string "poder psíquico!$"

StarkMountain_Room2_EventScript_Sterling::
	trainerbattle_single TRAINER_BERNIE_1_SINNOH, StarkMountain_Room2_Text_SterlingIntro, StarkMountain_Room2_Text_SterlingDefeat
	msgbox StarkMountain_Room2_Text_SterlingPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_SterlingPost::
	.string "¿Mis premoniciones no son nada\n"
	.string "del otro mundo?$"

StarkMountain_Room2_Text_SterlingDefeat::
	.string "¡Esto no tiene nada de maravilloso!$"

StarkMountain_Room2_Text_SterlingIntro::
	.string "Esta mañana tuve una revelación.\p"
	.string "Supe que hoy tendría aquí un\n"
	.string "encuentro maravilloso.$"

StarkMountain_Room2_EventScript_Krystal::
	trainerbattle_single TRAINER_BERNIE_2_SINNOH, StarkMountain_Room2_Text_KrystalIntro, StarkMountain_Room2_Text_KrystalDefeat
	msgbox StarkMountain_Room2_Text_KrystalPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_KrystalPost::
	.string "La MO VUELO no sirve dentro de las\n"
	.string "cuevas. Qué lástima.$"

StarkMountain_Room2_Text_KrystalDefeat::
	.string "No hemos conseguido despegar…$"

StarkMountain_Room2_Text_KrystalIntro::
	.string "¡De un fuerte aletazo, mis aves se\n"
	.string "llevan las brasas de la agresión!$"

StarkMountain_Room2_EventScript_Ray::
	trainerbattle_single TRAINER_BERNIE_3_SINNOH, StarkMountain_Room2_Text_RayIntro, StarkMountain_Room2_Text_RayDefeat
	msgbox StarkMountain_Room2_Text_RayPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_RayPost::
	.string "Mi equipo puede romper ladrillos y\n"
	.string "hacer añicos las rocas, ¡pero\p"
	.string "no ha hecho mella en tu ánimo!$"

StarkMountain_Room2_Text_RayDefeat::
	.string "¡No hemos dado la talla!$"

StarkMountain_Room2_Text_RayIntro::
	.string "Mis Pokémon pueden destruirlo todo.\n"
	.string "¿¡Y crees que puedes ganar!?$"

StarkMountain_Room2_EventScript_Abel::
	trainerbattle_single TRAINER_ETHAN_3_SINNOH, StarkMountain_Room2_Text_AbelIntro, StarkMountain_Room2_Text_AbelDefeat
	msgbox StarkMountain_Room2_Text_AbelPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_AbelPost::
	.string "Los Pokémon de aquí no te pondrán\n"
	.string "fácil seguir adelante.$"

StarkMountain_Room2_Text_AbelDefeat::
	.string "¡No se te puede tomar a la ligera!$"

StarkMountain_Room2_Text_AbelIntro::
	.string "Los Entrenadores y los Pokémon que se\n"
	.string "reúnen aquí no son presa fácil.\p"
	.string "¡Todos guardan un as en la manga!$"

StarkMountain_Room2_EventScript_Monique::
	trainerbattle_single TRAINER_ETHAN_4_SINNOH, StarkMountain_Room2_Text_MoniqueIntro, StarkMountain_Room2_Text_MoniqueDefeat
	msgbox StarkMountain_Room2_Text_MoniquePost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_MoniquePost::
	.string "Hemos venido a esta aventura sin\n"
	.string "prepararnos nada…$"

StarkMountain_Room2_Text_MoniqueDefeat::
	.string "Jo… ¡Me he quedado sin objetos útiles!$"

StarkMountain_Room2_Text_MoniqueIntro::
	.string "¡Todo listo! ¡Ya solo falta luchar!$"

StarkMountain_Room2_EventScript_Harlan::
	trainerbattle_single TRAINER_ETHAN_5_SINNOH, StarkMountain_Room2_Text_HarlanIntro, StarkMountain_Room2_Text_HarlanDefeat
	msgbox StarkMountain_Room2_Text_HarlanPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_HarlanPost::
	.string "Quizá te parezca raro, pero el olor a\n"
	.string "azufre de los gases volcánicos\p"
	.string "es lo que me atrae de aquí.$"

StarkMountain_Room2_Text_HarlanDefeat::
	.string "Se han ganado el derecho a estar aquí.\n"
	.string "Tanto tú como tus Pokémon.$"

StarkMountain_Room2_Text_HarlanIntro::
	.string "¿Qué esperas conseguir aquí?\n"
	.string "¡Seré yo quien lo decida!$"

StarkMountain_Room2_EventScript_Kenny::
	trainerbattle_single TRAINER_JEFFREY_1_SINNOH, StarkMountain_Room2_Text_KennyIntro, StarkMountain_Room2_Text_KennyDefeat
	msgbox StarkMountain_Room2_Text_KennyPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_KennyPost::
	.string "El Pokémon mítico que duerme en lo\n"
	.string "más hondo de un volcán…\p"
	.string "¿Será un Pokémon dragón?$"

StarkMountain_Room2_Text_KennyDefeat::
	.string "No queda nada…$"

StarkMountain_Room2_Text_KennyIntro::
	.string "¿También buscas al Pokémon mítico?\n"
	.string "¡Pues luchemos!$"

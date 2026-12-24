RockTunnel_B1F_Frlg_MapScripts::
	.byte 0

RockTunnel_B1F_EventScript_Sofia::
	trainerbattle_single TRAINER_PICNICKER_SOFIA, RockTunnel_B1F_Text_SofiaIntro, RockTunnel_B1F_Text_SofiaDefeat
	msgbox RockTunnel_B1F_Text_SofiaPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_EventScript_Martha::
	trainerbattle_single TRAINER_PICNICKER_MARTHA, RockTunnel_B1F_Text_MarthaIntro, RockTunnel_B1F_Text_MarthaDefeat
	msgbox RockTunnel_B1F_Text_MarthaPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_EventScript_Dudley::
	trainerbattle_single TRAINER_HIKER_DUDLEY, RockTunnel_B1F_Text_DudleyIntro, RockTunnel_B1F_Text_DudleyDefeat
	msgbox RockTunnel_B1F_Text_DudleyPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_EventScript_Allen::
	trainerbattle_single TRAINER_HIKER_ALLEN, RockTunnel_B1F_Text_AllenIntro, RockTunnel_B1F_Text_AllenDefeat
	msgbox RockTunnel_B1F_Text_AllenPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_EventScript_Eric::
	trainerbattle_single TRAINER_HIKER_ERIC, RockTunnel_B1F_Text_EricIntro, RockTunnel_B1F_Text_EricDefeat
	msgbox RockTunnel_B1F_Text_EricPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_EventScript_Cooper::
	trainerbattle_single TRAINER_POKEMANIAC_COOPER, RockTunnel_B1F_Text_CooperIntro, RockTunnel_B1F_Text_CooperDefeat
	msgbox RockTunnel_B1F_Text_CooperPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_EventScript_Steve::
	trainerbattle_single TRAINER_POKEMANIAC_STEVE, RockTunnel_B1F_Text_SteveIntro, RockTunnel_B1F_Text_SteveDefeat
	msgbox RockTunnel_B1F_Text_StevePostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_EventScript_Winston::
	trainerbattle_single TRAINER_POKEMANIAC_WINSTON, RockTunnel_B1F_Text_WinstonIntro, RockTunnel_B1F_Text_WinstonDefeat
	msgbox RockTunnel_B1F_Text_WinstonPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_Text_SofiaIntro::
	.string "¿Sabes cómo no perderte en la montaña?\p"
	.string "Ve doblando ramitas para marcar\n"
	.string "el camino.$"

RockTunnel_B1F_Text_SofiaDefeat::
	.string "¡Ohhh!\n"
	.string "¡Hice lo que pude!$"

RockTunnel_B1F_Text_SofiaPostBattle::
	.string "¡Quiero irme a casa!$"

RockTunnel_B1F_Text_DudleyIntro::
	.string "¡Ja, ja, ja!\n"
	.string "¿Podrás con mi fuerza?$"

RockTunnel_B1F_Text_DudleyDefeat::
	.string "¡Vaya!\n"
	.string "¡Me has superado!$"

RockTunnel_B1F_Text_DudleyPostBattle::
	.string "Voy a lo bruto porque odio pensar.$"

RockTunnel_B1F_Text_CooperIntro::
	.string "¿Tienes una Pokédex?\n"
	.string "Yo también quiero una.$"

RockTunnel_B1F_Text_CooperDefeat::
	.string "¡Jo!\n"
	.string "¡Qué envidia!$"

RockTunnel_B1F_Text_CooperPostBattle::
	.string "Cuando completes la Pokédex,\n"
	.string "¿me la das?$"

RockTunnel_B1F_Text_SteveIntro::
	.string "Esto… ¿Sabes qué es el cosplay\n"
	.string "Pokémon?$"

RockTunnel_B1F_Text_SteveDefeat::
	.string "Bueno, pues ya está.$"

RockTunnel_B1F_Text_StevePostBattle::
	.string "El cosplay Pokémon es disfrazarse\n"
	.string "de Pokémon por diversión.\p"
	.string "Clefairy es de los favoritos.$"

RockTunnel_B1F_Text_AllenIntro::
	.string "¡Mis técnicas Pokémon te harán llorar!$"

RockTunnel_B1F_Text_AllenDefeat::
	.string "¡Me rindo!\n"
	.string "¡Tu técnica es mejor!$"

RockTunnel_B1F_Text_AllenPostBattle::
	.string "En la montaña suele haber Pokémon\n"
	.string "de tipo ROCA.$"

RockTunnel_B1F_Text_MarthaIntro::
	.string "No vengo mucho por aquí,\n"
	.string "pero lucharé contigo.$"

RockTunnel_B1F_Text_MarthaDefeat::
	.string "¡Oh!\n"
	.string "¡He perdido!$"

RockTunnel_B1F_Text_MarthaPostBattle::
	.string "Me gustan los Pokémon pequeñitos.\n"
	.string "¡Los grandes dan miedo!$"

RockTunnel_B1F_Text_EricIntro::
	.string "¡Dame con todo lo que tengas!$"

RockTunnel_B1F_Text_EricDefeat::
	.string "¡Me has fulminado!$"

RockTunnel_B1F_Text_EricPostBattle::
	.string "Criaré a mis Pokémon para vencer\n"
	.string "a los tuyos.$"

RockTunnel_B1F_Text_WinstonIntro::
	.string "En casa dibujo ilustraciones de\n"
	.string "Pokémon.$"

RockTunnel_B1F_Text_WinstonDefeat::
	.string "Uf…\n"
	.string "Estoy sin fuerzas…$"

RockTunnel_B1F_Text_WinstonPostBattle::
	.string "Lo mío es dibujar, no luchar.\n"
	.string "Me voy a casa a dibujar.$"


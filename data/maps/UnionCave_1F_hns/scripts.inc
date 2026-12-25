UnionCave_1F_hns_MapScripts::
	.byte 0


UnionCave_1F_EventScript_Item_Potion::
	finditem ITEM_POTION
	end

UnionCave_1F_EventScript_HikerDaniel::
	trainerbattle_single TRAINER_DANIEL_HNS, UnionCave_1F_Text_HikerDanielSeen, UnionCave_1F_Text_HikerDanielBeaten
	msgbox UnionCave_1F_Text_HikerDanielAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_1F_Text_HikerDanielAfter::
	.string "Me engañaron para que comprara\n"
	.string "una COLA SLOWPOKE.\p"
	.string "Me da pena el pobre Pokémon.$"

UnionCave_1F_Text_HikerDanielBeaten::
	.string "¡Hala! ¡Vaya paliza!$"

UnionCave_1F_Text_HikerDanielSeen::
	.string "¡Hala! ¡Qué sorpresa!\p"
	.string "¡No esperaba ver a nadie aquí!$"

UnionCave_1F_EventScript_HikerRussell::
	trainerbattle_single TRAINER_RUSSELL_HNS, UnionCave_1F_Text_HikerRussellSeen, UnionCave_1F_Text_HikerRussellBeaten
	msgbox UnionCave_1F_Text_HikerRussellAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_1F_Text_HikerRussellAfter::
	.string "¡Muy bien! Decidido.\p"
	.string "¡No me iré hasta que mis Pokémon\n"
	.string "sean más fuertes!$"

UnionCave_1F_Text_HikerRussellBeaten::
	.string "¡Oh, oh, oh!$"

UnionCave_1F_Text_HikerRussellSeen::
	.string "¿Vas a cruzar la Cueva Unión?\p"
	.string "¡A ver qué tal luchan tus Pokémon\n"
	.string "aquí abajo!$"

UnionCave_1F_EventScript_Item_Awakening::
	finditem ITEM_AWAKENING
	end

UnionCave_1F_EventScript_FirebreatherBill::
	trainerbattle_single TRAINER_BILL_HNS, UnionCave_1F_Text_FirebreatherBillSeen, UnionCave_1F_Text_FirebreatherBillBeaten
	msgbox UnionCave_1F_Text_FirebreatherBillAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_1F_Text_FirebreatherBillAfter::
	.string "Los fines de semana se oyen extraños\n"
	.string "rugidos en lo hondo de la cueva.$"

UnionCave_1F_Text_FirebreatherBillBeaten::
	.string "¡Se me ha apagado la llama!$"

UnionCave_1F_Text_FirebreatherBillSeen::
	.string "El SUPERSÓNICO de Zubat no para de\n"
	.string "confundir a mis Pokémon.\p"
	.string "¡Me tiene de los nervios!$"

UnionCave_1F_EventScript_Item_GreatBall::
	finditem ITEM_GREAT_BALL
	end

UnionCave_1F_EventScript_PokemaniacLarry::
	trainerbattle_single TRAINER_LARRY_HNS, UnionCave_1F_Text_PokemaniacLarrySeen, UnionCave_1F_Text_PokemaniacLarryBeaten
	msgbox UnionCave_1F_Text_PokemaniacLarryAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_1F_Text_PokemaniacLarryAfter::
	.string "A veces se oyen rugidos de Pokémon\n"
	.string "en lo hondo de la cueva.$"

UnionCave_1F_Text_PokemaniacLarryBeaten::
	.string "Uf. Mis pobres Pokémon…$"

UnionCave_1F_Text_PokemaniacLarrySeen::
	.string "Voy de aquí para allá en busca\n"
	.string "de Pokémon.\p"
	.string "¿Tú también buscas Pokémon?\p"
	.string "¡Pues competimos por la misma\n"
	.string "colección!$"

UnionCave_1F_EventScript_FirebreatherRay::
	trainerbattle_single TRAINER_RAY_HNS, UnionCave_1F_Text_FirebreatherRaySeen, UnionCave_1F_Text_FirebreatherRayBeaten
	msgbox UnionCave_1F_Text_FirebreatherRayAfter, MSGBOX_AUTOCLOSE
	end	

UnionCave_1F_Text_FirebreatherRayAfter::
	.string "El fuego de mis Pokémon es lo que\n"
	.string "ilumina esta cueva.$"

UnionCave_1F_Text_FirebreatherRayBeaten::
	.string "¡DESTELLO!$"

UnionCave_1F_Text_FirebreatherRaySeen::
	.string "Con luz, una cueva no da miedo.\p"
	.string "Con fuerza, los Pokémon no dan miedo.$"

UnionCave_1F_EventScript_Item_Xattack::
	finditem ITEM_X_ATTACK
	end

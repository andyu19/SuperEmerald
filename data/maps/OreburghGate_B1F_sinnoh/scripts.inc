OreburghGate_B1F_sinnoh_MapScripts::
	.byte 0


OreburghGate_B1F_EventScript_Grant::
	trainerbattle_single TRAINER_JEFFREY_2_SINNOH, OreburghGate_B1F_Text_GrantIntro, OreburghGate_B1F_Text_GrantDefeat
	msgbox OreburghGate_B1F_Text_GrantPost, MSGBOX_AUTOCLOSE
	end

OreburghGate_B1F_Text_GrantPost::
	.string "Siempre seré joven de corazón.\n"
	.string "¡Que nadie te diga que es tarde!$"

OreburghGate_B1F_Text_GrantDefeat::
	.string "Grrr… ¡Tan joven y con tanto talento!$"

OreburghGate_B1F_Text_GrantIntro::
	.string "¡Soy Veterano, sí, pero no te atrevas\n"
	.string "a tratarme como a un abuelete!$"

OreburghGate_B1F_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox OreburghGate_B1F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

OreburghGate_B1F_Text_PtNpc1_0::
	.string "¿Ves esos baches del suelo?\p"
	.string "Es genial pasarlos a toda velocidad\n"
	.string "en Bicicleta.$"

gText_PkmnTransferredSomeonesPC::
	.string "{STR_VAR_2} fue enviado al PC de\n"
	.string "ALGUIEN.\p"
	.string "Se ha guardado en la CAJA\n"
	.string "“{STR_VAR_1}”.$"

gText_PkmnTransferredLanettesPC::
	.string "{STR_VAR_2} fue enviado al\n"
#if IS_FRLG
	.string "PC de Bill.\p"
#else
	.string "PC de Aredia.\p"
#endif
	.string "Se ha guardado en la CAJA\n"
	.string "“{STR_VAR_1}”.$"

gText_PkmnTransferredSomeonesPCBoxFull::
	.string "La CAJA “{STR_VAR_3}” del PC de\n"
	.string "ALGUIEN estaba llena.\p"
	.string "{STR_VAR_2} se ha guardado en la\n"
	.string "CAJA “{STR_VAR_1}”.$"

gText_PkmnTransferredLanettesPCBoxFull::
	.string "La CAJA “{STR_VAR_3}” del\n"
#if IS_FRLG
	.string "PC de Bill estaba llena.\p"
#else
	.string "PC de Aredia estaba llena.\p"
#endif
	.string "{STR_VAR_2} se ha guardado en la\n"
	.string "CAJA “{STR_VAR_1}”.$"

gText_PkmnSentToPCAfterCatch::
	.string "{STR_VAR_2} fue enviado al PC de {B_PC_CREATOR_NAME}.\p"
	.string "Se ha guardado en la CAJA\n"
	.string "“{STR_VAR_1}”.$"

gText_PlayerObtainedTheMon::
	.string "¡{PLAYER} consiguió {STR_VAR_1}!$"

gText_NoMoreRoomForPokemon::
	.string "¡No queda sitio para más Pokémon!\p"
	.string "Las CAJAS Pokémon están llenas y\n"
	.string "no admiten más.$"

gText_NicknameThisPokemon::
	.string "¿Quieres ponerle un mote a {STR_VAR_1}?$"

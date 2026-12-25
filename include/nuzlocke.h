#ifndef GUARD_NUZLOCKE_H
#define GUARD_NUZLOCKE_H

#include "constants/region_map_sections.h"

// Reglas nuzlocke. Están apagadas en el juego normal: las enciende la app randomizer/
// escribiendo gNuzlockeConfig (data/scripts/nuzlocke.inc) dentro de la ROM.
#define NUZLOCKE_MUERTE  (1 << 0) // Quien se debilita no se recupera nunca
#define NUZLOCKE_CAPTURA (1 << 1) // Solo se captura el primer encuentro de cada zona
#define NUZLOCKE_TOPE    (1 << 2) // No se pasa del nivel del próximo líder
#define NUZLOCKE_OBJETOS (1 << 3) // Sin Mochila contra entrenadores
#define NUZLOCKE_FIJO    (1 << 4) // Estilo de combate fijo

struct NuzlockeConfig
{
    u8 marca[8]; // "NUZLOCK1", para que la app compruebe que escribe en su sitio
    u8 reglas;   // NUZLOCKE_*; 0 = juego normal
    u8 reservado[7];
};

extern const struct NuzlockeConfig gNuzlockeConfig;

enum NuzlockeCaptura
{
    NUZLOCKE_CAPTURA_LIBRE,
    NUZLOCKE_CAPTURA_ZONA_GASTADA,
    NUZLOCKE_CAPTURA_REPETIDO,
};

bool32 Nuzlocke_ReglaActiva(u32 regla);
void Nuzlocke_NuevaPartida(void);

// Muerte permanente
bool32 Nuzlocke_CajaMuerta(const struct BoxPokemon *boxMon);
bool32 Nuzlocke_EstaMuerto(const struct Pokemon *mon);
bool32 Nuzlocke_CombateCuenta(void);
void Nuzlocke_AlTerminarCombate(void);
void Nuzlocke_AntesDeCurarEquipo(void);

// Un encuentro por zona
void Nuzlocke_AlEmpezarSalvaje(void);
void Nuzlocke_OlvidarSalvaje(void);
enum NuzlockeCaptura Nuzlocke_EstadoCaptura(void);

// Tope de nivel
u32 Nuzlocke_TopeDeNivel(void);

// Avisos en el mapa
bool32 Nuzlocke_ProbarAviso(bool32 haDadoPaso);

#endif // GUARD_NUZLOCKE_H

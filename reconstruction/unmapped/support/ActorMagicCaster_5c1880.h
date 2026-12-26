// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ActorMagicCaster_5c1880::Function5c1880.
// pActor, eSource, bResult, pCaster: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// eCastingSource, pCurrentSpell, iEvent: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// CastingSourceEntry_5c1880: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// ActorMagicCaster_5c1880: STANDIN GUESS(low); partial view of ActorMagicCaster (skyrim/magic/ActorMagicCaster.h): what the code uses, at the places it uses
// MagicCaster_5c1880: STANDIN GUESS(low); partial view of MagicCaster (skyrim/magic/MagicCaster.h): what the code uses, at the places it uses
// Actor_5c1880: STANDIN GUESS(low); partial view of Actor (bsscript/Actor.h): what the code uses, at the places it uses
// g_table_20b4850, unk04, unk08, unk30, unkF0, Unk_00 to Unk_0B, ActorMagicCaster_5c1880::Function5c1880, Function5c2bf0, Function5cd6b0: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
// PlayCastingEvent_5c1880: GUESS(low) OBSERVED; as in the momusdigital/f4_decomp code that the .cpp names, with an address added here; the slot and the event number are read from the pinned image, where they differ from the sibling
// GetCasterAsActor: GUESS(low) OBSERVED; as in the momusdigital/f4_decomp code that the .cpp names, in a class named here; the slot and the event number are read from the pinned image, where they differ from the sibling
#pragma once

#include <cstdint>

struct Actor_5c1880;

// What the code uses of CastingSourceEntry: iEvent; the unknown members only keep the places.
struct CastingSourceEntry_5c1880
{
    int           iEvent;    // 00
    std::uint32_t unk04[3];  // 04
};
static_assert(sizeof(CastingSourceEntry_5c1880) == 0x10, "CastingSourceEntry_5c1880 size");

// Partial view of MagicCaster: pCurrentSpell; the unknown members only keep the places.
class MagicCaster_5c1880
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual Actor_5c1880* GetCasterAsActor();  // 0C

    std::uint64_t unk08[4];       // 08
    void*         pCurrentSpell;  // 28
};
static_assert(sizeof(MagicCaster_5c1880) == 0x30, "MagicCaster_5c1880 size");

// Partial view of ActorMagicCaster: eCastingSource; the unknown members only keep the places.
class ActorMagicCaster_5c1880 : public MagicCaster_5c1880
{
public:
    bool Function5c1880();

    std::uint64_t unk30[24];       // 30
    std::uint32_t unkF0;           // F0
    int           eCastingSource;  // F4
};

// One entry for each casting source; declared only.
extern CastingSourceEntry_5c1880 g_table_20b4850[];  // address 0x20b4850

bool Function5c2bf0(Actor_5c1880* pActor, int iEvent);  // callee at 0x5c2bf0
void Function5cd6b0(MagicCaster_5c1880* pCaster);  // callee at 0x5cd6b0

// Unless eSource is 3 or 4, takes its event from g_table_20b4850 and, when that is not 0x174, returns what Function5c2bf0 gives for the actor and the event; otherwise returns false.
inline bool PlayCastingEvent_5c1880(Actor_5c1880* pActor, int eSource)
{
    bool bResult = false;
    if (eSource != 3 && eSource != 4) {
        int iEvent = g_table_20b4850[eSource].iEvent;
        if (iEvent != 0x174) {
            bResult = Function5c2bf0(pActor, iEvent);
        }
    }
    return bResult;
}

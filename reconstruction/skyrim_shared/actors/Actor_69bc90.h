// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the sources of the included headers).
// Code origin: drafted from the pinned image listing, except the body named under Adapted bodies; the cited sibling bodies were read before the draft, and names from them are labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140510000_6_o2.cpp:570
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e01630.cpp:1165
// TESImageSpaceModifier::GetGetHit, Rumble, RUMBLE_TYPE, AddDiscreteRumble: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESImageSpaceModifier, ImageSpaceModifierInstanceForm, ImageSpaceModifierInstanceForm::Trigger, a_imod, a_strength, a_target, UI::GameIsPaused, VATS, VATS_MODE, VATSMode, UI, numPausesGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// f: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Manager817110, Manager817110::Function817110, a_actor, a_flag, a_team, a_eventType, a_flag2, a_extra: GUESS(low); as in the merged PlayerCharacter_75ac60.h
// Actor::Function69bc90, kRumble1, a_playLine, a_showHit, a_type, a_duration: GUESS(low)
// g_vats31a5720, g_ui219e5c0, g_manager32543f0, g_getHitModifier31a5818, g_dataLoaded207b7e1, g_painDelay20a9720, g_getHitPainMult20a6ba0, g_rumblePainTime20a9738, g_rumblePainStrength20a9750, unk*: GUESS(low)
// Adapted bodies: TESImageSpaceModifier::GetGetHit, after the lookup at f4blk_140510000_6_o2.cpp, with its name from f4g_140e01630.cpp.
// TESForm: declared and labelled in the included headers
// VATS_MODE::kNone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kGetHitModifierID: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/TaskQueueInterface_739a40.h"
#include "../../bsmain/Setting_69bc90.h"
#include "Actor_785fe0.h"
#include "PlayerCharacter_761490.h"

class TESImageSpaceModifier : public TESForm
{
public:
    static TESImageSpaceModifier* GetGetHit();
};

// Partial view: the base ImageSpaceModifierInstance and the members are left out.
class ImageSpaceModifierInstanceForm
{
public:
    static ImageSpaceModifierInstanceForm* Trigger(TESImageSpaceModifier* a_imod, float a_strength, NiAVObject* a_target);  // callee at 0x2a3940; TESImageSpaceModifier::Apply in the merged unit of that address, which records this name too
};

enum class VATS_MODE : std::uint32_t
{
    kNone = 0
};

// Partial view: the slow motion targeting state.
class VATS
{
public:
    std::uint64_t unk00[4];  // 00
    VATS_MODE     VATSMode;  // 20
};

// Partial view: the menu stack's counters.
class UI
{
public:
    // Whether an open menu stops the game.
    bool GameIsPaused() const { return numPausesGame > 0; }

    std::uint64_t unk000[0x2C];   // 000
    std::uint32_t numPausesGame;  // 160
};
static_assert(offsetof(UI, numPausesGame) == 0x160, "UI::numPausesGame offset");

namespace Rumble
{
    enum RUMBLE_TYPE : std::int32_t
    {
        kRumble1 = 1
    };

    void AddDiscreteRumble(RUMBLE_TYPE a_type, float a_strength, float a_duration);  // callee at 0xcee260
}

class Manager817110
{
public:
    void Function817110(Actor* a_actor, bool a_flag, std::int32_t a_team, std::int32_t a_eventType, bool a_flag2, void* a_extra);  // callee at 0x817110
};

extern VATS*                  g_vats31a5720;            // data at 0x31a5720
extern UI*                    g_ui219e5c0;              // data at 0x219e5c0
extern Manager817110*         g_manager32543f0;         // data at 0x32543f0
extern TESImageSpaceModifier* g_getHitModifier31a5818;  // data at 0x31a5818
extern bool                   g_dataLoaded207b7e1;      // data at 0x207b7e1
extern Setting                g_painDelay20a9720;         // data at 0x20a9720; how long to wait between two calls
extern Setting                g_getHitPainMult20a6ba0;         // data at 0x20a6ba0; the modifier's strength
extern Setting                g_rumblePainTime20a9738;         // data at 0x20a9738; the rumble's length
extern Setting                g_rumblePainStrength20a9750;         // data at 0x20a9750; the rumble's strength

constexpr std::uint32_t kGetHitModifierID = 0x162;

// The screen effect for a hit on the player, looked up once; null while the game data is not loaded.
inline TESImageSpaceModifier* TESImageSpaceModifier::GetGetHit()
{
    if (!g_dataLoaded207b7e1) {
        return nullptr;
    }
    if (!g_getHitModifier31a5818) {
        g_getHitModifier31a5818 = dynamic_cast<TESImageSpaceModifier*>(LookupByID(kGetHitModifierID));
    }
    return g_getHitModifier31a5818;
}

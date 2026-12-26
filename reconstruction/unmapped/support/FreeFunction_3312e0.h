// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Faction_3312e0, FactionRank_3312e0, FactionIter_3312e0, FactionArray_3312e0, ActorBaseData_3312e0, ActorBase_3312e0, Form_3312e0, Actor_3312e0, ConsoleLog_3312e0: STANDIN GUESS(low)
// Function3312e0, g_player_3312e0, g_consoleLog_3312e0, g_fmt_3312e0, g_consoleMode_3312e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Faction_3312e0;

struct FactionRank_3312e0
{
    Faction_3312e0* faction00;  // 00
    std::int8_t     rank08;     // 08
    std::uint8_t    unk09[7];   // 09
};
static_assert(sizeof(FactionRank_3312e0) == 0x10, "FactionRank_3312e0 size");

struct FactionIter_3312e0
{
    explicit FactionIter_3312e0(FactionRank_3312e0* a_ptr) : ptr00(a_ptr) {}
    ~FactionIter_3312e0() {}

    bool operator!=(const FactionIter_3312e0& a_rhs) const { return ptr00 != a_rhs.ptr00; }
    FactionIter_3312e0& operator++()
    {
        ++ptr00;
        return *this;
    }

    FactionRank_3312e0* ptr00;  // 00
};

struct FactionArray_3312e0
{
    FactionIter_3312e0 begin() const { return FactionIter_3312e0(size10 == 0 ? nullptr : data00); }
    FactionIter_3312e0 end() const { return FactionIter_3312e0(size10 == 0 ? nullptr : data00 + size10); }

    FactionRank_3312e0* data00;  // 00
    std::uint32_t       cap08;   // 08
    std::uint32_t       unk0C;   // 0C
    std::uint32_t       size10;  // 10
    std::uint32_t       unk14;   // 14
};
static_assert(offsetof(FactionArray_3312e0, size10) == 0x10, "FactionArray_3312e0::size10 offset");

struct ActorBaseData_3312e0
{
    std::int8_t GetFactionRank_1dd650(Faction_3312e0* a_faction, bool a_isPlayer) const;  // external: 0x1dd650

    std::uint8_t        unk00[0x40];  // 00
    FactionArray_3312e0 factions40;   // 40
};
static_assert(offsetof(ActorBaseData_3312e0, factions40) == 0x40, "ActorBaseData_3312e0::factions40 offset");

struct ActorBase_3312e0
{
    std::uint8_t         unk00[0x30];      // 00
    ActorBaseData_3312e0 actorBaseData30;  // 30
};
static_assert(offsetof(ActorBase_3312e0, actorBaseData30) == 0x30, "ActorBase_3312e0::actorBaseData30 offset");

struct Form_3312e0
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType1A;   // 1A
};
static_assert(offsetof(Form_3312e0, formType1A) == 0x1A, "Form_3312e0::formType1A offset");

struct Actor_3312e0 : public Form_3312e0
{
    std::uint8_t     unk1B[0x25];  // 1B
    ActorBase_3312e0* baseForm40;  // 40
};
static_assert(offsetof(Actor_3312e0, baseForm40) == 0x40, "Actor_3312e0::baseForm40 offset");

struct ConsoleLog_3312e0
{
    void Print(const char* a_fmt, ...);  // external: 0x90f1b0
};

extern Actor_3312e0*          g_player_3312e0;       // external: 0x3230778
extern ConsoleLog_3312e0*     g_consoleLog_3312e0;   // external: 0x31dfb70
extern const char             g_fmt_3312e0[];        // external: 0x1837000
extern __declspec(thread) bool g_consoleMode_3312e0; // external: TLS +0x600

bool Function3312e0(Form_3312e0* a_thisObj, void* a_param1, void* a_param2, double& a_result);  // compared: 0x3312e0

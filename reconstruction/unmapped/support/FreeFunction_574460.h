// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function574460, Event_574460, SysUtil_574460, Owner_574460, GetSysUtil_574460, NotifySysUtil_574460, OnEventZero_574460, OnEvent59_574460, Callback_574460, g_activeOwner_574460: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Event_574460
{
    std::uint8_t unk00[0x18];
    std::int32_t kind18;
};
static_assert(offsetof(Event_574460, kind18) == 0x18, "Event_574460::kind18 offset");

struct SysUtil_574460
{
    std::uint8_t unk00[0x100];
    void (*callback100)();
};
static_assert(offsetof(SysUtil_574460, callback100) == 0x100, "SysUtil_574460::callback100 offset");

struct Owner_574460
{
    std::uint8_t unk00[0xF8];
    std::uint8_t flagF8;
    std::uint8_t unkF9;
    std::uint8_t flagFA;
    std::uint8_t flagFB;
    std::uint8_t flagFC;
};
static_assert(offsetof(Owner_574460, flagF8) == 0xF8, "Owner_574460::flagF8 offset");
static_assert(offsetof(Owner_574460, flagFA) == 0xFA, "Owner_574460::flagFA offset");
static_assert(offsetof(Owner_574460, flagFB) == 0xFB, "Owner_574460::flagFB offset");
static_assert(offsetof(Owner_574460, flagFC) == 0xFC, "Owner_574460::flagFC offset");

extern Owner_574460* g_activeOwner_574460;

SysUtil_574460* GetSysUtil_574460();
void NotifySysUtil_574460(SysUtil_574460* util);
void OnEventZero_574460(Owner_574460* owner);
void OnEvent59_574460(Owner_574460* owner, std::uint32_t flag);
void Callback_574460();

/// Dispatch an incoming shared Event_574460 for owner and update state flags accordingly.
void Function574460(Owner_574460* owner, std::shared_ptr<Event_574460> event, std::uint8_t* outFlag);

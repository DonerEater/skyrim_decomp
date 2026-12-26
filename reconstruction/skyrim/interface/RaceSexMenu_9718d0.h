// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; sibling sources through bscore/AutoMemContext.h; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: declared in bscore/AutoMemContext.h. GMemoryHeap, g_globalHeap: declared in bsscaleform/GMemoryHeap.h
// RaceSexMenu, RaceSexMenu::ChangeName, a_name, unk040, camera, unk140, unk170, unk188, unk190, unk194, sex, unk19C, unk19E, unk1A0, unk1A1, unk1A2, unk1A4, MenuEventHandler, registered, unk0D, RaceSexCamera, unk38, unk40, unk48, unk50: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); taking the compared function for ChangeName is inferred from what it does
// RaceSexMenuEvent, NameChangedEvent: EXE_RTTI; that the event sent here is this one is a guess, from what it carries
// GetEventSource: CRASHLOGGER_PDB(59818@2026.10.24)
// RaceSexMenu::Function96b7d0, NameChangedEvent::name, g_setNameMethod197ee80, kNameContext, unk0E, unk19F: GUESS(low)
// From the included headers, labelled there: TESForm, Actor, PlayerCharacter (skyrim_shared/refs/TESObjectREFR_6b2000.h); TESNPC, TESFullName, BGSLocalizedString (skyrim_shared/actors/TESActorBase_3c2940.h); BSTEventSource (bscore/BSTEventSource_9718d0.h); BSTArray (bscore/BSTArray_3c39c0.h); TESCamera (skyrim/camera/TESCamera_8f9fd0.h); IMenu, GFxValue, FxResponseArgsList, FxDelegate (skyrim/interface/IMenu_945050.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_3c39c0.h"
#include "bscore/BSTEventSource_9718d0.h"
#include "skyrim/camera/TESCamera_8f9fd0.h"
#include "skyrim/interface/IMenu_945050.h"
#include "skyrim_shared/actors/TESActorBase_3c2940.h"
#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

// The memory context that names are allocated in.
constexpr std::uint32_t kNameContext = 0x65;

// Replaces the name.
inline void TESFullName::SetFullName(const char* a_name)
{
    AutoMemContext context(kNameContext);
    fullName.SetString(a_name);
}

namespace RaceSexMenuEvent
{
    // Tells the new name.
    struct NameChangedEvent
    {
        const char* name;  // 00
    };
}

// The one source of an event type. For the event of a new name the callee is at 0x9676e0; SendEvent of that source is at 0x9742a0.
template <class Event>
BSTEventSource<Event>* GetEventSource();

// Partial view: only the first virtual slot is listed.
class MenuEventHandler : public BSIntrusiveRefCounted
{
public:
    virtual ~MenuEventHandler();  // 00

    bool          registered;  // 0C
    std::uint8_t  unk0D;       // 0D
    std::uint16_t unk0E;       // 0E
};
static_assert(sizeof(MenuEventHandler) == 0x10, "MenuEventHandler size");

class RaceSexCamera : public TESCamera
{
public:
    ~RaceSexCamera() override;  // 00

    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
};
static_assert(sizeof(RaceSexCamera) == 0x58, "RaceSexCamera size");

// The menu in which the player shapes the character.
class RaceSexMenu : public IMenu, public MenuEventHandler
{
public:
    ~RaceSexMenu() override;  // 00

    void ChangeName(const char* a_name);  // compared: 0x9718d0

    void Function96b7d0();  // callee at 0x96b7d0

    BSTArray<void*> unk040[7];  // 040
    RaceSexCamera   camera;     // 0E8
    BSTArray<void*> unk140[2];  // 140
    BSTArray<void*> unk170;     // 170
    std::uint64_t   unk188;     // 188
    std::uint32_t   unk190;     // 190
    std::uint32_t   unk194;     // 194
    std::uint32_t   sex;        // 198
    std::uint16_t   unk19C;     // 19C
    std::uint8_t    unk19E;     // 19E
    std::uint8_t    unk19F;     // 19F
    std::uint8_t    unk1A0;     // 1A0
    bool            unk1A1;     // 1A1; guess: the character has a name
    std::uint16_t   unk1A2;     // 1A2
    std::uint32_t   unk1A4;     // 1A4
};
static_assert(offsetof(RaceSexMenu, unk1A1) == 0x1A1, "RaceSexMenu::unk1A1 offset");
static_assert(sizeof(RaceSexMenu) == 0x1A8, "RaceSexMenu size");

extern const char g_setNameMethod197ee80[];  // rva: 0x197ee80

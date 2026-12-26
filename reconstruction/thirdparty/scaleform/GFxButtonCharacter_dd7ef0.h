// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing after the merged GFxEditTextCharacter::Functiond94160 (thirdparty/scaleform/GFxEditTextCharacter_d94160.cpp) and the classes of thirdparty/scaleform/GFxEditTextCharacter_d93fc0.h (MIT), which names the units, the CommonLibSSE-NG declarations and the CrashLogger PDB names they follow.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxButtonCharacter: GUESS(medium) STANDIN; two slots in the table of this character only pass on to the function (0xdd7b50 and 0xdd7b60), and the script object it makes is the one that the prototype object of the button class (0xdd63a0) starts from
// GFxButtonCharacter::Functiondd7ef0, unk0B0, unk148, ButtonScriptObjectdd7ef0, ButtonScriptObjectdd7ef0::character, kStat323, a_character, a_size, a_owner, info, context, a_ptr, ButtonObjectRefdd7ef0, ButtonObjectRefdd7ef0::Adopt, ButtonObjectRefdd7ef0::object, a_object: GUESS(low) STANDIN
// GFxASCharacter, GASObject, GASStringContext, GAllocInfo, WeakReferenced94160, g_globalHeap3275ae0: from thirdparty/scaleform/GFxEditTextCharacter_d93fc0.h, labelled there
// Adapted bodies: GFxButtonCharacter::Functiondd7ef0 from GFxEditTextCharacter::Functiond94160 (thirdparty/scaleform/GFxEditTextCharacter_d94160.cpp, MIT); ButtonScriptObjectdd7ef0 from TextScriptObjectd94160 and ButtonObjectRefdd7ef0 from ScriptObjectRefd94160 (thirdparty/scaleform/GFxEditTextCharacter_d93fc0.h, MIT).
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxEditTextCharacter_d93fc0.h"

// The script object of a button; it holds a weak proxy of the character.
class ButtonScriptObjectdd7ef0 : public GASObject
{
public:
    // the ActionScript memory statistics group (kGFxStatMV_ActionScript_Mem in CommonLibSSE-NG)
    static constexpr std::uint32_t kStat323 = 323;

    // Makes the object for a character and gives it the character's own __proto__.
    explicit ButtonScriptObjectdd7ef0(GFxASCharacter* a_character) :
        GASObject(a_character->Slot34()->Acquire()),
        character(a_character)
    {
        GASStringContext* context = &a_character->GetEnvironment()->stringContext;
        Set__proto__(context, a_character->__proto__);
    }
    ~ButtonScriptObjectdd7ef0() override;

    // noexcept: the heap can come back empty, and the caller tests the block before it builds the object in it.
    static void* operator new(std::size_t a_size, const void* a_owner) noexcept
    {
        GAllocInfo info;
        info.statId = kStat323;
        return g_globalHeap3275ae0->AllocAutoHeap(a_owner, a_size, &info);
    }
    static void operator delete(void*, const void*) noexcept;  // noexcept: a guess, declared only
    static void operator delete(void* a_ptr);                  // declared only

    WeakReferenced94160 character;  // 68
};
static_assert(offsetof(ButtonScriptObjectdd7ef0, character) == 0x68, "ButtonScriptObjectdd7ef0::character offset");
static_assert(sizeof(ButtonScriptObjectdd7ef0) == 0x70, "ButtonScriptObjectdd7ef0 size");

// Holds one reference to the script object of a button.
class ButtonObjectRefdd7ef0
{
public:
    // Releases the old object, then stores the new pointer without counting it.
    void Adopt(ButtonScriptObjectdd7ef0* a_object)
    {
        if (object) {
            object->Release();
        }
        object = a_object;
    }

    ButtonScriptObjectdd7ef0* object;  // 00
};

// A button on the stage.
class GFxButtonCharacter : public GFxASCharacter
{
public:
    ButtonScriptObjectdd7ef0* Functiondd7ef0();  // compared: 0xdd7ef0

    std::uint8_t          unk0B0[0x98];  // 0B0
    ButtonObjectRefdd7ef0 unk148;        // 148
};
static_assert(offsetof(GFxButtonCharacter, unk148) == 0x148, "GFxButtonCharacter::unk148 offset");

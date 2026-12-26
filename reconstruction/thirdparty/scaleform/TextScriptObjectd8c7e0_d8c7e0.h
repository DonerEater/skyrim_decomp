// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing after the merged TextScriptObjectd94160 (thirdparty/scaleform/GFxEditTextCharacter_d93fc0.h, MIT), a view of the same class; that header names the units and declarations it follows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TextScriptObjectd8c7e0, TextScriptObjectd8c7e0::TextScriptObjectd8c7e0, TextScriptObjectd8c7e0::~TextScriptObjectd8c7e0, character, unk70, WeakReferenced8c7e0, proxy, a_globalContext, a_character, context: GUESS(low) STANDIN
// GASObject, GASGlobalContext, GASStringContext, GFxASCharacter, GWeakPtrProxy: from thirdparty/scaleform/GFxEditTextCharacter_d93fc0.h, labelled there
// The class has the tables of TextScriptObjectd94160 of that header and is declared again because the constructor there has no parameter for the global context.
// Adapted bodies: TextScriptObjectd8c7e0::TextScriptObjectd8c7e0 from TextScriptObjectd94160::TextScriptObjectd94160 (thirdparty/scaleform/GFxEditTextCharacter_d93fc0.h, MIT).
#pragma once

#include "GFxEditTextCharacter_d93fc0.h"

#include <cstddef>
#include <cstdint>

// Holds the weak proxy of a character.
class WeakReferenced8c7e0
{
public:
    // Takes the proxy of the character; without a character there is none.
    explicit WeakReferenced8c7e0(GFxASCharacter* a_character) : proxy(a_character ? a_character->GetWeakProxy() : nullptr) {}
    ~WeakReferenced8c7e0();  // declared only

    GWeakPtrProxy* proxy;  // 00
};

// The script object of a text field; it holds a weak proxy of the character.
class TextScriptObjectd8c7e0 : public GASObject
{
public:
    TextScriptObjectd8c7e0(GASGlobalContext* a_globalContext, GFxASCharacter* a_character);  // compared: 0xd8c7e0
    ~TextScriptObjectd8c7e0() override;

    WeakReferenced8c7e0 character;  // 68
    std::uint64_t       unk70;      // 70
};
static_assert(offsetof(TextScriptObjectd8c7e0, character) == 0x68, "TextScriptObjectd8c7e0::character offset");
static_assert(offsetof(TextScriptObjectd8c7e0, unk70) == 0x70, "TextScriptObjectd8c7e0::unk70 offset");
static_assert(sizeof(TextScriptObjectd8c7e0) == 0x78, "TextScriptObjectd8c7e0 size");

// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling decompilations, only for bodies that resemble these; the declarations of GFxSprite_d658f0.h; the pinned image listing).
// Code origin: drafted from the pinned image listing, except GPtr, which follows CommonLibSSE-NG (see "Adapted bodies" in the .cpp); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142200000_8_f4.cpp:1077 resembles DisplayObjContainer::CreateAndReplaceDisplayObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
// GFxMovieDef, GFxCharacterDef, GFxCharacterDef::CreateCharacter, GPtr, GPtr::~GPtr, GPtr::get, GPtr::operator->, a_id: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GFxMovieDefImpl, GFxCharacterHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// CharacterSource, CharacterSource::definition, CharacterSource::binding, GFxMovieDef::GetCharacterSourced7f720, DisplayRecordd651f0, DisplayRecordd651f0::characterId, GFxCharacterHandle::name, GASString::node, GASString::c_str, GASStringNode, GASStringNode::text, a_parent, a_binding, GPtr::GPtr, GPtr::pObject, a_object, g_format1a2c3f0: GUESS(low)
// GFxCharacterDef::Slot00 to GFxCharacterDef::Slot08, unk00: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxSprite_d658f0.h"

class GFxMovieDefImpl;

class GASStringNode
{

public:
    const char* text;  // 00
};

class GASString
{

public:
    // The characters.
    const char* c_str() const { return node->text; }

    GASStringNode* node;  // 00
};

class GFxCharacterHandle
{
public:
    std::uint64_t unk00[3];  // 00
    GASString     name;      // 18
};

// Partial view: only the slot that makes a character is named.
class GFxCharacterDef
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual GFxASCharacter* CreateCharacter(GFxASCharacter* a_parent, GFxResourceID a_id, GFxMovieDefImpl* a_binding);  // 09
};

// A character definition and the movie it is bound to.
struct CharacterSource
{
    GFxCharacterDef* definition;  // 00
    GFxMovieDefImpl* binding;     // 08
};

class GFxMovieDef
{
public:
    // guess: looks a character definition up by its number; the definition is null when there is none.
    CharacterSource GetCharacterSourced7f720(GFxResourceID a_id);
};

// Partial view of the record that says what to put on the display list.
struct DisplayRecordd651f0
{
    std::uint64_t unk00[0xB];   // 00
    GFxResourceID characterId;  // 58
};
static_assert(offsetof(DisplayRecordd651f0, characterId) == 0x58, "character id offset");

// Owns one reference to an object.
template <class T>
class GPtr
{
public:
    // Takes over the first reference of a new object, without adding one.
    explicit GPtr(T* a_object) : pObject(a_object) {}
    // Gives the reference back.
    ~GPtr()
    {
        if (pObject) {
            pObject->Release();
        }
    }

    // The object itself.
    T* get() const { return pObject; }
    // The object's members.
    T* operator->() const { return pObject; }

    T* pObject;  // 00
};

extern const char g_format1a2c3f0[];  // rva: 0x1a2c3f0

// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; community headers; sibling-build symbol names; Fallout 4 PDB names, the public Fallout 3 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_4_f4.cpp:6
// BGSTextureSet32dc60: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; a view of BGSTextureSet with its virtual functions, whose constructor is in unmapped/support/BGSTextureSet_32ce50.h
// BGSTextureSet::CreateNullTextureSet, TESForm::SetFormID, TESForm::SetFormEditorID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm32dc60::sourceFiles, formFlags, formID, inGameFormFlags, formType, TESBoundObject32dc60, boundMin, boundMax, textures, decalData, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// unk1B, unk1C: GUESS(low)
// TextureSetInterfaceBase, TextureSetSlot, TextureSetExtraBlock, unkCA, extraCC: GUESS(low); as in BGSTextureSet_32ce50.h, which declares the types
// TESForm32dc60, TESDataHandler32dc60, a_id, a_updateFile, a_editorId: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESDataHandler32dc60::Function1b6a70, a_form, a_size, g_nullTextureSet31dfaf0, g_dataHandler219ded8, g_editorId1836790, kFormContext32dc60, kNullTextureSetId, Slot00 to Slot37: GUESS(low) STANDIN
// AutoMemContext: declared in bscore/AutoMemContext.h
// MemoryManager: declared in bscore/MemoryManager.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "BGSTextureSet_32ce50.h"

// Partial view of a form.
class TESForm32dc60
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual bool SetFormEditorID(const char* a_editorId);  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void SetFormID(std::uint32_t a_id, bool a_updateFile);  // 38

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(offsetof(TESForm32dc60, formID) == 0x14, "TESForm32dc60::formID offset");
static_assert(offsetof(TESForm32dc60, formType) == 0x1A, "TESForm32dc60::formType offset");
static_assert(sizeof(TESForm32dc60) == 0x20, "TESForm32dc60 size");

// The bounds of a form's model.
class TESBoundObject32dc60 : public TESForm32dc60
{
public:
    std::int16_t boundMin[3];  // 20
    std::int16_t boundMax[3];  // 26
};
static_assert(sizeof(TESBoundObject32dc60) == 0x30, "TESBoundObject32dc60 size");

class BGSTextureSet32dc60 : public TESBoundObject32dc60, public TextureSetInterfaceBase
{
public:
    BGSTextureSet32dc60();  // callee at 0x32ce50

    static void CreateNullTextureSet();  // compared: 0x32dc60

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    TextureSetSlot       textures[8];  // 40
    void*                decalData;    // C0
    std::uint16_t        flags;        // C8
    std::uint16_t        unkCA;        // CA
    TextureSetExtraBlock extraCC;      // CC
};
static_assert(offsetof(BGSTextureSet32dc60, textures) == 0x40, "textures offset");
static_assert(offsetof(BGSTextureSet32dc60, decalData) == 0xC0, "decalData offset");
static_assert(offsetof(BGSTextureSet32dc60, extraCC) == 0xCC, "extraCC offset");
static_assert(sizeof(BGSTextureSet32dc60) == 0x130, "BGSTextureSet32dc60 size");

class TESDataHandler32dc60
{
public:
    bool Function1b6a70(TESForm32dc60* a_form);  // callee at 0x1b6a70
};

constexpr std::uint32_t kFormContext32dc60 = 0x65;  // the memory context that forms are made in, as in TESDataHandler_1baa00.cpp
constexpr std::uint32_t kNullTextureSetId = 0x28;  // the form id of the texture set without textures

extern BGSTextureSet32dc60*  g_nullTextureSet31dfaf0;  // data at 0x31dfaf0
extern TESDataHandler32dc60* g_dataHandler219ded8;     // data at 0x219ded8
extern const char            g_editorId1836790[];      // data at 0x1836790

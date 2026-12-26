// Source exposure: mixed (the pinned image listing; through BSFixedStringCS_14dd760.h, ScatterTableTraits_14a7760.h, BSTScatterTable.h and BSStorage.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names, New Vegas and Fallout 4 sibling sources and community headers).
// Code origin: original reconstruction written from the pinned image listing; the loader layout follows CompiledScriptLoader14a4130.h and Obj14aa4e0.h (this project, CC0-1.0), the binary storage follows BSStorage.h (this project, MIT), and the user-flag map follows ScatterTableTraits_14a7760.h (this project, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CompiledScriptLoader_14a50a0, ScriptErrorLogger_14a50a0, ScriptStore_14a50a0, ScriptStringTable_14a50a0, ScriptObject_14a50a0, ReadUserFlags, PostErrorAt, GetFileName, ReadString, g_errReadCount_14a50a0, g_errReadName_14a50a0, g_errReadFlag_14a50a0, errorHandler, scriptStore, stringTable, userFlags, data, size, count, unk00, a_object, a_out, a_place, a_message, a_severity, a_store, Slot06, Slot07: GUESS(low) STANDIN; partial views
// BSFixedString, BSFixedStringCS, BSTScatterTable, ScatterTableTraits_14a7760, NoOpPreviousValueFunctor, BSStorage, BSStorageDefs, ByteOrder: declared and labelled in BSFixedStringCS_14dd760.h, ScatterTableTraits_14a7760.h, BSTScatterTable.h, BSStorage.h and ByteOrder.h
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedStringCS_14dd760.h"
#include "../../bscore/BSStorage.h"
#include "ScatterTableTraits_14a7760.h"

extern const char g_errReadCount_14a50a0[];
extern const char g_errReadName_14a50a0[];
extern const char g_errReadFlag_14a50a0[];

// Error logger view exposing PostErrorAt at 0x1499f20.
class ScriptErrorLogger_14a50a0
{
public:
    void PostErrorAt(const char* a_place, const char* a_message, std::uint32_t a_severity);  // callee at 0x1499f20, declared only
};

// Binary stream view extending BSStorage with GetFileName at vtable slot 8 (0x40).
class ScriptStore_14a50a0 : public BSStorage
{
public:
    virtual void               Slot06();       // 06 (0x30)
    virtual void               Slot07();       // 07 (0x38)
    virtual const char* const& GetFileName();  // 08 (0x40)
};

// Script string table view exposing ReadString at 0x14aaa10.
class ScriptStringTable_14a50a0
{
public:
    bool ReadString(ScriptStore_14a50a0* a_store, BSFixedString& a_out);  // callee at 0x14aaa10, declared only

    void*         data;   // 00
    std::uint64_t size;   // 08
    std::uint32_t count;  // 10
};
static_assert(sizeof(ScriptStringTable_14a50a0) == 0x18, "ScriptStringTable_14a50a0 size");

// Destination script object holding the user-flag scatter table at offset 0x58.
class ScriptObject_14a50a0
{
public:
    std::uint8_t                                unk00[0x58];  // 00
    BSTScatterTable<ScatterTableTraits_14a7760> userFlags;    // 58
};
static_assert(offsetof(ScriptObject_14a50a0, userFlags) == 0x58, "ScriptObject_14a50a0::userFlags offset");

// Reads user-flag definitions from a compiled script store into a_object->userFlags.
class CompiledScriptLoader_14a50a0
{
public:
    virtual ~CompiledScriptLoader_14a50a0();  // 00

    bool ReadUserFlags(ScriptObject_14a50a0* a_object);  // compared: 0x14a50a0

    ScriptErrorLogger_14a50a0* errorHandler;  // 08
    ScriptStore_14a50a0*       scriptStore;   // 10
    ScriptStringTable_14a50a0  stringTable;   // 18
};
static_assert(offsetof(CompiledScriptLoader_14a50a0, errorHandler) == 0x08, "errorHandler offset");
static_assert(offsetof(CompiledScriptLoader_14a50a0, scriptStore) == 0x10, "scriptStore offset");
static_assert(offsetof(CompiledScriptLoader_14a50a0, stringTable) == 0x18, "stringTable offset");

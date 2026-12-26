// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via bscore/BSReadWriteLock.h; the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
// BSReadWriteLock, BSWriteLockGuard: from bscore/BSReadWriteLock.h, labelled there
// TESForm_1e6bd0, FormMap_1e6bd0, FormTable_1e6bd0, FormIDSource_1e6bd0: GUESS(low) STANDIN
// Remove_1e7fb0, Insert_1e73b0, UpdateMinTempFormId_1bd9f0, g_unk_21a3808, g_unk_21a3c98, g_unk_219ded8, kMemoryContext, kTemporaryIDBit, IsTemporary, flags, id, table, unk00, unk08, unk18, a_id, a_key, a_out, a_value, a_replaced: GUESS(low)
// SetFormID, a_updateFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSReadWriteLock.h"

struct TESForm_1e6bd0;

// guess: the table that maps identifiers to their forms.
struct FormTable_1e6bd0
{
    bool Insert_1e73b0(const std::uint32_t& a_key, TESForm_1e6bd0* const& a_value, bool* a_replaced);
};

struct FormMap_1e6bd0
{
    bool Remove_1e7fb0(const std::uint32_t& a_key, TESForm_1e6bd0** a_out);

    std::uint8_t unk00[0x8];
    FormTable_1e6bd0 table;  // 08
};

// guess: hands out new identifiers.
struct FormIDSource_1e6bd0
{
    // Lowers the smallest temporary identifier when a_id is below it, as in unmapped/support/Obj1bd9f0.h.
    void UpdateMinTempFormId_1bd9f0(std::uint32_t a_id);
};

extern FormMap_1e6bd0* g_unk_21a3808;
extern BSReadWriteLock g_unk_21a3c98;
extern FormIDSource_1e6bd0* g_unk_219ded8;

// Partial view of a form.
struct TESForm_1e6bd0
{
    virtual ~TESForm_1e6bd0();  // 00
    static constexpr std::uint32_t kMemoryContext = 0x65;
    static constexpr std::uint32_t kTemporaryIDBit = 14;

    bool IsTemporary() const { return (flags >> kTemporaryIDBit) & 1; }

    void SetFormID(std::uint32_t a_id, bool a_updateFile);

    std::uint8_t unk08[0x8];  // 08
    std::uint32_t flags;  // 10
    std::uint32_t id;     // 14
    std::uint8_t unk18[0x8];
};

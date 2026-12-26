// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations labelled below and through the included headers).
// Code origin: written from the pinned image listing on the merged stand-ins of the included headers; the base class and the block-array wrapper follow reconstruction/thirdparty/scaleform/Ownere182f0_e182f0.h on contrib/batch-54 (pull request 4096, commit 7d97c9fb04, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxFontDataCompactedGfx, GFxFontDataCompactedSwf: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names the two destructors, the layouts are guesses
// FontDatae18950, FontDatae18950::~FontDatae18950, BlockArraye18950, BlockArraye18950::~BlockArraye18950: STANDIN GUESS(low)
// GPtr, GPtr::~GPtr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pObject, unk08, owner, glyphData, blocks, unk30, unk38, nested, unkA0: GUESS(low)
// CountedCore, HeapBuffer, BufferOwnere18560, Obje18070, GRefCountNTSImpl: from HeapBuffer_dcd060.h, unmapped/support/Obje18070.h and GRefCountNTSImpl.h, labelled there
#pragma once

#include "../../unmapped/support/Obje18070.h"
#include "GRefCountNTSImpl.h"
#include "HeapBuffer_dcd060.h"

#include <cstddef>
#include <cstdint>

// Holds one counted reference.
template <class T>
class GPtr
{
public:
    // Drops the reference.
    ~GPtr()
    {
        if (pObject) {
            pObject->Release();
        }
    }

    T* pObject;  // 00
};

// The base that the two compacted fonts share.
class FontDatae18950 : public CountedCore
{
public:
    // Nothing of its own to release.
    ~FontDatae18950() override {}

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(FontDatae18950) == 0x20, "FontDatae18950 size");

// A block array that empties itself.
class BlockArraye18950 : public Obje18070
{
public:
    // Frees every block and the array.
    ~BlockArraye18950() { Functione18070(); }
};

// Font data that is read from one block of memory.
class GFxFontDataCompactedGfx : public FontDatae18950
{
public:
    GFxFontDataCompactedGfx();

    // Nothing of its own to do: the members release what they hold.
    ~GFxFontDataCompactedGfx() override {}

    GPtr<GRefCountNTSImpl> owner;      // 20
    HeapBuffer             glyphData;  // 28
    std::uint64_t          unk30;      // 30
    std::uint64_t          unk38;      // 38
    BufferOwnere18560      nested;     // 40, or the like-shaped BufferOwnere185d0; the listing does not tell them apart
};
static_assert(offsetof(GFxFontDataCompactedGfx, owner) == 0x20, "owner offset");
static_assert(offsetof(GFxFontDataCompactedGfx, glyphData) == 0x28, "glyphData offset");
static_assert(offsetof(GFxFontDataCompactedGfx, nested) == 0x40, "nested offset");
static_assert(sizeof(GFxFontDataCompactedGfx) == 0x98, "the size the deleting destructor gives");

// Font data that is kept in blocks. The merged GFxFontDataCompactedSwf_e1b0e0.h has a
// view of this class for one accessor, without a base class; it cannot serve a destructor.
class GFxFontDataCompactedSwf : public FontDatae18950
{
public:
    GFxFontDataCompactedSwf();

    // Nothing of its own to do: the members release what they hold.
    ~GFxFontDataCompactedSwf() override {}

    GPtr<GRefCountNTSImpl> owner;   // 20
    BlockArraye18950       blocks;  // 28
    BufferOwnere18560      nested;  // 48, or the like-shaped BufferOwnere185d0
    std::uint64_t          unkA0;   // A0
};
static_assert(offsetof(GFxFontDataCompactedSwf, owner) == 0x20, "owner offset");
static_assert(offsetof(GFxFontDataCompactedSwf, blocks) == 0x28, "blocks offset");
static_assert(offsetof(GFxFontDataCompactedSwf, nested) == 0x48, "nested offset");
static_assert(sizeof(GFxFontDataCompactedSwf) == 0xA8, "the size the deleting destructor gives");

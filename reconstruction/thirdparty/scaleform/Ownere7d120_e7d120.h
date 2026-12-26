// Source exposure: mixed (the pinned image listing; one CrashLogger PDB name through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GRefCountImplCore: from thirdparty/scaleform/GFxTextKeyMap_d8dd10.h, labelled there
// Ownere7d120, Ownere7d120::Ownere7d120, Ownere7d120::~Ownere7d120, unk10, unk18, unk20, unk28, unk30, unk50, unk70, unk90, unk98, unkB8, unkD8: STANDIN GUESS(low); the class is not identified, the split into members follows its deleting destructor at 0xe7d5e0
// SourcePointere7d120, SourcePointere7d120::SourcePointere7d120, source, a_source: STANDIN GUESS(low)
// BlockListe7d120, BlockListe7d120::BlockListe7d120, unk00, count, items, TablePointere7d120, TablePointere7d120::TablePointere7d120, table: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxTextKeyMap_d8dd10.h"

// A pointer to what the object reads or allocates from (a guess).
struct SourcePointere7d120
{
    // Remembers the source.
    explicit SourcePointere7d120(void* a_source) : source(a_source) {}

    void* source;  // 00
};

// A list of heap blocks. The merged Obje7d1d0 and Obje7d260 free two of these lists, but have no constructor.
struct BlockListe7d120
{
    // Starts without blocks.
    BlockListe7d120() : unk00(0), count(0), unk10(0), items(nullptr) {}

    std::uint64_t unk00;  // 00
    std::uint64_t count;  // 08
    std::uint64_t unk10;  // 10
    void**        items;  // 18
};

// A hash set without a table at first.
struct TablePointere7d120
{
    // Starts without a table.
    TablePointere7d120() : table(nullptr) {}

    void* table;  // 00
};

// A counted object that a font loader builds on its stack (a guess from its one caller).
class Ownere7d120 : public GRefCountImplCore
{
public:
    explicit Ownere7d120(void* a_source);  // compared: 0xe7d120
    ~Ownere7d120() override;

    SourcePointere7d120 unk10;    // 10
    SourcePointere7d120 unk18;    // 18
    TablePointere7d120  unk20;    // 20
    TablePointere7d120  unk28;    // 28
    BlockListe7d120     unk30;    // 30
    BlockListe7d120     unk50;    // 50
    BlockListe7d120     unk70;    // 70
    TablePointere7d120  unk90;    // 90
    BlockListe7d120     unk98;    // 98
    BlockListe7d120     unkB8;    // B8
    std::uint64_t       unkD8[2];  // D8, not set by the constructor
};
static_assert(offsetof(Ownere7d120, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(Ownere7d120, unk30) == 0x30, "unk30 offset");
static_assert(offsetof(Ownere7d120, unk90) == 0x90, "unk90 offset");
static_assert(offsetof(Ownere7d120, unkB8) == 0xB8, "unkB8 offset");
static_assert(sizeof(Ownere7d120) == 0xE8, "the size the deleting destructor at 0xe7d5e0 gives");

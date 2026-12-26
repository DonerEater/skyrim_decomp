// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Key_ec8b10, Output_ec8b10, Entry_ec8b10, Node_ec8b10, PathEntry_ec8b10, CursorBase_ec8b10, Cursor_ec8b10, Searcher_ec8b10, Tree_ec8b10, LockGuard_ec8b10, LockedCursor_ec8b10: STANDIN GUESS(low)
// g_tree_ec8b10, Open_ec87d0, Seek_ecb020, Functionec8b10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Key_ec8b10;
struct Output_ec8b10;
struct Entry_ec8b10;
struct Tree_ec8b10;

struct Node_ec8b10
{
    Entry_ec8b10* entries00[0x7F];  // 000
    std::uint32_t unk3F8;           // 3F8
    std::uint32_t count3FC;         // 3FC
};
static_assert(offsetof(Node_ec8b10, count3FC) == 0x3FC, "Node_ec8b10::count3FC offset");

class PathEntry_ec8b10
{
public:
    ~PathEntry_ec8b10();  // external: 0xeca210

    Node_ec8b10*  node00;  // 00
    std::uint64_t unk08;   // 08
};
static_assert(sizeof(PathEntry_ec8b10) == 0x10, "PathEntry_ec8b10 size");

class CursorBase_ec8b10
{
public:
    CursorBase_ec8b10();  // external: 0xec9bc0

    void Open_ec87d0(Entry_ec8b10* a_entry, Output_ec8b10* a_out, std::uint32_t* a_state);  // external: 0xec87d0

    PathEntry_ec8b10 levels00[8];   // 00
    std::uint32_t    indices80[8];  // 80
    std::uint32_t    depthA0;       // A0
    Entry_ec8b10*    currentA8;     // A8
};
static_assert(offsetof(CursorBase_ec8b10, indices80) == 0x80, "CursorBase_ec8b10::indices80 offset");
static_assert(offsetof(CursorBase_ec8b10, depthA0) == 0xA0, "CursorBase_ec8b10::depthA0 offset");
static_assert(offsetof(CursorBase_ec8b10, currentA8) == 0xA8, "CursorBase_ec8b10::currentA8 offset");
static_assert(sizeof(CursorBase_ec8b10) == 0xB0, "CursorBase_ec8b10 size");

struct Cursor_ec8b10
{
    CursorBase_ec8b10 base00;  // 00
};
static_assert(sizeof(Cursor_ec8b10) == 0xB0, "Cursor_ec8b10 size");

struct Searcher_ec8b10
{
    bool Seek_ecb020(CursorBase_ec8b10* a_cursor, const Key_ec8b10* a_key);  // external: 0xecb020

    std::uint8_t  unk00[0x1C];  // 00
    std::uint32_t depth1C;      // 1C
};
static_assert(offsetof(Searcher_ec8b10, depth1C) == 0x1C, "Searcher_ec8b10::depth1C offset");

struct Tree_ec8b10
{
    std::uint8_t    unk00[0x10];  // 00
    Searcher_ec8b10 searcher10;   // 10
};
static_assert(offsetof(Tree_ec8b10, searcher10) == 0x10, "Tree_ec8b10::searcher10 offset");

class LockGuard_ec8b10
{
public:
    LockGuard_ec8b10(Tree_ec8b10* a_tree);  // external: 0xed7810
    ~LockGuard_ec8b10();                    // external: 0xed7840

    Tree_ec8b10* owner00;  // 00
};
static_assert(sizeof(LockGuard_ec8b10) == 0x08, "LockGuard_ec8b10 size");

class LockedCursor_ec8b10
{
public:
    LockedCursor_ec8b10(Tree_ec8b10* a_tree) : lock00(a_tree), cursor08(), treeB8(a_tree) {}

    ~LockedCursor_ec8b10()
    {
        if (cursor08.base00.depthA0 != 0) {
            std::uint32_t i = cursor08.base00.depthA0 - 1;
            do {
                cursor08.base00.levels00[i].unk08 = 0;
                cursor08.base00.indices80[i] = 0;
            } while (i-- != 0);
            cursor08.base00.depthA0 = 0;
        }
        cursor08.base00.currentA8 = nullptr;
    }

    LockGuard_ec8b10 lock00;    // 00
    Cursor_ec8b10    cursor08;  // 08
    Tree_ec8b10*     treeB8;    // B8
};
static_assert(offsetof(LockedCursor_ec8b10, treeB8) == 0xB8, "LockedCursor_ec8b10::treeB8 offset");
static_assert(sizeof(LockedCursor_ec8b10) == 0xC0, "LockedCursor_ec8b10 size");

extern Tree_ec8b10* g_tree_ec8b10;  // external: 0x331b4c0

bool Functionec8b10(const Key_ec8b10* a_key, Output_ec8b10* a_out);  // compared: 0xec8b10

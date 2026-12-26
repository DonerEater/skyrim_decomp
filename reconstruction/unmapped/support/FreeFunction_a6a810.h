// Source exposure: mixed (the pinned image listing; community and symbol-file declarations through the included bscore/MemoryManager.h).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, Lista769b0, Functiona769b0: declared and labelled in included headers
// Functiona6a810, g_dir_a6a810, g_fmt_a6a810, g_emptyStr_a6a810, FixedPolicy_a6a810, FixedString_a6a810, Store_a6a810, Owner_a6a810: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "bscore/MemoryManager.h"
#include "unmapped/support/FreeFunction_a769b0.h"

extern const char g_dir_a6a810[];       // global: 0x332df60
extern const char g_fmt_a6a810[];       // global: 0x19b3648
extern const char g_emptyStr_a6a810[];  // global: 0x1b58020

struct FixedPolicy_a6a810 {
    void Deallocate(char*& text) { text = nullptr; }

    char buffer00[260];
};

struct FixedString_a6a810 : FixedPolicy_a6a810 {
    FixedString_a6a810() : text108(nullptr), length110(0u), capacity112(0u) {}
    ~FixedString_a6a810()
    {
        if (text108 != nullptr) {
            Deallocate(text108);
        }
    }

    int Format(const char* fmt, ...);  // callee: 0x1c9390
    const char* QString() const { return text108 != nullptr ? text108 : g_emptyStr_a6a810; }

    char* text108;
    std::uint16_t length110;
    std::uint16_t capacity112;
};
static_assert(offsetof(FixedString_a6a810, text108) == 0x108, "FixedString_a6a810::text108 offset");
static_assert(sizeof(FixedString_a6a810) == 0x118, "FixedString_a6a810 size");

struct Store_a6a810 {
    static void* operator new(std::size_t size) { return MemoryManager::Instance().Allocate(size, 0, false); }
    static void operator delete(void* memory, std::size_t size);  // callee: 0x15a743c

    explicit Store_a6a810(const char* path);  // callee: 0xa6caa0
    ~Store_a6a810();                          // callee: 0xa6cb10

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint64_t unk68;
    std::uint64_t unk70;
    std::uint64_t unk78;
    std::uint64_t unk80;
    std::uint64_t unk88;
    std::uint64_t unk90;
    std::uint64_t unk98;
    std::uint64_t unkA0;
    std::uint64_t unkA8;
    std::uint64_t unkB0;
    std::uint64_t unkB8;
    std::uint64_t unkC0;
    std::uint64_t unkC8;
    std::uint64_t unkD0;
    std::uint64_t unkD8;
    std::uint64_t unkE0;
    std::uint64_t unkE8;
    std::uint64_t unkF0;
    std::uint64_t unkF8;
    std::uint64_t unk100;
    void* link108;
    std::uint32_t count110;
    std::uint32_t unk114;
    void* pairFirst118;
    void* pairSecond120;
    std::uint64_t unk128;
};
static_assert(sizeof(Store_a6a810) == 0x130, "Store_a6a810 size");

struct Owner_a6a810 {
    std::uint64_t unk00;
    std::unique_ptr<Store_a6a810> store08;
    Lista769b0 list10;
    Lista769b0 list28;
};
static_assert(offsetof(Owner_a6a810, store08) == 0x08, "Owner_a6a810::store08 offset");
static_assert(offsetof(Owner_a6a810, list10) == 0x10, "Owner_a6a810::list10 offset");
static_assert(offsetof(Owner_a6a810, list28) == 0x28, "Owner_a6a810::list28 offset");

void Functiona6a810(Owner_a6a810* owner);  // compared: 0xa6a810

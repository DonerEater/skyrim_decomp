// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: written from the pinned image listing; the base class is that of the merged unit skyrim/interface/UI_bar_1607070, included unchanged.
// SPDX-License-Identifier: CC0-1.0
// LoadOrderEntry: STANDIN EXE_RTTI; a partial class, its base UI_element is certain from the same type information
// LoadOrderEntry::LoadOrderEntry: CRASHLOGGER_PDB(59818@2026.10.24); listed as LoadOrderEntry::ctor
// LoadOrderEntry::~LoadOrderEntry: CRASHLOGGER_PDB(59818@2026.10.24)
// IconRef1601950: GUESS(low) STANDIN; what the pointer refers to is unknown
// object, kEntryKind, elementKind, unk54, unk58, unk88, unk90, unk98, content, ownsContent, icon, unkB8, unkC0, unkC8, unkD0, unkD8, a_parent: GUESS(low)
// UI_element, UIRect1607070: from skyrim/interface/UI_bar_1607070.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/interface/UI_bar_1607070.h"

// A pointer to a counted object. It has no destructor here: the count is only given back in LoadOrderEntry's own destructor, which this unit
// does not define.
struct IconRef1601950
{
    // Starts empty.
    IconRef1601950() : object(nullptr) {}

    void* object;  // 00
};
static_assert(sizeof(IconRef1601950) == 0x8, "IconRef1601950 size");

// One row of the load order list.
class LoadOrderEntry : public UI_element
{
public:
    // guess: the kind that a row reports about itself.
    static constexpr std::uint32_t kEntryKind = 3;

    explicit LoadOrderEntry(UI_element* a_parent);  // compared: 0x1601950
    ~LoadOrderEntry() override;                     // callee at 0x1600d50, declared only

    std::uint32_t  elementKind;   // 50
    std::uint32_t  unk54;         // 54
    std::uint64_t  unk58[6];      // 58
    std::uint64_t  unk88;         // 88
    std::uint64_t  unk90;         // 90
    bool           unk98;         // 98
    void*          content;       // A0, the destructor deletes it when ownsContent is set
    bool           ownsContent;   // A8
    IconRef1601950 icon;          // B0
    std::uint64_t  unkB8;         // B8
    std::uint64_t  unkC0;         // C0
    std::uint64_t  unkC8;         // C8
    std::uint64_t  unkD0;         // D0
    bool           unkD8;         // D8
};
static_assert(offsetof(LoadOrderEntry, elementKind) == 0x50, "LoadOrderEntry::elementKind offset");
static_assert(offsetof(LoadOrderEntry, unk88) == 0x88, "LoadOrderEntry::unk88 offset");
static_assert(offsetof(LoadOrderEntry, unk98) == 0x98, "LoadOrderEntry::unk98 offset");
static_assert(offsetof(LoadOrderEntry, content) == 0xA0, "LoadOrderEntry::content offset");
static_assert(offsetof(LoadOrderEntry, ownsContent) == 0xA8, "LoadOrderEntry::ownsContent offset");
static_assert(offsetof(LoadOrderEntry, icon) == 0xB0, "LoadOrderEntry::icon offset");
static_assert(offsetof(LoadOrderEntry, unkD8) == 0xD8, "LoadOrderEntry::unkD8 offset");
static_assert(sizeof(LoadOrderEntry) == 0xE0, "the size that the deleting destructor at 0x137020 frees");

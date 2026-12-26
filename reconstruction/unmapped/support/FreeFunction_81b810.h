// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: declared and labelled in skyrim_shared/refs/BSPointerHandleLookup.h
// Pos_81b810, FormBase_81b810, Actor_81b810, Entry_81b810, Group_81b810, DistSq_2a0ef0, Function81b810: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct Pos_81b810 {
    float x;
    float y;
    float z;
    std::uint32_t unk0C;
    std::uint64_t unk10;
};
static_assert(sizeof(Pos_81b810) == 0x18, "Pos_81b810 size");

struct FormBase_81b810 {
    virtual ~FormBase_81b810();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(FormBase_81b810) == 0x20, "FormBase_81b810 size");

struct Actor_81b810 : FormBase_81b810, BSHandleRefObject {
    Pos_81b810* GetPos_2f0b70(Pos_81b810* out);
    bool EngagingInCombat_6c9870();
};

struct Entry_81b810 {
    BSPointerHandle<Actor_81b810> handle00;
    std::uint32_t unk04;
    std::uint32_t unk08;
};
static_assert(sizeof(Entry_81b810) == 0x0C, "Entry_81b810 size");

struct Group_81b810 {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    Entry_81b810* entries20;
    std::uint64_t unk28;
    std::uint32_t count30;
};
static_assert(offsetof(Group_81b810, entries20) == 0x20, "Group_81b810 entries20 offset");
static_assert(offsetof(Group_81b810, count30) == 0x30, "Group_81b810 count30 offset");

float DistSq_2a0ef0(const Pos_81b810* a, const Pos_81b810* b);

Actor_81b810* Function81b810(Group_81b810* self, Actor_81b810* refActor, float maxDist);  // compared: 0x81b810

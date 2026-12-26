// Source exposure: mixed (community declarations through the included header skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing; handle lookup uses the merged header skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Function81b5a0, AreaLocation_81b5a0, FormHead_81b5a0, Actor_81b5a0, ActorHandlePtr_81b5a0, TargetEntry_81b5a0, Group_81b5a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct AreaLocation_81b5a0 {
    float GetDistanceSq(const AreaLocation_81b5a0& other) const;  // callee: 0x2a0ef0

    float x00;
    float y04;
    float z08;
    std::uint32_t unk0C;
    void* space10;
};
static_assert(sizeof(AreaLocation_81b5a0) == 0x18, "AreaLocation_81b5a0 size");

struct FormHead_81b5a0 {
    virtual ~FormHead_81b5a0();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(FormHead_81b5a0) == 0x20, "FormHead_81b5a0 size");

struct Actor_81b5a0 : FormHead_81b5a0, BSHandleRefObject {
    AreaLocation_81b5a0 GetLocation() const;  // callee: 0x2f0b70
};

using ActorHandlePtr_81b5a0 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor_81b5a0>>;

struct TargetEntry_81b5a0 {
    BSPointerHandle<Actor_81b5a0> handle00;
    std::uint32_t unk04;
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
    std::uint32_t unkA0;
    std::uint16_t unkA4;
    std::uint8_t flagsA6;
    std::uint8_t unkA7;
};
static_assert(offsetof(TargetEntry_81b5a0, flagsA6) == 0xA6, "TargetEntry_81b5a0::flagsA6 offset");
static_assert(sizeof(TargetEntry_81b5a0) == 0xA8, "TargetEntry_81b5a0 size");

struct Group_81b5a0 {
    std::uint64_t unk00;
    TargetEntry_81b5a0* entries08;
    std::uint64_t unk10;
    std::uint32_t count18;
};
static_assert(offsetof(Group_81b5a0, entries08) == 0x08, "Group_81b5a0::entries08 offset");
static_assert(offsetof(Group_81b5a0, count18) == 0x18, "Group_81b5a0::count18 offset");

Actor_81b5a0* Function81b5a0(const Group_81b5a0* group, const AreaLocation_81b5a0* origin,
                             float radius, bool requireFlag);  // compared: 0x81b5a0

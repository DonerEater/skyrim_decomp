// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: written from the pinned image listing; OfflineLoadOrder has the members of the merged skyrim/interface/OfflineLoadOrder.h
// SPDX-License-Identifier: CC0-1.0
// OfflineLoadOrder, LoadOrder: EXE_RTTI STANDIN; the classes whose tables hold the two functions, in slot 0x4. Declared again: the merged OfflineLoadOrder.h ends before the panel at 0x90 and has a plain number at 0x74; the merged headers of LoadOrder, LoadOrder_1330c0.h and LoadOrder_15f7a00.h, have no slot 0x4 and leave the members read here untyped
// OfflineLoadOrder::HitTest, list, focus, unk78, description: GUESS(low); as in the merged OfflineLoadOrder.h
// LoadOrder::HitTest, usesOtherPanel, unk75, unk88, otherPanel, unk70, unk89, sidePanel, unkA0, kHitBar, kHitSidePanel: GUESS(low); offsets from the image, purposes guessed from the hit test
// Function1602a20, a_list, a_point, a_hit: GUESS(low); the callee at 0x1602a20, whose merged unit names no owner either
// UI_page, bar, manager, UI_element, UIPoint, UIHit, LoadOrderBox, DescriptionBox: from the headers included below, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "DescriptionBox.h"
#include "LoadOrderBox.h"
#include "UI_page.h"

// What a page writes into UIHit::unk10 for a hit on its bar or on the panel at its side.
constexpr std::int32_t kHitBar = 1;
constexpr std::int32_t kHitSidePanel = 3;

// guess: a second hit test of the list. A free function, because the included LoadOrderBox.h does not declare it.
bool Function1602a20(LoadOrderBox* a_list, const UIPoint& a_point, UIHit* a_hit);  // callee at 0x1602a20

// The load order page while the online store is out of reach.
class OfflineLoadOrder : public UI_page
{
public:
    bool HitTest(const UIPoint& a_point, UIHit* a_hit) override;  // compared: 0x15def90

    LoadOrderBox*   list;            // 68
    std::int32_t    focus;           // 70
    bool            usesOtherPanel;  // 74
    std::uint8_t    unk75[0x3];      // 75
    std::uint64_t   unk78;           // 78
    DescriptionBox* description;     // 80
    std::uint64_t   unk88;           // 88
    UI_element*     otherPanel;      // 90
};
static_assert(offsetof(OfflineLoadOrder, list) == 0x68, "OfflineLoadOrder::list offset");
static_assert(offsetof(OfflineLoadOrder, usesOtherPanel) == 0x74, "OfflineLoadOrder::usesOtherPanel offset");
static_assert(offsetof(OfflineLoadOrder, description) == 0x80, "OfflineLoadOrder::description offset");
static_assert(offsetof(OfflineLoadOrder, otherPanel) == 0x90, "OfflineLoadOrder::otherPanel offset");

// The load order page.
class LoadOrder : public UI_page
{
public:
    bool HitTest(const UIPoint& a_point, UIHit* a_hit) override;  // compared: 0x15f6600

    LoadOrderBox* list;            // 68
    std::uint64_t unk70[0x3];      // 70
    bool          usesOtherPanel;  // 88
    std::uint8_t  unk89[0xF];      // 89
    UI_element*   sidePanel;       // 98
    std::uint64_t unkA0;           // A0
    UI_element*   otherPanel;      // A8
};
static_assert(offsetof(LoadOrder, list) == 0x68, "LoadOrder::list offset");
static_assert(offsetof(LoadOrder, usesOtherPanel) == 0x88, "LoadOrder::usesOtherPanel offset");
static_assert(offsetof(LoadOrder, sidePanel) == 0x98, "LoadOrder::sidePanel offset");
static_assert(offsetof(LoadOrder, otherPanel) == 0xA8, "LoadOrder::otherPanel offset");

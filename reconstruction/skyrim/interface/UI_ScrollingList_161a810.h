// Source exposure: binary-analysis (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// UI_ScrollingList, UI_element: STANDIN EXE_RTTI; UI_ScrollingList derives from UI_element, only the slots and members the compared code needs are named
// UI_listEntry: STANDIN GUESS(low); the image has a class of this name with this many virtual slots, but that the list holds it is a guess
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot1A, Slot1B: GUESS(low); virtual slots whose names are unknown
// StepBack, ActivateSelected, IndexOf, a_entry, i, kNotFound: GUESS(low)
// unk08, unk50, selected, unk84, entries: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

// The merged UI_bar_1607070.h declares this class with its destructor as the only virtual function; the calls here need the later slots.
class UI_element
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D

    std::uint8_t unk08[0x48];  // 08
};
static_assert(sizeof(UI_element) == 0x50, "UI_element size");

// An entry of the list. Partial view with the slots that the calls need; the merged UI_listEntry_1452c0.h gives the full size, 0x148, but
// only the destructor.
class UI_listEntry : public UI_element
{
public:
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
};

// The merged UI_ScrollingList_161a890 has neither a base class nor the entry list, and UI_ScrollingList_161b5e0
// has no slots after the destructor, so this unit declares its own view of the class.
class UI_ScrollingList : public UI_element
{
public:
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void StepBack();  // 19, compared in the merged unit for 0x161a890
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void ActivateSelected();  // 1C, compared: 0x161a810

    std::int32_t IndexOf(const UI_listEntry* a_entry) const;  // compared: 0x161b390

    // What IndexOf returns for an entry that is not in the list.
    static constexpr std::int32_t kNotFound = -2;

    std::uint8_t unk50[0x30];            // 50
    std::int32_t selected;               // 80
    std::uint8_t unk84[0x1C];            // 84
    std::vector<UI_listEntry*> entries;  // A0
};
static_assert(offsetof(UI_ScrollingList, selected) == 0x80, "UI_ScrollingList::selected offset");
static_assert(offsetof(UI_ScrollingList, entries) == 0xA0, "UI_ScrollingList::entries offset");

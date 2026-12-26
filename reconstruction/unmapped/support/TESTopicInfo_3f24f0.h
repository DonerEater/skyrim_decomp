// Source exposure: mixed (names and declarations from the sibling decompilation; unmapped/leaves/Unk1e6bb0_1e6bb0.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TESTopicInfo_3f24f0::Function3f24f0.
// bBelongs, pTopic: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// BelongsInGroup, pParentTopic, form, flags, iFormID, apGroupFORM, abAllowParentGroups, abCurrentOnly: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// TESTopicInfo_3f24f0: STANDIN GUESS(low); partial view of TESTopicInfo (skyrim_shared/dialogue/TESTopicInfo.h), which lacks this function
// TESForm_3f24f0: STANDIN GUESS(low); partial view of TESForm (bsscript/TESForm.h), which lacks this signature
// FORM_3f24f0: STANDIN GUESS(low); partial view of FORM (skyrim_shared/forms/TESFile.h), which lacks these members
// TESTopic_3f24f0: STANDIN GUESS(low); partial view of TESTopic (skyrim_shared/dialogue/TESTopic.h), which lacks this use
// Unk1e6bb0, Unk1e6bb0::Function1e6bb0: from unmapped/leaves/Unk1e6bb0_1e6bb0.h, labelled there
// TESTopicInfo_3f24f0::Function3f24f0, g_value_2078250, unk04, unk08, Unk_00 to Unk_2F: GUESS(low); names chosen here: names with an address, unk and Unk_ names say the place, the others the use
// Placement of pParentTopic and the group form members and slot 30: OBSERVED
#pragma once

#include "../../unmapped/leaves/Unk1e6bb0_1e6bb0.h"

#include <cstddef>
#include <cstdint>

struct FORM_3f24f0;

// Partial view of TESForm: its table up to the group test.
class TESForm_3f24f0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual bool BelongsInGroup(FORM_3f24f0* apGroupFORM, bool abAllowParentGroups, bool abCurrentOnly);  // 30

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(TESForm_3f24f0) == 0x20, "TESForm_3f24f0 size");

// Partial view of FORM: form, flags and iFormID (guess: a group header's signature, label and type).
struct FORM_3f24f0
{
    std::uint32_t form;     // 00
    std::uint32_t unk04;    // 04
    std::uint32_t flags;    // 08
    std::uint32_t iFormID;  // 0C
};

// Partial view of TESTopic.
class TESTopic_3f24f0 : public TESForm_3f24f0
{};

// Partial view of TESTopicInfo: its parent topic.
class TESTopicInfo_3f24f0 : public TESForm_3f24f0
{
public:
    // For a group with the matching signature and a parent topic, asks the topic when parent groups are allowed, then also accepts a group of type 7 whose label passes the topic's test; returns false otherwise.
    bool Function3f24f0(FORM_3f24f0* apGroupFORM, bool abAllowParentGroups, bool abCurrentOnly);

    TESTopic_3f24f0* pParentTopic;  // 20
};

// declared only, rva: 0x2078250
extern std::uint32_t g_value_2078250;

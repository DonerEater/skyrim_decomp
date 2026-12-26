// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; BGSBodyPartData_38b5d0.h, TESWorldSpace_30db60.h and TES_1a2520.h; skyrim/controls/TESDataHandler_1c3680.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140280000_b_o2.cpp:85
// Adapted bodies: Function24f6a0, from src/f4staging/f4blk_140280000_b_o2.cpp (0x14028b620) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dad3c0.cpp:228 resembles TestFlagBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm, GetFile, AddCompileIndex, LookupByID, SetInitialized, formFlags, FormID, TESFile: from skyrim_shared/actors/BGSBodyPartData_38b5d0.h, labelled there
// TESWorldSpace, Function30dc50: from skyrim_shared/world/TESWorldSpace_30db60.h, labelled there
// g_dataHandler219ded8, TESDataHandler, loadingFiles: from bsmain/TES_1a2520.h and skyrim/controls/TESDataHandler_1c3680.h, labelled there
// FormListener, OnFormInit, a_form: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESRegion_24f6a0: GUESS(low) STANDIN; partial view of TESRegion (unmapped/support/TESRegion_24f5f0.h), which lacks this function
// unk28, Function24f6a0, kInitializedBit, kNotifyBit, a_flags, a_bit: GUESS(low)
// ListenerNode, item, next, formID, node: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// listeners, worldSpace, worldSpaceID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
// form: GUESS(low); the momusdigital/f4_decomp code that the .cpp names has no such name
// TestFlagBit: GUESS(low)
// Unk_00, Unk_01, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/actors/BGSBodyPartData_38b5d0.h"
#include "../../skyrim_shared/world/TESWorldSpace_30db60.h"
#include "../../bsmain/TES_1a2520.h"
#include "../../skyrim/controls/TESDataHandler_1c3680.h"

// Form flag bit indexes the code tests.
constexpr std::uint32_t kInitializedBit = 3;
constexpr std::uint32_t kNotifyBit = 6;

// Whether the given bit of the flags is set.
inline bool TestFlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// An object told about the form; the third slot takes it.
class FormListener
{
public:
    virtual void Unk_00();                          // 00
    virtual void Unk_01();                          // 01
    virtual void OnFormInit(TESForm* a_form);       // 02
};

struct ListenerNode
{
    FormListener* item;  // 00
    ListenerNode* next;  // 08
};

class TESRegion_24f6a0 : public TESForm
{
public:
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
    // Unless the form is already initialized: looks the stored world space ID up, notifies the listeners and marks the form initialized.
    virtual void Function24f6a0();  // 13

    ListenerNode* listeners;  // 20
    void* unk28;              // 28
    // The slot holds the form ID until Function24f6a0 has looked the world space up.
    union
    {
        TESWorldSpace* worldSpace;  // 30
        FormID worldSpaceID;        // 30
    };
};
static_assert(offsetof(TESRegion_24f6a0, listeners) == 0x20, "listener list");
static_assert(offsetof(TESRegion_24f6a0, worldSpace) == 0x30, "world space");

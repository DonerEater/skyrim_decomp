// Source exposure: mixed (sibling sources; community declarations; the image's run-time type information; the pinned image listing; CrashLogger PDB names; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing; the list walk is adapted from the cited sibling body of InitChildActivates; class views from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_1_f4.cpp:107
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_a_o2.cpp:819
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_d_o2.cpp:879
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_e_f4.cpp:371
// REF_ACTIVATE_DATA, REF_ACTIVATE_DATA::activateRef, REF_ACTIVATE_DATA::activateDelay, ActivateParentID, ExtraMissingRefIDs::IDs, ExtraMissingRefIDs::numIDs, ExtraMissingRefIDs::unk1C: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ExtraMissingRefIDs, AddExtraMissingRefIDFunctor: EXE_RTTI STANDIN; the second functor is in an unnamed namespace there
// TESObjectREFRDef::ILinkedReferenceFunctor::Func1, AddExtraMissingRefIDFunctor::Func1: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraMissingRefIDs::Function189530, ExtraMissingRefIDs::enableStateParentID, ExtraMissingRefIDs::unk24, AddExtraMissingRefIDFunctor::formID, a_formID, a_delay, a_ref: GUESS(low)
// From the included headers, labelled there: BSReadWriteLock (bscore/BSReadWriteLock.h); TESForm, TESObjectREFR, ExtraDataList, BSExtraData (skyrim_shared/refs/TESObjectREFR_6b2000.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

struct REF_ACTIVATE_DATA
{
    ObjectRefHandle activateRef;    // 00
    float           activateDelay;  // 04
};
static_assert(sizeof(REF_ACTIVATE_DATA) == 0x8, "REF_ACTIVATE_DATA size");

struct ActivateParentID;

// The form IDs of related references that are not loaded.
class ExtraMissingRefIDs : public BSExtraData
{
public:
    void Function189530(std::uint32_t a_formID, float a_delay);  // callee at 0x189530, guess: adds one activate parent

    ActivateParentID* IDs;                  // 10
    std::uint32_t     numIDs;               // 18
    std::uint32_t     unk1C;                // 1C
    std::uint32_t     enableStateParentID;  // 20
    std::uint32_t     unk24;                // 24
};
static_assert(offsetof(ExtraMissingRefIDs, enableStateParentID) == 0x20, "ExtraMissingRefIDs::enableStateParentID offset");
static_assert(sizeof(ExtraMissingRefIDs) == 0x28, "ExtraMissingRefIDs size");

namespace TESObjectREFRDef
{
    // Called for each linked reference of a list.
    class ILinkedReferenceFunctor
    {
    public:
        // Owns nothing.
        virtual ~ILinkedReferenceFunctor() {}          // 00
        virtual bool Func1(TESObjectREFR* a_ref) = 0;  // 01
    };
}

// guess: tells each reference that links to this one the form ID to keep.
class AddExtraMissingRefIDFunctor : public TESObjectREFRDef::ILinkedReferenceFunctor
{
public:
    explicit AddExtraMissingRefIDFunctor(std::uint32_t a_formID) : formID(a_formID) {}

    bool Func1(TESObjectREFR* a_ref) override;  // 01

    std::uint32_t formID;  // 08
};
static_assert(offsetof(AddExtraMissingRefIDFunctor, formID) == 0x8, "AddExtraMissingRefIDFunctor::formID offset");

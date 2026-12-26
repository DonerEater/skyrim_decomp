// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the private FO4 sibling; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSKeyword, ExtraLinkedRef, ExtraLinkedRefChildren, ExtraMissingLinkedRefIDs: EXE_RTTI STANDIN; partial views, other headers declare their own
// ExtraLinkedRefChildren::ExtraLinkedRefChildren: EXE_RTTI
// LinkedRef, ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, other headers declare their own
// LinkedRef::keyword, LinkedRef::refr, LinkedRefChild, LinkedRefChild::LinkedRefChild, LinkedRefChild::keyword, ExtraLinkedRef::linkedRefs, ExtraLinkedRefChildren::linkedChildren, MissingLinkedRefID::keyword, MissingLinkedRefID::linkedRefID, ExtraMissingLinkedRefIDs::GetLinkedRef, ExtraMissingLinkedRefIDs::entries, ExtraDataList::GetLinkedRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::AddLinkedRefChild, ExtraDataList::RemoveLinkedRefChild: SYMBOLS(tesv-2013-map); candidate names, matched to the functions by the extra-data type they handle
// LinkedRefChild::operator==, ExtraLinkedRef::kType, ExtraLinkedRefChildren::kType, MissingLinkedRefID, ExtraMissingLinkedRefIDs::kType: GUESS(low)
// a_keyword, a_refr, a_rhs, ref, entry, a_child, a_item, guard, record, i, context: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataArray.h"
#include "ExtraDataListRefs.h"

// Extra data for references linked by keyword. The original grouping is not known.

class BGSKeyword;

// A reference this one is linked to, with the keyword of the link.
struct LinkedRef
{
    BGSKeyword* keyword;  // 00
    TESObjectREFR* refr;  // 08
};

// A reference linked to this one, with the keyword of the link.
struct LinkedRefChild
{
    LinkedRefChild(BGSKeyword* a_keyword, ObjectRefHandle a_refr) : keyword(a_keyword), refr(a_refr) {}
    // Written out: a union with a handle in it has no implicit copy constructor.
    LinkedRefChild(const LinkedRefChild& a_rhs) : keyword(a_rhs.keyword), refr(a_rhs.refr) {}

    // NOTE: the comparison reads all eight bytes of the second word; the constructors write only the four of the handle.
    bool operator==(const LinkedRefChild& a_rhs) const { return keyword == a_rhs.keyword && unk08 == a_rhs.unk08; }

    BGSKeyword* keyword;  // 00
    union
    {
        ObjectRefHandle refr;
        std::uint64_t unk08;
    };  // 08
};
static_assert(sizeof(LinkedRefChild) == 0x10, "LinkedRefChild size");

// The references this one is linked to.
class ExtraLinkedRef : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kLinkedRef;

    BSTSmallArray<LinkedRef, 1> linkedRefs;  // 10
};

// The references linked to this one.
class ExtraLinkedRefChildren : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kLinkedRefChildren;

    ExtraLinkedRefChildren() {}

    BSTSmallArray<LinkedRefChild, 1> linkedChildren;  // 10
};
static_assert(sizeof(ExtraLinkedRefChildren) == 0x30, "ExtraLinkedRefChildren size");

// A linked reference that did not resolve on load.
struct MissingLinkedRefID
{
    BGSKeyword* keyword;        // 00
    std::uint32_t linkedRefID;  // 08
};

// The linked references that did not resolve on load.
class ExtraMissingLinkedRefIDs : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kMissingLinkedRefIDs;

    // The reference the first entry with the keyword names, if its form is loaded.
    TESObjectREFR* GetLinkedRef(const BGSKeyword* a_keyword) const
    {
        TESObjectREFR* ref = nullptr;
        for (std::uint32_t i = 0; i < entries.Size(); ++i) {
            const MissingLinkedRefID& entry = entries[i];
            if (entry.keyword == a_keyword) {
                if (TESForm* form = TESForm::LookupByID(entry.linkedRefID)) {
                    ref = form->AsReference2();
                }
                break;
            }
        }
        return ref;
    }

    MissingIDArray<MissingLinkedRefID> entries;  // 10
};

// The list with the methods of this unit; its fields are in ExtraDataListBase.h.
class ExtraDataList : public ExtraDataListRefs
{
public:
    TESObjectREFR* GetLinkedRef(const BGSKeyword* a_keyword) const;
    void AddLinkedRefChild(const ObjectRefHandle& a_child, BGSKeyword* a_keyword);
    void RemoveLinkedRefChild(const ObjectRefHandle& a_child);
};

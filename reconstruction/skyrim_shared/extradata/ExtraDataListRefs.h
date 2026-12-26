// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; FO4 PDB names; the private FO4 sibling; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: original reconstruction from the pinned image listing, except the adapted bodies named below; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the comparison and the test of ObjectRefHandle, same as CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:166 and :164 (MIT); ExtraReferenceHandle::ExtraReferenceHandle, same as CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/E/ExtraReferenceHandle.cpp:9 (MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:26628 resembles TESForm::IsDeleted (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c540.cpp:195 resembles TESForm::IsDeleted (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410c0000_d_f4_mbsscraparray-bstarray.cpp:166 resembles ObjectRefHandle::ObjectRefHandle (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_1_f4_mbsfixedstring.cpp:25 resembles ObjectRefHandle::ObjectRefHandle (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_3_o2.cpp:225 resembles ObjectRefHandle::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, TESForm, ExtraReferenceHandle, ExtraMissingRefIDs, ExtraDroppedItemList: EXE_RTTI STANDIN; partial views, other headers declare their own
// TESForm::~TESForm, ExtraReferenceHandle::ExtraReferenceHandle: EXE_RTTI
// FormType, ObjectRefHandle, ActivateParentID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, other headers declare their own
// TESForm::AsReference2, TESForm::LookupByID, TESForm::IsDeleted, TESForm::formFlags, TESForm::formID, TESForm::formType, operator==, ObjectRefHandle::ObjectRefHandle, ObjectRefHandle::operator=, TESObjectREFR::GetHandle, TESObjectREFR::objectReference, TESObjectREFR::extraList, ExtraReferenceHandle::GetType, ExtraReferenceHandle::containerRef, ActivateParentID::refID, ActivateParentID::activateDelay, ExtraDroppedItemList::droppedItemList, FormType::kFaction, FormType::kArmor, FormType::kLight, FormType::kWeapon, FormType::kNPC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::Unk01 to TESForm::Unk2B, TESForm::IsPersistent, TESForm::kDeletedBit, TESForm::unk08, TESForm::unk18, TESForm::unk1B, g_invalidRefHandle, TESObjectREFR::unk30, TESObjectREFR::unk48, ExtraReferenceHandle::kType, ExtraReferenceHandle::SetContainerRef, MissingIDArray, MissingIDArray::Size, MissingIDArray::operator[], MissingIDArray::size, ExtraMissingRefIDs::kType, ExtraMissingRefIDs::activateParents, ExtraMissingRefIDs::enableStateParentID, ExtraMissingRefIDs::attachRefID, ExtraDroppedItemList::kType, ExtraDataListRefs, ExtraDataListRefs::LiveReference: GUESS(low)
// a_formID, a_lhs, a_rhs, handle, a_containerRef, a_index, items, heap, local, a_item, a_delete, a_data, a_handle: GUESS(low)
#pragma once

#include "ExtraDataListBase.h"
#include "../refs/BSPointerHandleLookup.h"
#include "../../bscore/BSSimpleList.h"

class TESObjectREFR;

// The form types this family tests.
enum class FormType : std::uint8_t
{
    kFaction = 0x0B,
    kArmor = 0x1A,
    kLight = 0x1F,
    kWeapon = 0x29,
    kNPC = 0x2B,
};

// A form, as far as this family reads it.
class TESForm
{
public:
    virtual ~TESForm();                                   // 00
    virtual void Unk01();                                 // 01
    virtual void Unk02();                                 // 02
    virtual void Unk03();                                 // 03
    virtual void Unk04();                                 // 04
    virtual void Unk05();                                 // 05
    virtual void Unk06();                                 // 06
    virtual void Unk07();                                 // 07
    virtual void Unk08();                                 // 08
    virtual void Unk09();                                 // 09
    virtual void Unk0A();                                 // 0A
    virtual void Unk0B();                                 // 0B
    virtual void Unk0C();                                 // 0C
    virtual void Unk0D();                                 // 0D
    virtual void Unk0E();                                 // 0E
    virtual void Unk0F();                                 // 0F
    virtual void Unk10();                                 // 10
    virtual void Unk11();                                 // 11
    virtual void Unk12();                                 // 12
    virtual void Unk13();                                 // 13
    virtual void Unk14();                                 // 14
    virtual void Unk15();                                 // 15
    virtual void Unk16();                                 // 16
    virtual void Unk17();                                 // 17
    virtual void Unk18();                                 // 18
    virtual void Unk19();                                 // 19
    virtual void Unk1A();                                 // 1A
    virtual void Unk1B();                                 // 1B
    virtual void Unk1C();                                 // 1C
    virtual void Unk1D();                                 // 1D
    virtual void Unk1E();                                 // 1E
    virtual void Unk1F();                                 // 1F
    virtual void Unk20();                                 // 20
    virtual void Unk21();                                 // 21
    virtual void Unk22();                                 // 22
    virtual void Unk23();                                 // 23
    virtual void Unk24();                                 // 24
    virtual void Unk25();                                 // 25
    virtual void Unk26();                                 // 26
    virtual void Unk27();                                 // 27
    virtual void Unk28();                                 // 28
    virtual void Unk29();                                 // 29
    virtual void Unk2A();                                 // 2A
    virtual void Unk2B();                                 // 2B
    virtual TESObjectREFR* AsReference2();                // 2C

    static TESForm* LookupByID(std::uint32_t a_formID);  // callee at 0x1e5860
    bool IsPersistent() const;                           // callee at 0x2e4ac0
    bool IsDeleted() const { return (formFlags >> kDeletedBit) & 1; }

    static constexpr std::uint32_t kDeletedBit = 5;

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint16_t unk18;      // 18
    FormType formType;        // 1A
    std::uint8_t unk1B[5];    // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Two handles are equal when their numbers are.
inline bool operator==(const BSPointerHandle<TESObjectREFR>& a_lhs, const BSPointerHandle<TESObjectREFR>& a_rhs)
{
    return a_lhs.handle == a_rhs.handle;
}

// Names one reference through the handle table.
class ObjectRefHandle : public BSPointerHandle<TESObjectREFR>
{
public:
    // The copies are written out: the image passes and returns a handle by address.
    ObjectRefHandle() { handle = 0; }
    ObjectRefHandle(const ObjectRefHandle& a_rhs) { handle = a_rhs.handle; }

    ObjectRefHandle& operator=(const ObjectRefHandle& a_rhs)
    {
        handle = a_rhs.handle;
        return *this;
    }

    operator bool() const { return handle != 0; }
};

extern const ObjectRefHandle g_invalidRefHandle;  // 0x219e55c

// A placed reference, as far as this family reads it.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    ObjectRefHandle GetHandle();  // callee at 0x2f60c0

    std::uint8_t unk30[0x10];  // 30
    TESForm* objectReference;  // 40, the base form
    std::uint8_t unk48[0x28];  // 48
    ExtraDataListBase extraList;  // 70
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "the base form follows the bases");

// The handle of the reference a list belongs to.
class ExtraReferenceHandle : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kReferenceHandle;

    explicit ExtraReferenceHandle(ObjectRefHandle a_containerRef) : containerRef(a_containerRef) {}

    void SetContainerRef(ObjectRefHandle a_containerRef) { containerRef = a_containerRef; }
    ExtraDataType GetType() const override;

    ObjectRefHandle containerRef;  // 10
};

// A list of form IDs that did not resolve on load. A single entry sits inside the object.
template <class T>
struct MissingIDArray
{
    std::uint32_t Size() const { return size; }

    const T& operator[](std::uint32_t a_index) const
    {
        const T* items = size > 1 ? heap : &local;
        return items[a_index];
    }

    union
    {
        T* heap;
        T local;
    };                   // 00
    std::uint32_t size;  // after the union
};

// A form ID that stands for a reference that activates this one, with its delay.
struct ActivateParentID
{
    std::uint32_t refID;  // 00
    float activateDelay;  // 04
};

// The form IDs of links that did not resolve on load.
class ExtraMissingRefIDs : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kMissingRefIDs;

    MissingIDArray<ActivateParentID> activateParents;  // 10
    std::uint32_t enableStateParentID;  // 20
    std::uint32_t attachRefID;          // 24
};

// The image keeps these two methods of the handle list out of line.
template <>
void BSSimpleList<ObjectRefHandle>::Remove(const ObjectRefHandle& a_item, void (*a_delete)(BSSimpleList*, void*), void* a_data);  // callee at 0x17f180
template <>
void BSSimpleList<ObjectRefHandle>::RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data);  // callee at 0x17f760

// The items a reference dropped.
class ExtraDroppedItemList : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kDroppedItemList;

    BSSimpleList<ObjectRefHandle> droppedItemList;  // 10
};

// Smart pointers to a reference; the last two look a handle up while they are built.
using ObjectRefPtr = NiPointer<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;
using ObjectRefSmartPointer = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// The list with the lookup most of the family shares.
class ExtraDataListRefs : public ExtraDataListBase
{
public:
    // The object the handle names, or null when it is gone. The reference is dropped before the
    // return, so callers only test the result for null.
    static TESObjectREFR* LiveReference(const ObjectRefHandle& a_handle)
    {
        return ObjectRefSmartPointer(a_handle).get();
    }
};

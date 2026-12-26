// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESForm::formType, TESObjectREFR, BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged BGSAIWorldLocationRefRadius_448850.h
// InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta, ExtraDataList, BSSimpleList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); object is a TESBoundObject there
// ObjectRefHandle, GetReferenceHandle, refCount, CreateRefHandle17e640, g_emptyHandle219e55c, kCountMask, native, FormQuery295fb0, QueryResult295fb0, Function296110, a_form, a_native, a_reference, a_type, form, entry, item, next, reference, result, type, unk08, unk0C, unk18, unk1B, unk20, unk28, unk30, unk38, unk40, unk48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>


class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[5];     // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00

    static constexpr std::uint32_t kCountMask = 0x3FF;

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

struct ObjectRefHandle
{
    // Starts as no handle.
    ObjectRefHandle() : native(0) {}

    // Takes a number that is a handle already.
    explicit ObjectRefHandle(std::uint32_t a_native) : native(a_native) {}

    std::uint32_t native;  // 00
};

extern std::uint32_t g_emptyHandle219e55c;  // data at 0x219e55c

ObjectRefHandle CreateRefHandle17e640(TESObjectREFR* a_reference);  // callee at 0x17e640

// A reference that nothing holds any more has the empty handle.
inline ObjectRefHandle GetReferenceHandle(TESObjectREFR* a_reference)
{
    if (a_reference && (a_reference->refCount & BSHandleRefObject::kCountMask) == 0) {
        return ObjectRefHandle(g_emptyHandle219e55c);
    }
    return CreateRefHandle17e640(a_reference);
}

class ExtraDataList;

// A node of the engine's simple list.
template <class T>
struct BSSimpleList
{
    T             item;  // 00
    BSSimpleList* next;  // 08
};

// The changes of one kind of item in an inventory.
class InventoryEntryData
{
public:
    InventoryEntryData();   // callee at 0x227ed0, sets the three members to zero
    ~InventoryEntryData();  // callee at 0x297b60

    TESForm*                      object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

// Guess: what a query found.
struct QueryResult295fb0
{
    // Starts empty.
    QueryResult295fb0() : unk18(0), unk20(0), unk28(0), unk30(false) {}

    InventoryEntryData entry;  // 00
    std::uint64_t      unk18;  // 18
    std::uint64_t      unk20;  // 20
    std::uint64_t      unk28;  // 28
    bool               unk30;  // 30
};
static_assert(sizeof(QueryResult295fb0) == 0x38, "QueryResult295fb0 size");

// Guess: asks for something about a form, or about a type of forms, and a reference.
class FormQuery295fb0
{
public:
    // For a type of forms.
    FormQuery295fb0(std::uint32_t a_type, TESObjectREFR* a_reference);  // compared: 0x295fb0
    // For one form.
    FormQuery295fb0(TESForm* a_form, TESObjectREFR* a_reference);       // compared: 0x296060

    // Presumably starts a walk: the callee sets unk18 to unk48.
    // noexcept: the callee has no exception data, and the constructors have no state for this call.
    void Function296110() noexcept;  // callee at 0x296110

    std::uint32_t     type;       // 00
    TESForm*          form;       // 08
    ObjectRefHandle   reference;  // 10
    std::uint64_t     unk18;      // 18
    std::uint32_t     unk20;      // 20
    std::uint64_t     unk28;      // 28
    std::uint64_t     unk30;      // 30
    std::uint64_t     unk38;      // 38
    std::uint64_t     unk40;      // 40
    std::uint64_t     unk48;      // 48
    QueryResult295fb0 result;     // 50
};
static_assert(offsetof(FormQuery295fb0, result) == 0x50, "FormQuery295fb0::result offset");

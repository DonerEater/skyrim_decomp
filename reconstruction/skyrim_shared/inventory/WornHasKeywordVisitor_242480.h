// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryUtils::WornHasKeywordVisitor, InventoryChanges::IItemChangeVisitor: EXE_RTTI
// InventoryChanges, IItemChangeVisitor::Visit, InventoryEntryData, object, extraLists, ExtraDataList, TESBoundObject, BGSKeyword, BGSKeywordForm, HasKeyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ExtraDataList::IsWorn: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the name in skyrim_shared/inventory/InventoryChanges.h
// VisitResult, kStop, kContinue, ExtraListNode242480, item, next, Function1d8a50, Unk_01 to Unk_03, keyword, hasKeyword, keywords, node, a_entry, a_keyword, a_eitherHand, a_noLeft, a_object: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESBoundObject;
class BGSKeyword;

class BGSKeywordForm
{
public:
    virtual ~BGSKeywordForm();                                    // 00
    virtual void Unk_01();                                        // 01
    virtual void Unk_02();                                        // 02
    virtual void Unk_03();                                        // 03
    virtual bool HasKeyword(const BGSKeyword* a_keyword) const;   // 04
};

BGSKeywordForm* Function1d8a50(TESBoundObject* a_object);  // callee at 0x1d8a50, declared only; the keywords of an object, if it has any

class ExtraDataList
{
public:
    bool IsWorn(bool a_eitherHand, bool a_noLeft);  // callee at 0x164630, declared only
};

struct ExtraListNode242480
{
    ExtraDataList* item;        // 00
    ExtraListNode242480* next;  // 08
};

class InventoryEntryData
{
public:
    TESBoundObject* object;           // 00
    ExtraListNode242480* extraLists;  // 08
};

class InventoryChanges
{
public:
    class IItemChangeVisitor
    {
    public:
        enum VisitResult : std::uint32_t
        {
            kStop = 0,
            kContinue = 1
        };

        virtual ~IItemChangeVisitor();                           // 00
        virtual VisitResult Visit(InventoryEntryData* a_entry) = 0;  // 01
    };
};

namespace InventoryUtils
{
    // Looks for a worn item that has a keyword.
    class WornHasKeywordVisitor : public InventoryChanges::IItemChangeVisitor
    {
    public:
        VisitResult Visit(InventoryEntryData* a_entry) override;  // compared: 0x242480

        const BGSKeyword* keyword;  // 08
        bool hasKeyword;            // 10
    };
    static_assert(offsetof(WornHasKeywordVisitor, hasKeyword) == 0x10, "hasKeyword offset");
}

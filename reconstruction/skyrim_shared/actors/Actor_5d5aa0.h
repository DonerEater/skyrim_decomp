// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, MagicTarget, InventoryChanges::IItemChangeVisitor, (anonymous namespace)::DispelWornItemEnchantsVisitor: EXE_RTTI
// Actor::DispelWornItemEnchantments: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, TESObjectREFR::GetInventoryChanges, InventoryChanges, InventoryChanges::VisitWornItems, IItemChangeVisitor::Visit, ShouldVisit, Unk_03, InventoryEntryData, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sourceFiles, formFlags, formID, inGameFormFlags, formType, objectReference, angle, location, parentCell, loadedData, extraList, refScale, TESObjectCELL, LoadedRefData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::unk20, unk28, unk30, unk38, Actor::magicTarget, MagicTarget::Unk_01, DispelWornItemEnchantsVisitor::target, VisitResult: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class InventoryEntryData;
class TESBoundObject;

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00
    virtual void Unk_01();   // 01
};

class InventoryChanges
{
public:
    enum class VisitResult : std::uint32_t
    {
        kStop = 0,
        kContinue = 1
    };

    class IItemChangeVisitor
    {
    public:
        virtual ~IItemChangeVisitor() {}                                                     // 00
        virtual VisitResult Visit(InventoryEntryData* a_entryData) = 0;                      // 01
        virtual bool        ShouldVisit(InventoryEntryData* a_entryData, TESBoundObject* a_object);  // 02
        virtual VisitResult Unk_03(InventoryEntryData* a_entryData, void* a_arg2, bool* a_arg3);    // 03
    };

    void VisitWornItems(IItemChangeVisitor& a_visitor);
};

class TESObjectCELL;
struct LoadedRefData;

// A reference in the world. The layout is that of the merged skyrim_shared/refs/TESObjectREFR.h; its bases are
// written as members here.
class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();  // 00

    InventoryChanges* GetInventoryChanges();

    void*            sourceFiles;        // 08
    std::uint32_t    formFlags;          // 10
    std::uint32_t    formID;             // 14
    std::uint16_t    inGameFormFlags;    // 18
    std::uint8_t     formType;           // 1A
    const void*      unk20;              // 20
    std::uint32_t    unk28;              // 28; its low bits tell whether the reference has a handle
    const void*      unk30;              // 30
    const void*      unk38;              // 38
    TESBoundObject*  objectReference;    // 40
    float            angle[3];           // 48
    float            location[3];        // 54
    TESObjectCELL*   parentCell;         // 60
    LoadedRefData*   loadedData;         // 68
    std::uint64_t    extraList[5];       // 70
    std::uint16_t    refScale;           // 98
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "TESObjectREFR::refScale offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR ends where Actor::magicTarget starts");

class Actor : public TESObjectREFR
{
public:
    void DispelWornItemEnchantments();  // compared: 0x5d5aa0

    MagicTarget magicTarget;  // A0, a base class in the community headers
};

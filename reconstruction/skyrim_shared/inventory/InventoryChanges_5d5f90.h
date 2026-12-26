// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryChanges::IItemChangeVisitor: EXE_RTTI
// InventoryChanges, IItemChangeVisitor, IItemChangeVisitor::~IItemChangeVisitor, ::Visit, ::ShouldVisit, ::Unk_03, InventoryEntryData, TESBoundObject, a_entryData, a_object, a_arg2, a_arg3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "bscore/ForEachResult.h"

class InventoryEntryData;
class TESBoundObject;

class InventoryChanges
{
public:
    class IItemChangeVisitor
    {
    public:
        virtual ~IItemChangeVisitor() {}                                                                         // 00
        virtual BSContainer::ForEachResult Visit(InventoryEntryData* a_entryData) = 0;                           // 01
        virtual bool ShouldVisit(InventoryEntryData* a_entryData, TESBoundObject* a_object);                     // 02
        virtual BSContainer::ForEachResult Unk_03(InventoryEntryData* a_entryData, void* a_arg2, bool* a_arg3);  // 03
    };
};

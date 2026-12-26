// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); AddressLibraryDatabase names; CrashLogger PDB names; FO4 PDB names; the Fallout 3 sibling; the FO4 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESBoundObject: EXE_RTTI STANDIN; partial views, other headers declare their own
// InventoryUpdateData: EXE_RTTI
// InventoryUpdateData::inventoryRef, InventoryUpdateData::updateObj, SendInventoryUpdateMessage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_inventoryUpdatesBlocked3258ac8: GUESS(low)
// a_ref, a_object, context, data: GUESS(low)
#pragma once

#include <cstddef>

#include "UIMessageQueue.h"
#include "bscore/AutoMemContext.h"
#include "skyrim_shared/refs/RefHandleCreator_17e640.h"

class TESBoundObject;

// The payload of the message: the reference and, if known, the object that changed.
class InventoryUpdateData : public IUIMessageData
{
public:
    RefHandle<TESObjectREFR> inventoryRef;  // 10
    const TESBoundObject*    updateObj;     // 18
};
static_assert(sizeof(InventoryUpdateData) == 0x20, "InventoryUpdateData size");

extern bool g_inventoryUpdatesBlocked3258ac8;

void SendInventoryUpdateMessage(TESObjectREFR* a_ref, const TESBoundObject* a_object);

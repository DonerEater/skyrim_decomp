// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); AddressLibraryDatabase names; CrashLogger PDB names; FO4 PDB names; the Fallout 3 sibling; the FO4 sibling).
// Code origin: reconstructed from the pinned image listing; bodies with the same form as another project's are named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: AutoMemContext through bscore/AutoMemContext.h (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019, CC0-1.0)
// 0x98dea0 SendInventoryUpdateMessage
// CI hash: 0x98dea0 ?SendInventoryUpdateMessage@@YAXPEAVTESObjectREFR@@PEBVTESBoundObject@@@Z
#include "FreeFunction_98dea0.h"

// Tells the top menu that an inventory changed; sent only while an item menu is open and updates are not blocked.
// NOTE: the payload is used without a null test. The menu manager is not tested either.
void SendInventoryUpdateMessage(TESObjectREFR* a_ref, const TESBoundObject* a_object)
{
    AutoMemContext context(kMessageMemoryContext);
    if (g_menuManager219e5c0->numItemMenus > 0 && !g_inventoryUpdatesBlocked3258ac8 && a_ref) {
        InventoryUpdateData* const data = static_cast<InventoryUpdateData*>(MessageDataFactoryManager::Create(g_interfaceStrings21a05c8->inventoryUpdateData));
        data->inventoryRef = RefHandleCreator<TESObjectREFR>::GetHandle(a_ref);
        if (a_object) {
            data->updateObj = a_object;
        }
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->topMenu, UI_MESSAGE_TYPE::kInventoryUpdate, data);
    }
}

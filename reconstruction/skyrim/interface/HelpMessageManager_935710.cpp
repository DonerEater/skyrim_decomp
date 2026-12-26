// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); AddressLibraryDatabase names; CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the Fallout 3 sibling; the FO4 sibling).
// Code origin: reconstructed from the pinned image listing; bodies with the same form as another project's are named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: AutoMemContext through bscore/AutoMemContext.h (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019, CC0-1.0)
// 0x935710 HelpMessageManager::Show
// CI hash: 0x935710 ?Show@HelpMessageManager@@SAXXZ
#include "HelpMessageManager_935710.h"

// Makes the manager if it does not exist yet, then asks for the HUD menu. The name is a guess.
void HelpMessageManager::Show()
{
    AutoMemContext context(kMessageMemoryContext);
    Create();
    g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->hudMenu, UI_MESSAGE_TYPE::kShow, nullptr);
}

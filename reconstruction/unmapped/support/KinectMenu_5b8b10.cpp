// Source exposure: mixed (CrashLogger PDB names; CommonLibSSE-NG declarations; the pinned image listing; declarations of KinectMenu_5b8350.h, bscore/AutoMemContext.h and thirdparty/scaleform/GArrayDataBase_e5f480.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing; the form of the constructor follows this project's reconstruction of 0x9878e0 (reconstruction/unmapped/support/TutorialMenu_9878e0.h).
// Adapted bodies: none
// CI hash: 0x5b8b10 ?CreateMenu@KinectMenu@@SAPEAV1@XZ
// 0x5b8b10 KinectMenu::CreateMenu
// Labels: KinectMenu_5b8b10.h.
#include "KinectMenu_5b8b10.h"
#include "../../bscore/AutoMemContext.h"

// Builds the menu; what it allocates is counted for the interface.
KinectMenu* KinectMenu::CreateMenu()
{
    constexpr std::uint32_t kMenuMemoryContext = 0x46;
    AutoMemContext context(kMenuMemoryContext);
    return new KinectMenu;
}

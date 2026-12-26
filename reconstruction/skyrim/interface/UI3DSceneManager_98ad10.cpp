// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; through bscore/BSTArray_3aa130.h, sibling game-code names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// 0x98ad10 UI3DSceneManager_98ad10::ActivateLightScheme
// Adapted bodies: none.
#include "UI3DSceneManager_98ad10.h"

// Prepares a light scheme, resets the offset of its menu object, records the scheme and makes it the current one.
void UI3DSceneManager_98ad10::ActivateLightScheme(std::int32_t a_scheme)
{
    PrepareLightScheme_98be80(a_scheme);
    MenuObject_98ad10* menuObject = menuObjects[a_scheme];
    menuObject->offset.x = g_unk_331c458.x;
    menuObject->offset.y = g_unk_331c458.y;
    menuObject->offset.z = g_unk_331c458.z;
    lightSchemes.Add(a_scheme);
    currentLightScheme = a_scheme;
}

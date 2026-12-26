// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; through bscore/BSTArray_3aa130.h, sibling game-code names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// UI3DSceneManager_98ad10, UI3DSceneManager_98ad10::ActivateLightScheme, UI3DSceneManager_98ad10::PrepareLightScheme_98be80, unk00, a_scheme, menuObject: STANDIN GUESS(low); a partial view of the manager
// UI3DSceneManager, MenuLight, menuObjects, menuLights, currentLightScheme, lightSchemes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the first name is the class name there, which spells the fourth member currentlightScheme
// MenuObject_98ad10, MenuObject_98ad10::unk00, MenuObject_98ad10::offset, Offset_98ad10, Offset_98ad10::x, Offset_98ad10::y, Offset_98ad10::z, g_unk_331c458: STANDIN GUESS(low)
// BSTArray, BSTArray::Add, BSTArrayHeapAllocator: from bscore/BSTArray_3aa130.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"

class MenuLight;

struct Offset_98ad10
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern Offset_98ad10 g_unk_331c458;

struct MenuObject_98ad10
{
    std::uint8_t  unk00[0x6C];  // 00
    Offset_98ad10 offset;       // 6C
};
static_assert(offsetof(MenuObject_98ad10, offset) == 0x6C, "MenuObject_98ad10::offset offset");

struct UI3DSceneManager_98ad10
{
    void ActivateLightScheme(std::int32_t a_scheme);        // compared: 0x98ad10
    void PrepareLightScheme_98be80(std::int32_t a_scheme);  // callee: 0x98be80

    std::uint8_t                                   unk00[0x38];         // 00
    MenuObject_98ad10*                             menuObjects[8];      // 38
    BSTArray<MenuLight*, BSTArrayHeapAllocator>    menuLights;          // 78
    std::int32_t                                   currentLightScheme;  // 90
    BSTArray<std::int32_t, BSTArrayHeapAllocator>  lightSchemes;        // 98
};
static_assert(offsetof(UI3DSceneManager_98ad10, currentLightScheme) == 0x90, "UI3DSceneManager_98ad10::currentLightScheme offset");
static_assert(offsetof(UI3DSceneManager_98ad10, lightSchemes) == 0x98, "UI3DSceneManager_98ad10::lightSchemes offset");

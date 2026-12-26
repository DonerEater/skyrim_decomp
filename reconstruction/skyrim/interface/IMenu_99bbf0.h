// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: declarations only; the slot counts are those of the classes' virtual tables
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FxDelegateHandler, IMenu: EXE_RTTI; the counting base classes of FxDelegateHandler are left out, a partial view that keeps their count
// IMenu::PreDisplay, IMenu::uiMovie, IMenu::depthPriority, IMenu::menuFlags, IMenu::inputContext, IMenu::fxDelegate, UI_MENU_FLAGS, kUsesCursor, FxDelegate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FxDelegateHandler::_refCount, unk0C, unk19, unk1A, unk24, Unk_01 to Unk_08: GUESS(low); unnamed slots and members no code here uses
// GPtr, GFxMovieView: from bsscaleform/GFxMovieView_907130.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GFxMovieView_907130.h"

class FxDelegate;

enum UI_MENU_FLAGS : std::uint32_t
{
    kUsesCursor = 1u << 2
};

// Partial view: the base class GRefCountBase is left out.
class FxDelegateHandler
{
public:
    virtual ~FxDelegateHandler();  // 00
    virtual void Unk_01();         // 01

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(FxDelegateHandler) == 0x10, "FxDelegateHandler size");

// One menu of the game and its movie.
class IMenu : public FxDelegateHandler
{
public:
    virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void PreDisplay();  // 07
    virtual void Unk_08();

    GPtr<GFxMovieView> uiMovie;        // 10
    std::int8_t        depthPriority;  // 18
    std::uint8_t       unk19;          // 19
    std::uint16_t      unk1A;          // 1A
    std::uint32_t      menuFlags;      // 1C
    std::uint32_t      inputContext;   // 20
    std::uint32_t      unk24;          // 24
    FxDelegate*        fxDelegate;     // 28, held by a counted pointer
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

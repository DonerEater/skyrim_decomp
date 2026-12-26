// Source exposure: mixed (CrashLogger PDB names through DialogueMenu_92bbe0.h and BSTArray_73c7e0.h; the image's run-time type information; community headers; the pinned image listing; DialogueMenu_92bbe0.h and BSTArray_73c7e0.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x92bbe0 (reconstruction/unmapped/support/DialogueMenu_92bbe0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TweenMenu: EXE_RTTI
// BSTArray: from bscore/BSTArray_73c7e0.h, labelled there
// TweenMenu::CreateMenu, TweenMenu::items, TweenMenu::pointer48, TweenMenuItem: GUESS(low)
// TweenMenuItem::fileHash, TweenMenuItem::fileName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: TweenMenu::CreateMenu and TweenMenu::TweenMenu, adapted from 0x92bbe0 as above
// compared: 0x989000
// a_ptr, a_size, guard: GUESS(low) STANDIN; placeholder names
// context20, depthPriority18, flags1C, movie10, AllocMem, DialogueIMenuBase, DialogueMemCtxGuard, LoadMovie, g_dialogueMemMgr, g_dialogueScaleform: from unmapped/support/DialogueMenu_92bbe0.h, labelled there
// kText_1981900: GUESS(low)
// 0xcc01, 1, 0: OBSERVED; the values the image writes to flags1C, context20 and depthPriority18; their meaning is not known
// 3: OBSERVED; the number the image passes to the constructor of items; the last argument of AllocMem is 0 there, with a meaning not known
// 2, 0.0f: OBSERVED; the last two values the image passes to LoadMovie; their meaning is not known
// 0x46: OBSERVED; the memory context the image passes to DialogueMemCtxGuard in CreateMenu
#pragma once

#include "DialogueMenu_92bbe0.h"
#include "../../bscore/BSTArray_73c7e0.h"

// Texts of the game, referenced by address.
extern const char kText_1981900[];  // data: 0x1981900

// One entry of the menu's list.
struct TweenMenuItem
{
    const void* fileHash;  // 00
    const char* fileName;  // 08
};
static_assert(sizeof(TweenMenuItem) == 0x10, "TweenMenuItem size");

// guess: the menu that leads to the other in-game menus.
class TweenMenu : public DialogueIMenuBase
{
public:
    // Takes the menu from the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return g_dialogueMemMgr->AllocMem(static_cast<std::uint32_t>(a_size), 0);
    }

    static void operator delete(void* a_ptr);  // declared only

    // Sets up the list and loads the movie.
    inline TweenMenu() : items(3), pointer48(nullptr)
    {
        flags1C = 0xcc01;
        g_dialogueScaleform->LoadMovie(this, &movie10, kText_1981900, 2, 0.0f);
        context20 = 1;
        depthPriority18 = 0;
    }

    ~TweenMenu() override;  // declared only

    static DialogueIMenuBase* CreateMenu();

    BSTArray<TweenMenuItem> items;  // 30
    void* pointer48;                    // 48
};
static_assert(sizeof(TweenMenu) == 0x50, "TweenMenu size");

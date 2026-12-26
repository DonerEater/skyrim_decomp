// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations and the sibling notes of the included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x907290 BookMenu_907290::OpenBookMenu
// Adapted bodies: none.
#include "BookMenu_907290.h"

// Records what the book menu is to show, asks for the menu and lets the player read the book.
void BookMenu_907290::OpenBookMenu(const BSString& a_description, const ExtraDataList_907290* a_extraList, TESObjectREFR_907290* a_ref,
    TESObjectBOOK_907290* a_book, const NiPoint3& a_pos, const NiMatrix3& a_rot, float a_scale,
    bool a_useDefaultPos)
{
    const AutoMemContext context(kBookContext);
    const std::uint32_t language = GetLanguageState_159dfc0()->ResolveLanguage();
    g_isSpecialNote3255c48 = a_ref && a_ref->formID == kSpecialNoteID && language == kGermanLanguage;
    g_bookText3255c58 = a_description;
    g_bookExtraData3255c30 = a_extraList ? a_extraList->GetExtraTextDisplayData() : nullptr;
    g_bookExtraList3255c38 = a_extraList;
    g_book3255c40 = a_book;
    if (a_ref) {
        const ObjectRefHandlePtr ref(a_ref->CreateRefHandle());
        g_bookRef3255c68 = ref;
    } else {
        g_bookRef3255c68.reset();
    }
    if (a_useDefaultPos) {
        g_bookPosition3255c70.x = kDefaultBookX;
        g_bookPosition3255c70.y = kDefaultBookY;
        g_bookPosition3255c70.z = kDefaultBookZ;
    } else {
        g_bookPosition3255c70 = a_pos;
    }
    g_bookRotation3255c80 = a_rot;
    g_bookScale20ba7a0 = a_scale;
    g_uiMessageQueue21a05c0->AddMessage(InterfaceStrings::liveInstance->bookMenu, UI_MESSAGE_TYPE::kShow, nullptr);
    g_book3255c40->Read(g_playerRef3230778);
}

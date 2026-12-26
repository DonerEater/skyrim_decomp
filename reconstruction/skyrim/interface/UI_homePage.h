// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_homePage: EXE_RTTI
// UI_Manager_15eeeb0: STANDIN EXE_RTTI; UI_Manager itself, with the address added, because the merged UI_Manager.h does not name the members used here
// UI_Manager_15eeeb0::UpdateContent, homePage, unk00, unk20, unk30, unk38, unk40, ContentPart15c9d80, Function15c9d80, ContentPart15f8750, Function15f8750, a_content: GUESS(low)
// Kind, kKind_Tile, kKind_Arrow, Draw, Tick, HitTest, Hover, Select, a_row, a_tile, a_unk, UpdateContent, Row, rows, selectedRow, unk6C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "UI_ScrollingList.h"
#include "UI_page.h"

// The page with several rows of tiles. That it is the first page of the menu is a guess from the name.
class UI_homePage : public UI_page
{
public:
    // Kinds of the elements this page looks at.
    enum Kind : std::int32_t
    {
        kKind_Tile = 3,
        kKind_Arrow = 0x0E
    };

    virtual ~UI_homePage();                                      // 00
    virtual void Draw();                                         // 02
    virtual void Tick(float a_elapsed);                          // 03
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04
    virtual void Hover(UIHit* a_hit);                            // 0F

    void Select(std::int32_t a_row, std::int32_t a_tile, bool a_unk);  // callee at 0x15fee40
    void UpdateContent(CreationInfo* a_content);

    UI_ScrollingList* Row(std::uint32_t a_index) const { return static_cast<UI_ScrollingList* const*>(rows.data)[a_index]; }

    std::int32_t                selectedRow;  // 68
    std::uint8_t                unk6C[0x74];  // 6C
    BSTArray<UI_ScrollingList*> rows;         // E0
};
static_assert(offsetof(UI_homePage, rows) == 0xE0, "UI_homePage::rows");

// Two objects of the manager that are told about changed content. They are not identified.
class ContentPart15c9d80
{
public:
    void Function15c9d80(CreationInfo* a_content);  // callee at 0x15c9d80
};

class ContentPart15f8750
{
public:
    void Function15f8750(CreationInfo* a_content, bool a_unk);  // callee at 0x15f8750
};

// The owner of the pages; partial view. That it is the manager class is a guess, as in the merged UI_Manager.h.
class UI_Manager_15eeeb0
{
public:
    void UpdateContent(CreationInfo* a_content);  // compared: 0x15eeeb0

    std::uint8_t        unk00[0x18];  // 00
    UI_homePage*        homePage;     // 18
    std::uint8_t        unk20[0x10];  // 20
    ContentPart15c9d80* unk30;        // 30
    std::uint64_t       unk38;        // 38
    ContentPart15f8750* unk40;        // 40
};
static_assert(offsetof(UI_Manager_15eeeb0, homePage) == 0x18, "UI_Manager_15eeeb0::homePage offset");
static_assert(offsetof(UI_Manager_15eeeb0, unk40) == 0x40, "UI_Manager_15eeeb0::unk40 offset");

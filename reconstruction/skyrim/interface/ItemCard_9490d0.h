// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ItemCard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; declared again because the merged unmapped/support/ItemCard_948740.h keeps its script value private and gives it a type without arrays
// ItemCard::obj, ItemCard::view: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ItemCard::Function9490d0, ItemCard::unk18, a_items, a_title, kListCard: GUESS(low); the owner follows from the members at 0x00 and 0x38
// BSScrapArrayWithGetters, GetSize, GetData, T, a_index: GUESS(low) STANDIN
// g_string19739bc, g_string1974148, g_string1978708, g_string1978718: GUESS(low)
// BSScrapArray, GFxValue, GFxMovieView: from bscore/BSTArray.h, skyrim/interface/GFxValue_9a8880.h and skyrim/interface/GFxMovieView_9a8880.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "GFxMovieView_9a8880.h"
#include "GFxValue_9a8880.h"

extern const char g_string19739bc[];  // external: 0x19739bc
extern const char g_string1974148[];  // external: 0x1974148
extern const char g_string1978708[];  // external: 0x1978708
extern const char g_string1978718[];  // external: 0x1978718

// The number that marks a card with a list.
constexpr double kListCard = 14.0;

// A scratch array with the getters of its size and its elements, which the merged bscore/BSTArray.h does not declare.
template <class T>
class BSScrapArrayWithGetters : public BSScrapArray<T>
{
public:
    // The number of elements.
    std::uint32_t GetSize() const { return this->size; }
    // The first element.
    const T* GetData() const { return static_cast<const T*>(this->data); }
    // One element.
    const T& operator[](std::uint32_t a_index) const { return GetData()[a_index]; }
};

// The card that describes an item in a menu.
class ItemCard
{
public:
    // Starts the card anew as a list of values under a title.
    void Function9490d0(const BSScrapArrayWithGetters<GFxValue>& a_items, const char* a_title);  // compared: 0x9490d0

    GFxValue      obj;          // 00
    std::uint8_t  unk18[0x20];  // 18
    GFxMovieView* view;         // 38
};
static_assert(offsetof(ItemCard, view) == 0x38, "ItemCard::view offset");
static_assert(sizeof(ItemCard) == 0x40, "ItemCard size");

// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, InventoryEntryData, ExtraDataList, TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function757dc0, SimpleListNode, formType, flags19E, object, extraLists, item, Function228e90, Function1647c0: GUESS(low)
#pragma once

#include <cstdint>

class TESBoundObject
{
public:
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;  // 1A
    std::uint8_t unk1B[0x183];
    std::uint8_t flags19E;  // 19E
};

class ExtraDataList
{
public:
    bool Function1647c0();
};

template <class T>
struct SimpleListNode
{
    T* item;  // 00
};

class InventoryEntryData
{
public:
    bool Function228e90();

    TESBoundObject* object;  // 00
    SimpleListNode<ExtraDataList>* extraLists;  // 08
};

class PlayerCharacter
{
public:
    bool Function757dc0(InventoryEntryData* a_entry);  // compared: 0x757dc0
};

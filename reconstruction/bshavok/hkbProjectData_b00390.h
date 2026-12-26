// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbProjectData, hkbProjectData::hkbProjectData, hkbProjectData::~hkbProjectData: STANDIN EXE_RTTI; the class of the table that the constructor stores
// worldUpWS, stringData, defaultEventNode, hkbProjectStringData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kInitialEventNode: GUESS(low); the meaning of the number is not known
// hkReferencedObjectInlineView, hkVector4, quad: from bshavok/hkReferencedObjectInlineView.h and bshavok/hkVector4.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObjectInlineView.h"
#include "hkVector4.h"

class hkbProjectStringData;

constexpr std::uint8_t kInitialEventNode = 2;

// The settings of a behaviour project.
class hkbProjectData : public hkReferencedObjectInlineView
{
public:
    // Sets the defaults of a new project.
    hkbProjectData();  // compared: 0xb00390
    // Declared only, so that the class has its own table.
    ~hkbProjectData() override;

    hkVector4             worldUpWS;         // 10
    hkbProjectStringData* stringData;        // 20
    std::uint8_t          defaultEventNode;  // 28
};
static_assert(offsetof(hkbProjectData, worldUpWS) == 0x10, "hkbProjectData::worldUpWS offset");
static_assert(offsetof(hkbProjectData, stringData) == 0x20, "hkbProjectData::stringData offset");
static_assert(offsetof(hkbProjectData, defaultEventNode) == 0x28, "hkbProjectData::defaultEventNode offset");
static_assert(sizeof(hkbProjectData) == 0x30, "hkbProjectData size");

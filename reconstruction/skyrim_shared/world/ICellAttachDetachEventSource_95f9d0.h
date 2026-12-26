// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through the included headers, community headers and sibling sources).
// Code origin: declarations only; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSingletonExplicit, ICellAttachDetachEventSource, CellAttachDetachEvent, PositionPlayerEvent, ArchiveStreamOpenedEvent: EXE_RTTI; the first base of TES and the events of its other two
// BSTEventSource: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTEventSource_2e1810.h"

struct CellAttachDetachEvent;
struct PositionPlayerEvent;

namespace BSResource
{
    struct ArchiveStreamOpenedEvent;
}

// The base of the classes with one object that is made by name.
template <class T>
struct BSTSingletonExplicit
{
};

// Tells its listeners when a cell comes or goes.
class ICellAttachDetachEventSource :
    public BSTSingletonExplicit<ICellAttachDetachEventSource>,
    public BSTEventSource<CellAttachDetachEvent>  // 08
{
public:
    virtual ~ICellAttachDetachEventSource();  // 00
};
static_assert(sizeof(ICellAttachDetachEventSource) == 0x60, "ICellAttachDetachEventSource size");

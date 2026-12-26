// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing; the colour and matrix types come from the included headers, which state their origin.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0xd54850 PlaceRecordd54850::FindHandlers
// CI hash: 0xd54850 ?FindHandlers@PlaceRecordd54850@@UEAAPEAUPlaceHandlers@@XZ
// 0xd54910 PlaceRecordd54910::FindHandlers
// CI hash: 0xd54910 ?FindHandlers@PlaceRecordd54910@@UEAAPEAUPlaceHandlers@@XZ
// Adapted bodies: none.
#include "PlaceRecord_d54850.h"

// Returns the event handlers of the tag, or null when it has none. The address in the tag is used once it is set;
// until then the whole tag is unpacked for it.
PlaceHandlers* PlaceRecordd54850::FindHandlers()
{
    PlaceHandlers* handlers = nullptr;
    if (data.flags & PlaceData::kHasHandlers) {
        handlers = data.handlers;
        if (!handlers) {
            PlaceValues values;
            Unpack(values);
            handlers = values.handlers;
            values.filters.FreeStorage();
        }
    }
    return handlers;
}

// The same for the other kind of tag.
PlaceHandlers* PlaceRecordd54910::FindHandlers()
{
    PlaceHandlers* handlers = nullptr;
    if (data.flags & PlaceData::kHasHandlers) {
        handlers = data.handlers;
        if (!handlers) {
            PlaceValues values;
            Unpack(values);
            handlers = values.handlers;
            values.filters.FreeStorage();
        }
    }
    return handlers;
}

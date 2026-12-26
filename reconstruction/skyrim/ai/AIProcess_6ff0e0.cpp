// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// 0x6ff0e0 AIProcess::GetCurrentHeadTrackType
// CI hash: 0x6ff0e0 ?GetCurrentHeadTrackType@AIProcess@@QEBAHXZ
// Adapted bodies: none
#include "AIProcess_6ff0e0.h"

// Returns the highest-priority head-track type in use, or kDefault when no other type is.
std::int32_t AIProcess::GetCurrentHeadTrackType() const
{
    std::int32_t result = HighProcessData::kDefault;
    if (high) {
        for (std::int32_t type = HighProcessData::kProcedure; type > HighProcessData::kDefault; --type) {
            if (high->headTracked[type]) {
                result = type;
                break;
            }
        }
    }
    return result;
}

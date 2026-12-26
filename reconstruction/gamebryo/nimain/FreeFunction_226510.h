// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; the included header gamebryo/nimain/FreeFunction_6b8be0.h and through it gamebryo/nimain/NiNode.h and NiAVObject.h, labelled there)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing; the walk is the template of gamebryo/nimain/FreeFunction_6b8be0.h.
// kHidden226510: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); kHidden in NiAVObject there, the address suffix is added here
// BSVisitControl, kContinue, TraverseScenegraphObjects: from gamebryo/nimain/FreeFunction_6b8be0.h, labelled there
// HideMarkersVisitor226510, hide, IsMarkerName226510, FindText226a70, g_markerText1803838, g_markerText1803860, g_markerText1802330, g_markerText1802320, a_object, a_name, a_text, a_part: GUESS(low)
// NiAVObject, name, _data, flags: from gamebryo/nimain/NiAVObject.h, labelled there
// std::uint32_t: the standard library's own name
#pragma once

#include <cstdint>

#include "FreeFunction_6b8be0.h"

// The flag of a scene object that is not drawn.
constexpr std::uint32_t kHidden226510 = 1u << 0;

// Four texts that names are searched for. guess: they mark the objects that only an editor shows.
extern const char g_markerText1803838[];
extern const char g_markerText1803860[];
extern const char g_markerText1802330[];
extern const char g_markerText1802320[];

// Not reconstructed here (0x226a70); guess: finds a_part in a_text without regard to case; null when it is not there.
const char* FindText226a70(const char* a_text, const char* a_part);

// Whether a name contains one of the four texts. A null or empty name does not.
inline bool IsMarkerName226510(const char* a_name)
{
    return a_name && *a_name &&
           (FindText226a70(a_name, g_markerText1803838) || FindText226a70(a_name, g_markerText1803860) || FindText226a70(a_name, g_markerText1802330) || FindText226a70(a_name, g_markerText1802320));
}

// Hides the objects that carry one of the four texts in their names, or shows them again.
struct HideMarkersVisitor226510
{
    bool hide;  // 00

    // Sets or clears the hidden flag of one object if its name asks for it, and keeps walking.
    BSVisitControl operator()(NiAVObject* a_object)
    {
        if (IsMarkerName226510(a_object->name._data)) {
            if (hide) {
                a_object->flags |= kHidden226510;
            } else {
                a_object->flags &= ~kHidden226510;
            }
        }
        return BSVisitControl::kContinue;
    }
};

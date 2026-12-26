// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd62d50 GFxSprite_d62d50::HasEventHandler
// Adapted bodies: none.
#include "GFxSprite_d62d50.h"

// Whether the event has a clip handler, or the sprite's script object has a member named after the event.
bool GFxSprite_d62d50::HasEventHandler(const EventId_d62d50& a_event)
{
    if (HasClipEventHandler(a_event)) {
        return true;
    }
    StringRef_d62d50 name = a_event.GetFunctionName(GetEnvironment()->GetContext());
    if (name.node->size != 0) {
        Value_d62d50 value;
        Object_d62d50* object = movieClip318 ? movieClip318 : object0A8;
        if (object && object->iface.GetMember(environment.GetContext(), name, &value)) {
            return true;
        }
    }
    return false;
}

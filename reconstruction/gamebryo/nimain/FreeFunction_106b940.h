// Source exposure: mixed (community headers; the pinned image listing; declarations of gamebryo/nimain/FreeFunction_6b8be0.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x6b8be0 (reconstruction/gamebryo/nimain/FreeFunction_6b8be0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TraverseScenegraphObjects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ApplyVisitor106b940, value, enable, object, collision, havok: GUESS(low)
// BSVisitControl, kContinue: from gamebryo/nimain/FreeFunction_6b8be0.h, labelled there
// visitor: GUESS(low) STANDIN; placeholder names
// AsBhkNiCollisionObject, Unk_2E: from gamebryo/nimain/FreeFunction_6b8be0.h, labelled there
// Visitor: GUESS(low) STANDIN; placeholder name
// bhkNiCollisionObject: from gamebryo/nimain/FreeFunction_6b8be0.h, labelled there
// NiAVObject, NiCollisionObject, collisionObject, pointer: from gamebryo/nimain/NiAVObject.h, labelled there
#pragma once

#include "FreeFunction_6b8be0.h"

// Passes one value and one switch to the Havok collision object of every object visited.
struct ApplyVisitor106b940
{
    // Applies the values if the object has a Havok collision object, and keeps walking.
    BSVisitControl operator()(NiAVObject* object)
    {
        NiCollisionObject* collision = object->collisionObject.pointer;
        if (collision) {
            bhkNiCollisionObject* havok = collision->AsBhkNiCollisionObject();
            if (havok) {
                havok->Unk_2E(value, 0, enable);
            }
        }
        return BSVisitControl::kContinue;
    }

    std::uint32_t value;
    bool          enable;
};

// The walk of the included header, declared beside the instance this unit compares.
template <class Visitor>
BSVisitControl TraverseScenegraphObjects(NiAVObject* object, Visitor& visitor);

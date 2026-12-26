// Source exposure: mixed (this project's unit for 0xd0aa20; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// ResolveLowercase_d0a930, a_text, lowerText, manager, lowerNode: GUESS(low)
// GASString, GASStringNode, GASStringManager, GString, ResolveLowercase, GetManager, CreateStringNode, ToLower, c_str, AddRef, lowercase, emptyNode, node, data: from the included headers, labelled there
#pragma once

#include "../../thirdparty/scaleform/GASStringNode_d0aa20.h"

// Looks up the node with the same text in small letters, unless the node of the string already has it.
void ResolveLowercase_d0a930(const GASString& a_text);  // compared: 0xd0a930

// Finds the node that has the same text in small letters and keeps it. The image also has it as a function of its own, at 0xd0aa20.
inline void GASStringNode::ResolveLowercase()
{
    GString           lowerText = GString(data).ToLower();
    GASStringManager* manager = GetManager();
    GASStringNode*    lowerNode = manager->CreateStringNode(lowerText.c_str());
    if (lowerNode != manager->emptyNode) {
        lowercase = lowerNode;
        if (lowerNode != this) {
            lowerNode->AddRef();
        }
    }
}

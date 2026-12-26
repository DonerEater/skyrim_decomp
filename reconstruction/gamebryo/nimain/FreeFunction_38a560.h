// Source exposure: mixed (community declarations; the pinned image listing; declarations of gamebryo/nimain/FreeFunction_38a660.h, gamebryo/nimain/NiAVObject.h, gamebryo/nimain/NiObject.h, gamebryo/nimain/BSGeometry.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0x38a660 (reconstruction/gamebryo/nimain/FreeFunction_38a660.cpp).
// Adapted bodies: Function38a560, from the body of Function38a660 in that reconstruction.
// Function38a560, a_slot, object, skin, slot, kReplacementOffset: GUESS(low)
// BSDismemberSkinInstance, UpdateDismemberPartion, NiRTTI_BSDismemberSkinInstance, netimmerse_cast: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from gamebryo/nimain/FreeFunction_38a660.h, labelled there
// node, geometry, i: GUESS(low); names chosen here
// NiAVObject, NiNode, childrenSize, children, pointer: from gamebryo/nimain/NiAVObject.h, labelled there
// AsNode, AsGeometry, BSGeometry, skinInstance: from gamebryo/nimain/NiObject.h, gamebryo/nimain/BSGeometry.h, labelled there
#pragma once

#include "FreeFunction_38a660.h"

#include <cstdint>

// In every dismember skin under an object, switches part a_slot off and part a_slot + 200 on. guess: the second replaces the first.
void Function38a560(std::uint32_t a_slot, NiAVObject* object);  // compared: 0x38a560

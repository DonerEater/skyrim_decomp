// Source exposure: mixed (the pinned image listing; community declarations, Fallout 3 sibling helpers and CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function1514c80, ShadowUse1514c80, receivesShadows, castsShadows, CollectShadowUse1518110, a_object, a_use: GUESS(low) STANDIN
// SetFlag1514c80, a_flag, a_set, kReceivesNoShadows, kCastsNoShadows: GUESS(low) STANDIN; what the two object flags are called is not known
// BSVisitControl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
#pragma once

#include <cstdint>

#include "FreeFunction_1517920.h"

// What the shader properties of the shapes below an object ask for.
struct ShadowUse1514c80
{
    bool receivesShadows;  // 00
    bool castsShadows;     // 01
};

// Adds the shader flags of the shapes at or below a_object to a_use. guess: it stops once both are set.
BSVisitControl CollectShadowUse1518110(NiAVObject* a_object, ShadowUse1514c80& a_use);  // callee at 0x1518110

constexpr std::uint32_t kReceivesNoShadows = 1u << 23;
constexpr std::uint32_t kCastsNoShadows = 1u << 29;

// Sets or clears one flag of an object.
inline void SetFlag1514c80(NiAVObject* a_object, std::uint32_t a_flag, bool a_set)
{
    if (a_set) {
        a_object->flags |= a_flag;
    } else {
        a_object->flags &= ~a_flag;
    }
}

void Function1514c80(NiAVObject* a_object);

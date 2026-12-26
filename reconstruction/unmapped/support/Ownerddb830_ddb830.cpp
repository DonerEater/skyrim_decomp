// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; leaves/FixedArgumentContinuation.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142310000_f_o2.cpp:346
// Adapted bodies: SkipButtonSoundDef, from src/f4staging/f4blk_142310000_f_o2.cpp (0x14231f7b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: Ownerddb830_ddb830.h.
// 0xddb830 Ownerddb830::Functionddb830
// CI hash: 0xddb830 ?Functionddb830@Ownerddb830@@SAXPEAV1@@Z
#include "Ownerddb830_ddb830.h"

// guess: passes over four sound records of a tag; a record whose first value is zero has nothing more.
void Ownerddb830::Functionddb830(Ownerddb830* a_owner)
{
    Streamddb830* in = a_owner->GetStream();
    for (int i = 0; i < 4; ++i) {
        if (a_owner->ReadU16() == 0) {
            continue;
        }
        in->ReadUInt(2);
        in->ReadUInt(1);
        in->ReadUInt(1);
        bool hasEnvelope = in->ReadUInt(1) != 0;
        bool hasLoops    = in->ReadUInt(1) != 0;
        bool hasOutPoint = in->ReadUInt(1) != 0;
        if (in->ReadUInt(1) != 0) {
            in->SkipU32();
        }
        if (hasOutPoint) {
            in->SkipU32();
        }
        if (hasLoops) {
            in->ReadU16();
        }
        if (hasEnvelope) {
            int pointCount = in->ReadU8();
            for (int j = 0; j < pointCount; ++j) {
                in->SkipU32();
                in->ReadU16();
                in->ReadU16();
            }
        }
    }
}

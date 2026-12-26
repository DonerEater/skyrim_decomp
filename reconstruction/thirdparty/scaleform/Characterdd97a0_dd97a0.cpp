// Source exposure: mixed (the pinned image listing; community declarations through GFxSprite.h).
// Code origin: adapted from the merged unit thirdparty/scaleform/GFxSprite (0xd64780 and 0xd64890), checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xdd97a0 Characterdd97a0::Functiondd97a0
// 0xdd98d0 Characterdd97a0::Functiondd98d0
// Adapted bodies: Characterdd97a0::Functiondd97a0 and Characterdd97a0::Functiondd98d0 from GFxSprite::Functiond64780 and GFxSprite::Functiond64890 of the merged unit thirdparty/scaleform/GFxSprite.
#include "Characterdd97a0_dd97a0.h"

// Gives flag 8 to every child when this character has it now or had it at the start, and takes it from the child otherwise.
// Each child is told, and what it then answers decides whether it is taken out of, put into or left in the list of the movie
// root (a guess). Nothing happens without a movie root.
void Characterdd97a0::Functiondd97a0()
{
    bool state = static_cast<bool>((flagsE8 >> kFlag08Bit) & 1u);
    GFxMovieRoot* movie = Slot15();
    if (movie) {
        for (std::uint32_t i = 0; i < childCount; ++i) {
            GFxChild* childPtr = children[i];
            if (childPtr) {
                GFxChild* child = static_cast<bool>((childPtr->flags96 >> kChildFlagBit) & 1u) ? childPtr : nullptr;
                if (child) {
                    bool set = static_cast<bool>((flagsE8 >> kFlag08Bit) & 1u) || state;
                    std::uint32_t childFlags = child->flagsE8;
                    child->flagsE8 = set ? (childFlags | kFlag08) : (childFlags & ~kFlag08);
                    child->Slot4A();
                    bool input = static_cast<bool>((child->flagsE8 >> kInputFlagBit) & 1u);
                    int kind = child->Slot49(input);
                    switch (kind) {
                    case -1: Functiond36b00(child, movie); break;
                    case 1: Functiond310b0(child, movie); break;
                    }
                }
            }
        }
    }
}

// The same for flag 4, with the other notification.
void Characterdd97a0::Functiondd98d0()
{
    bool state = static_cast<bool>((flagsE8 >> kFlag04Bit) & 1u);
    GFxMovieRoot* movie = Slot15();
    if (movie) {
        for (std::uint32_t i = 0; i < childCount; ++i) {
            GFxChild* childPtr = children[i];
            if (childPtr) {
                GFxChild* child = static_cast<bool>((childPtr->flags96 >> kChildFlagBit) & 1u) ? childPtr : nullptr;
                if (child) {
                    bool set = static_cast<bool>((flagsE8 >> kFlag04Bit) & 1u) || state;
                    std::uint32_t childFlags = child->flagsE8;
                    child->flagsE8 = set ? (childFlags | kFlag04) : (childFlags & ~kFlag04);
                    child->Slot4B();
                    bool input = static_cast<bool>((child->flagsE8 >> kInputFlagBit) & 1u);
                    int kind = child->Slot49(input);
                    switch (kind) {
                    case -1: Functiond36b00(child, movie); break;
                    case 1: Functiond310b0(child, movie); break;
                    }
                }
            }
        }
    }
}

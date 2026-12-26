// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Func00d88100_Class::Func00c1ee20.
// Func00d88100_Class, Func00d88100_Class::Func00c1ee20: GUESS(low); placeholder names
// m_bTriggered, m_iArrayLength, m_bEnableState, m_abFlags: GUESS(low); in a class of our own, identity unproven
// unk01, unk02, unk03, iIndex: GUESS(low)
#pragma once

// What the code uses: a triggered flag, a count, an enable flag and one flag per index.
class Func00d88100_Class
{
  public:
    bool m_bTriggered;
    char unk01;
    char unk02;
    char unk03;
    int m_iArrayLength;
    bool m_bEnableState;
    bool m_abFlags[3];

    bool Func00c1ee20(int iIndex);
};

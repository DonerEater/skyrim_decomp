// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the sibling parts of the included NiPointer.h are not used).
// Code origin: original reconstruction from the pinned image listing; the walk follows Member110::ForEach5061d0 of reconstruction/unmapped/support/Member110_5061d0.cpp.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Member110Flags, ForEach506530, FlagVisitor506530, value, kShaderFlag55, a_visitor: GUESS(low)
// BSShaderProperty, SetFlags, a_flag, a_set: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged headers of the class cannot be included beside BSInstanceTriShape.h
// Member110, BlockEntry506030, MeshAt, HasFinishedEntry: from Member110_506030.h and Object31eeb80.h, labelled there
#pragma once

#include "Member110_506030.h"

// The flag of a shader property that the walk changes; what it means is not known.
constexpr std::uint32_t kShaderFlag55 = 0x37;

class BSShaderProperty
{
public:
    void SetFlags(std::uint32_t a_flag, bool a_set);  // callee at 0x14e7ef0
};

// What the walk gets: a reference to the new value of the flag.
struct FlagVisitor506530
{
    const bool& value;  // 00
};

// The merged class, with the walk that is compared here. FreeFunction_505920.h names it Queue_505920::Submit_506530.
class Member110Flags : public Member110
{
public:
    void ForEach506530(FlagVisitor506530& a_visitor);  // compared: 0x506530
};

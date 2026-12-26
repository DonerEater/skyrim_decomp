// Source exposure: mixed (community declarations and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function10c75a0, a_constraint, a_reportErrors: GUESS(low)
// hkpConstraintInstance, hkpConstraintData, hkpConstraintData::GetType, hkpConstraintInstance::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// hkpConstraintInstance::unk10, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A: GUESS(low)
// g_text1a92300, g_text1a92330: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkpEaseConstraintsAction_c40f70.h"

extern const char g_text1a92300[];  // data at 0x1a92300
extern const char g_text1a92330[];  // data at 0x1a92330

// Describes how two bodies are held together.
class hkpConstraintData : public hkReferencedObject
{
public:
    virtual void Unk_03();           // 03
    virtual void Unk_04();           // 04
    virtual void Unk_05();           // 05
    virtual void Unk_06();           // 06
    virtual void Unk_07();           // 07
    virtual void Unk_08();           // 08
    virtual void Unk_09();           // 09
    virtual void Unk_0A();           // 0A
    virtual std::uint32_t GetType() const;  // 0B
};

class hkpConstraintInstance : public hkReferencedObject
{
public:
    std::uint64_t      unk10;  // 10
    hkpConstraintData* data;   // 18
};
static_assert(offsetof(hkpConstraintInstance, data) == 0x18, "hkpConstraintInstance::data offset");

bool Function10c75a0(const hkpConstraintInstance* a_constraint, bool a_reportErrors);  // compared: 0x10c75a0

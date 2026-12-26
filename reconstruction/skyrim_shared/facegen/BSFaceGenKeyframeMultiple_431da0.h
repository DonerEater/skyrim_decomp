// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// BSFaceGenKeyframeMultiple: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSFaceGenKeyframe: STANDIN EXE_RTTI
// values, count, isUpdated: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// timer: CRASHLOGGER_PDB(59818@2026.10.24); BSFaceGenKeyframe member at 0x0C
// Unk_09, Unk_0E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Unk_09 compared here, Unk_0E is the per-index test it calls (slot 0x0E)
// Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Unk_01, Unk_04, Unk_05, Unk_06, Unk_0B and Unk_0D are void placeholders that keep the numbering, the other signatures are guesses from the compared bodies
// GetValue, SetValue, a_from, a_to, a_other, a_target, a_weight, a_copyZero, a_copyUnset, a_time, a_index, a_count, a_zero, a_value: GUESS(low)
#pragma once

#include <cstdint>

class BSFaceGenKeyframe
{
public:
    virtual ~BSFaceGenKeyframe() = default;
    virtual void Unk_01();
    virtual bool Unk_02(BSFaceGenKeyframe* a_from, BSFaceGenKeyframe* a_to, float a_weight);
    virtual bool Unk_03(BSFaceGenKeyframe* a_other, float a_weight, bool a_copyZero, bool a_copyUnset);
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual bool Unk_07(BSFaceGenKeyframe* a_other);
    virtual float Unk_08();
    virtual bool Unk_09();
    virtual bool Unk_0A(float a_time, BSFaceGenKeyframe* a_target);
    virtual void Unk_0B();
    virtual bool Unk_0C();
    virtual void Unk_0D();

    std::uint32_t type;  // 08
    float timer;         // 0C
};

class BSFaceGenKeyframeMultiple : public BSFaceGenKeyframe
{
public:
    bool Unk_02(BSFaceGenKeyframe* a_from, BSFaceGenKeyframe* a_to, float a_weight) override;                    // compared: 0x431880
    bool Unk_03(BSFaceGenKeyframe* a_other, float a_weight, bool a_copyZero, bool a_copyUnset) override;  // compared: 0x431670
    bool Unk_09() override;                                                                                     // compared: 0x431da0
    bool Unk_0A(float a_time, BSFaceGenKeyframe* a_target) override;                                            // compared: 0x431e10
    virtual bool Unk_0E(std::uint32_t a_index);
    virtual void Unk_0F(std::uint32_t a_count, bool a_zero);  // compared: 0x4320b0

    // The value of an entry; an entry past the end is zero.
    float GetValue(std::uint32_t a_index) const { return a_index < count ? values[a_index] : 0.0f; }

    // Stores a value and reports whether that changed the entry.
    bool SetValue(std::uint32_t a_index, float a_value)
    {
        if (a_index < count && a_value != values[a_index]) {
            values[a_index] = a_value;
            isUpdated = false;
            return true;
        }
        return false;
    }

    float*        values;     // 10
    std::uint32_t count;      // 18
    bool          isUpdated;  // 1C
};

// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenkeyframe.cpp:307
// BSFaceGenKeyframe, BSFaceGenKeyframe::type, Unk_01, Unk_03 to Unk_0D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSFaceGenKeyframe::timer: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFaceGenKeyframeExclusive: EXE_RTTI
// BSFaceGenKeyframe::SetType: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSFaceGenKeyframe::BlendWith, BSFaceGenKeyframeExclusive::BlendWith: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); declared on BSFaceGenKeyframeMultiple there
// BSFaceGenKeyframe::GetType, BSFaceGenKeyframeExclusive::kNoEntry, BSFaceGenKeyframeExclusive::unk11, a_first, a_second, a_blend, a_type, a_entry, a_value, kHalf: GUESS(low)
// Function4324d0, Function432570, Function4324b0, Function432550, field10, field14: GUESS(low); as in skyrim_shared/facegen/BSFaceGenKeyframeExclusive.h, here at their virtual slots
#pragma once

#include <cstddef>
#include <cstdint>

class BSFaceGenKeyframe
{
public:
    virtual ~BSFaceGenKeyframe();  // 00
    virtual void         Unk_01() = 0;  // 01
    virtual bool         BlendWith(BSFaceGenKeyframe* a_first, BSFaceGenKeyframe* a_second, float a_blend) = 0;  // 02
    virtual void         Unk_03() = 0;  // 03
    virtual void         Unk_04() = 0;  // 04
    virtual void         Unk_05() = 0;  // 05
    virtual void         Unk_06() = 0;  // 06
    virtual void         Unk_07() = 0;  // 07
    virtual void         Unk_08() = 0;  // 08
    virtual void         Unk_09() = 0;  // 09
    virtual void         Unk_0A() = 0;  // 0A
    virtual void         Unk_0B() = 0;  // 0B
    virtual void         Unk_0C();         // 0C
    virtual std::uint8_t Unk_0D() const;   // 0D

    // The kind of keyframe.
    std::uint32_t GetType() const { return type; }

    // Changes the kind and tells whether it was another one.
    bool SetType(std::uint32_t a_type)
    {
        if (a_type != type) {
            type = a_type;
            return true;
        }
        return false;
    }

    std::uint32_t type;   // 08
    float         timer;  // 0C
};
static_assert(sizeof(BSFaceGenKeyframe) == 0x10, "BSFaceGenKeyframe size");

// A keyframe with one active entry at most: its number and its strength.
class BSFaceGenKeyframeExclusive : public BSFaceGenKeyframe
{
public:
    // guess: the number that stands for no entry
    static constexpr std::int8_t kNoEntry = -1;

    ~BSFaceGenKeyframeExclusive() override;  // 00
    void Unk_01() override;                  // 01
    bool BlendWith(BSFaceGenKeyframe* a_first, BSFaceGenKeyframe* a_second, float a_blend) override;  // 02, compared: 0x430b50
    void Unk_03() override;                  // 03
    void Unk_04() override;                  // 04
    void Unk_05() override;                  // 05
    void Unk_06() override;                  // 06
    void Unk_07() override;                  // 07
    void Unk_08() override;                  // 08
    void Unk_09() override;                  // 09
    void Unk_0A() override;                  // 0A
    void Unk_0B() override;                  // 0B
    std::uint8_t Unk_0D() const override;    // 0D
    virtual std::int8_t Function4324d0() const;         // 0E, at 0x4324d0
    virtual void        Function432570(std::int8_t a_entry);  // 0F, at 0x432570
    virtual float       Function4324b0() const;         // 10, at 0x4324b0
    virtual bool        Function432550(float a_value);  // 11, at 0x432550

    std::int8_t  field10;   // 10
    std::uint8_t unk11[3];  // 11
    float        field14;   // 14
};
static_assert(sizeof(BSFaceGenKeyframeExclusive) == 0x18, "BSFaceGenKeyframeExclusive size");

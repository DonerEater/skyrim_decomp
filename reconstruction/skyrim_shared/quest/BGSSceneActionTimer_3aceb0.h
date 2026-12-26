// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; the pinned image listing; through bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSceneAction, BGSSceneAction::Type, BGSSceneActionTimer, EmotionType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); with their virtual functions, parameters and members
#pragma once
#include "unmapped/support/TESGlobal_3409a0.h"

class BGSLoadGameBuffer;
enum class EmotionType;

class BGSSceneAction
{
public:
    enum class Type
    {
        kDialogue = 0,
        kPackage = 1,
        kTimer = 2
    };

    virtual ~BGSSceneAction();                                        // 00
    virtual bool LoadSceneAction(TESFile* a_mod);                     // 01
    virtual void Unk_02();                                            // 02
    virtual void Unk_03();                                            // 03
    virtual void ClearFlags();                                        // 04
    virtual bool Loops() const;                                       // 05
    virtual bool FacesTarget() const;                                 // 06
    virtual Type GetType() const = 0;                                 // 07
    virtual void Unk_08();                                            // 08
    virtual void LoadBuffer(void* a_arg1, BGSLoadGameBuffer* a_buf);  // 09
    virtual void Unk_0A();                                            // 0A
    virtual void Unk_0B();                                            // 0B
    virtual void Unk_0C();                                            // 0C
    virtual void Unk_0D();                                            // 0D
    virtual EmotionType GetEmotionType() const;                       // 0E
    virtual std::uint32_t GetEmotionValue() const;                    // 0F
    virtual void Unk_10();                                            // 10
    virtual void Unk_11();                                            // 11
    virtual void Unk_12();                                            // 12
    virtual void Unk_13();                                            // 13

    std::uint32_t actorID;     // 08
    std::uint16_t startPhase;  // 0C
    std::uint16_t endPhase;    // 0E
    std::uint32_t flags;       // 10
    std::uint8_t unk14;        // 14
    std::uint8_t unk15;        // 15
    std::uint16_t unk16;       // 16
    std::uint32_t index;       // 18
    std::uint32_t unk1C;       // 1C
};
static_assert(sizeof(BGSSceneAction) == 0x20, "BGSSceneAction size");

class BGSSceneActionTimer : public BGSSceneAction
{
public:
    ~BGSSceneActionTimer() override;                                  // 00
    bool LoadSceneAction(TESFile* a_mod) override;                    // 01
    void ClearFlags() override;                                       // 04
    Type GetType() const override;                                    // 07
    void LoadBuffer(void* a_arg1, BGSLoadGameBuffer* a_buf) override; // 09
    void Unk_0A() override;                                           // 0A
    void Unk_0B() override;                                           // 0B
    void Unk_0D() override;                                           // 0D
    void Unk_11() override;                                           // 11
    void Unk_13() override;                                           // 13

    float timerSeconds;   // 20
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(BGSSceneActionTimer) == 0x30, "BGSSceneActionTimer size");

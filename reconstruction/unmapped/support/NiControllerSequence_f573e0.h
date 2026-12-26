// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; gamebryo/nianimation/BSAnimNoteListener_f6a620.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: NiControllerSequence_f573e0::Update.
// ANIMATING, EASEOUT, INACTIVE, TRANSDEST, EASEIN, TRANSSOURCE, fTransSpinner, fStartFrame, fOldScaledTime, fUpdateTime, sIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// NiControllerSequence_f573e0::Update, AnimState, MORPHSOURCE, SetInterpsWeightAndTime, SetState, Deactivate, GetLastTime, ComputeScaledTime, FindCorrespondingMorphFrame, NI_INFINITY_f573e0, m_uiArraySize, m_pkInterpArray, m_fSeqWeight, m_fFrequency, m_fLastTime, m_fLastScaledTime, m_pkOwner, m_eState, m_fOffset, m_fStartTime, m_fEndTime, m_fDestFrame, m_pkPartnerSequence, ssCurAnimNIdx, spAnimNotesA, usNumNotes, pListener, m_pObject, fTime, fWeight, fEaseSpinner, eState, fEaseOutTime, bTransition, bUpdateInterpolators, bUpdateLastTime, pkSourceSequence, fSourceSequenceTime, apNote: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling's words, in a class named here or with an address added here
// NiControllerSequence_f573e0, NiObject_f573e0, NiRefObject_f573e0, NiControllerManager_f573e0, NiPointer_f573e0, BSAnimNote_f573e0, BSAnimNoteListener_f573e0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial views of the classes of those names in the file named in the .cpp: what the code uses
// NiBlendInterpolator_f573e0, InterpArrayItem_f573e0, BlendItem_f573e0: STANDIN GUESS(low); partial views; that file does not have these three names
// SetItem, ucIndex, ui, kItem, pkBlendInterp, kComputeWeights, m_uFlags, m_ucInterpCount, m_ucSingleIdx, m_fSingleTime, m_fHighSumOfWeights, m_fNextHighSumOfWeights, m_fHighEaseSpinner, m_fWeight, m_fEaseSpinner, m_fUpdateTime, m_pkBlendInterp, m_ucBlendIdx: GUESS(low); names chosen here for the use
// unk00, unk08, unk0C, unk10, unk19, unk1C, unk28, unk30, unk34, unk38, unk40, unk48, unk54, unk5C, unk7C, unk88, unkA2, unkA4, Unk_00 to Unk_24: GUESS(low); names chosen here: unk and Unk_ names say the place
// 4: OBSERVED; the flag bit that SetItem sets in m_uFlags, named kComputeWeights here
#pragma once

#include <cstdint>

class NiControllerSequence_f573e0;

const float NI_INFINITY_f573e0 = 3.402823466e+38f;

// Partial view of NiRefObject: the first entries of its table.
class NiRefObject_f573e0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(NiRefObject_f573e0) == 0x10, "NiRefObject_f573e0 size");

// Partial view of NiObject: the entries of its table that follow, as far as they are declared here.
class NiObject_f573e0 : public NiRefObject_f573e0
{
public:
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
};
static_assert(sizeof(NiObject_f573e0) == 0x10, "NiObject_f573e0 size");

// Partial view of BSAnimNote: fTime; the unknown members only keep the places.
class BSAnimNote_f573e0 : public NiObject_f573e0
{
public:
    std::uint32_t unk10;  // 10
    float         fTime;  // 14
};

// Partial view of BSAnimNoteListener.
struct BSAnimNoteListener_f573e0
{
    void Update(BSAnimNote_f573e0* apNote);  // external: 0xf6a620
};

// Partial view of NiControllerManager: pListener; the unknown members only keep the places.
struct NiControllerManager_f573e0
{
    std::uint64_t              unk00[20];  // 00
    BSAnimNoteListener_f573e0* pListener;  // A0
};

// One entry of a blend interpolator: its weight, its ease spinner and its time.
struct BlendItem_f573e0
{
    std::uint64_t unk00;           // 00
    float         m_fWeight;       // 08
    std::uint32_t unk0C;           // 0C
    std::uint32_t unk10;           // 10
    float         m_fEaseSpinner;  // 14
    float         m_fUpdateTime;   // 18
    std::uint32_t unk1C;           // 1C
};
static_assert(sizeof(BlendItem_f573e0) == 0x20, "BlendItem_f573e0 size");

// Partial view of NiBlendInterpolator: the items and the sums that are cached from them.
struct NiBlendInterpolator_f573e0
{
    // Updates one item and drops the cached sums; for the only item of the blend just its time is stored.
    inline void SetItem(std::uint8_t ucIndex, float fWeight, float fEaseSpinner, float fTime)
    {
        if (m_ucInterpCount == 1 && ucIndex == m_ucSingleIdx) {
            m_fSingleTime = fTime;
            return;
        }
        m_pkInterpArray[ucIndex].m_fUpdateTime = fTime;
        m_pkInterpArray[ucIndex].m_fWeight = fWeight;
        m_pkInterpArray[ucIndex].m_fEaseSpinner = fEaseSpinner;
        m_uFlags |= kComputeWeights;
        m_fHighSumOfWeights = -NI_INFINITY_f573e0;
        m_fNextHighSumOfWeights = -NI_INFINITY_f573e0;
        m_fHighEaseSpinner = -NI_INFINITY_f573e0;
    }

    static constexpr std::uint8_t kComputeWeights = 4;

    std::uint64_t     unk00[3];                  // 00
    std::uint8_t      m_uFlags;                  // 18
    std::uint8_t      unk19;                     // 19
    std::uint8_t      m_ucInterpCount;           // 1A
    std::uint8_t      m_ucSingleIdx;             // 1B
    std::uint32_t     unk1C;                     // 1C
    BlendItem_f573e0* m_pkInterpArray;           // 20
    std::uint64_t     unk28;                     // 28
    std::uint32_t     unk30;                     // 30
    float             m_fSingleTime;             // 34
    float             m_fHighSumOfWeights;       // 38
    float             m_fNextHighSumOfWeights;   // 3C
    float             m_fHighEaseSpinner;        // 40
};

// Partial view of one entry of the interpolator array of a sequence.
struct InterpArrayItem_f573e0
{
    std::uint64_t               unk00[2];        // 00
    NiBlendInterpolator_f573e0* m_pkBlendInterp; // 10
    std::uint8_t                m_ucBlendIdx;    // 18
    std::uint8_t                unk19[7];        // 19
};
static_assert(sizeof(InterpArrayItem_f573e0) == 0x20, "InterpArrayItem_f573e0 size");

// Partial view of NiPointer: m_pObject.
struct NiPointer_f573e0
{
    // Gives the note that is held.
    operator BSAnimNote_f573e0*() const
    {
        return m_pObject;
    }
    // Reaches the members of the note that is held.
    BSAnimNote_f573e0* operator->() const
    {
        return m_pObject;
    }

    BSAnimNote_f573e0* m_pObject;  // 00
};
static_assert(sizeof(NiPointer_f573e0) == 0x8, "NiPointer_f573e0 size");

// Partial view of NiControllerSequence: m_fSeqWeight, m_fFrequency, m_fLastTime and others; the unknown members only keep the places.
class NiControllerSequence_f573e0 : public NiObject_f573e0
{
public:
    enum AnimState
    {
        INACTIVE,
        ANIMATING,
        EASEIN,
        EASEOUT,
        TRANSSOURCE,
        TRANSDEST,
        MORPHSOURCE
    };

    virtual bool Deactivate(float fEaseOutTime, bool bTransition);  // 25
    void Update(float fTime, bool bUpdateInterpolators);
    float FindCorrespondingMorphFrame(NiControllerSequence_f573e0* pkSourceSequence, float fSourceSequenceTime);  // external: 0xf587f0
    float ComputeScaledTime(float fTime, bool bUpdateLastTime);  // external: 0xf58a80
    // Returns the time of the last update.
    float GetLastTime() const
    {
        return m_fLastTime;
    }
    void SetState(AnimState eState);  // external: 0xf5b6e0
    // Hands the weight, the ease spinner and the time to every blend interpolator of the sequence.
    inline void SetInterpsWeightAndTime(float fWeight, float fEaseSpinner, float fTime)
    {
        for (std::uint32_t ui = 0; ui < m_uiArraySize; ui++) {
            InterpArrayItem_f573e0& kItem = m_pkInterpArray[ui];
            NiBlendInterpolator_f573e0* pkBlendInterp = kItem.m_pkBlendInterp;
            if (pkBlendInterp) {
                pkBlendInterp->SetItem(kItem.m_ucBlendIdx, fWeight, fEaseSpinner, fTime);
            }
        }
    }

    std::uint64_t                unk10;                // 10
    std::uint32_t                m_uiArraySize;        // 18
    std::uint32_t                unk1C;                // 1C
    InterpArrayItem_f573e0*      m_pkInterpArray;      // 20
    std::uint64_t                unk28;                // 28
    float                        m_fSeqWeight;         // 30
    std::uint32_t                unk34;                // 34
    std::uint64_t                unk38;                // 38
    std::uint32_t                unk40;                // 40
    float                        m_fFrequency;         // 44
    std::uint64_t                unk48;                // 48
    float                        m_fLastTime;          // 50
    std::uint32_t                unk54;                // 54
    float                        m_fLastScaledTime;    // 58
    std::uint32_t                unk5C;                // 5C
    NiControllerManager_f573e0*  m_pkOwner;            // 60
    AnimState                    m_eState;             // 68
    float                        m_fOffset;            // 6C
    float                        m_fStartTime;         // 70
    float                        m_fEndTime;           // 74
    float                        m_fDestFrame;         // 78
    std::uint32_t                unk7C;                // 7C
    NiControllerSequence_f573e0* m_pkPartnerSequence;  // 80
    std::uint64_t                unk88[3];             // 88
    std::int16_t                 ssCurAnimNIdx;        // A0
    std::uint16_t                unkA2;                // A2
    std::uint32_t                unkA4;                // A4
    NiPointer_f573e0*            spAnimNotesA;         // A8
    std::uint16_t                usNumNotes;           // B0
};

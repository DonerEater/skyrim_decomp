// Source exposure: mixed (the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ImpactRecord7f6e50, LoadGame, unk00, unk0C, unk18, unk20, unk28, unk30, unk34, unk38, unk40, unk44, unk46, unk48, unk49, x, y, z, a_buffer: GUESS(low); guess: one impact of a projectile, from the two points, the reference, the surface material and the small counters
// BGSMaterialType, TESForm: EXE_RTTI
// LookupByID: STANDIN GUESS(low); the name bsscript/GameFunctions_35ece0.h gives 0x1e5860
// LoadBuffer7f6e50, ReadForm, formID, a_data, a_size, a_swapSize, a_formID, a_handle: GUESS(low)
// LoadDataEndian, ReadFormID: STANDIN GUESS(low); the names unmapped/support/BGSAIWorldLocationPointRadius_449140.h gives 0x637e70 and 0x637ab0
// Function17a940: STANDIN GUESS(low); the name skyrim_shared/saveload/TempLoadGameBuffer_17a940.h gives it
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();  // 00

    static TESForm* LookupByID(std::uint32_t a_formID);  // compared callee: 0x1e5860
};

class BGSMaterialType : public TESForm
{
};

class LoadBuffer7f6e50
{
public:
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // compared callee: 0x637e70
    bool ReadFormID(std::uint32_t& a_formID);                                           // compared callee: 0x637ab0
    bool Function17a940(std::uint32_t* a_handle);                                       // compared callee: 0x17a940

    // The form whose id comes next, if it is of the wanted class.
    template <class T>
    T* ReadForm()
    {
        std::uint32_t formID = 0;
        ReadFormID(formID);
        return dynamic_cast<T*>(TESForm::LookupByID(formID));
    }
};

struct Point7f6e50
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct ImpactRecord7f6e50
{
    void LoadGame(LoadBuffer7f6e50* a_buffer);  // compared: 0x7f6e50

    Point7f6e50      unk00;  // 00
    Point7f6e50      unk0C;  // 0C
    std::uint32_t    unk18;  // 18, a reference handle
    std::uint32_t    unk1C;  // 1C
    void*            unk20;  // 20
    BGSMaterialType* unk28;  // 28
    std::uint32_t    unk30;  // 30
    std::uint32_t    unk34;  // 34
    void*            unk38;  // 38
    std::uint32_t    unk40;  // 40
    std::uint16_t    unk44;  // 44
    std::uint16_t    unk46;  // 46
    std::uint8_t     unk48;  // 48
    std::uint8_t     unk49;  // 49
};
static_assert(offsetof(ImpactRecord7f6e50, unk28) == 0x28, "ImpactRecord7f6e50::unk28 offset");
static_assert(offsetof(ImpactRecord7f6e50, unk40) == 0x40, "ImpactRecord7f6e50::unk40 offset");
static_assert(offsetof(ImpactRecord7f6e50, unk49) == 0x49, "ImpactRecord7f6e50::unk49 offset");

// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; Fallout 4 symbol-file layouts and community headers through NiAnimationKey.h; momusdigital/fnv_decomp@2b07cb3e through NiAnimationKeyKinds_e5ce0.h).
// Code origin: the form follows the unit for 0xe67e0 (reconstruction/gamebryo/nianimation/NiBezPosKey_e67e0.cpp); class, table entries and callees come from this listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiStepFloatKeyautoloader, NiStepFloatKeyautoloaderresult, theNiStepFloatKeyautoloader, RegisterLoader: SYMBOLS(tesv-2013-map)
// CreateFromStream_f92970, SaveToStream_f92a80, Copy_f92ae0, DeleteArray_f92bc0, Interpolate_f92dc0, Equal_f92df0, FillDerivedVals_f92e00, Insert_f92c10: SYMBOLS(tesv-2013-map); the suffix is the address
// NiStepFloatKey_e6f00, Kinds, ms_registered_331f089, index: GUESS(low)
#pragma once
#include "NiAnimationKeyKinds_e5ce0.h"

// The static functions of NiStepFloatKey that its loader registers; the merged class declares only some of them.
class NiStepFloatKey_e6f00 : public NiStepFloatKey
{
public:
    static NiAnimationKey* CreateFromStream_f92970(NiStream&, unsigned int);
    static void SaveToStream_f92a80(NiStream&, NiAnimationKey*, unsigned int);
    static void Copy_f92ae0(NiAnimationKey*, const NiAnimationKey*);
    static void DeleteArray_f92bc0(NiAnimationKey*);
    static void Interpolate_f92dc0(float, const NiAnimationKey*, const NiAnimationKey*, void*);
    static bool Equal_f92df0(const NiAnimationKey&, const NiAnimationKey&);
    static void FillDerivedVals_f92e00(NiAnimationKey*, unsigned int, unsigned char);
    static bool Insert_f92c10(float, NiAnimationKey*&, unsigned int&);

    // Enters the functions of this kind of key in the tables. Returns 1, or 0 if that was done before.
    // The image also has this function out of line, at 0xf92840.
    static int RegisterLoader()
    {
        typedef NiAnimationKeyKinds_e5ce0 Kinds;
        if (ms_registered_331f089) {
            return 0;
        }
        ms_registered_331f089 = true;
        const unsigned int index = Kinds::FLOATKEY * Kinds::NUMKEYTYPES + Kinds::STEPKEY;
        Kinds::ms_loaders_331de00[index] = &CreateFromStream_f92970;
        Kinds::ms_keysizes_331eb80[index] = sizeof(NiStepFloatKey);
        Kinds::ms_saves_331e940[index] = &SaveToStream_f92a80;
        Kinds::ms_copies_331e4c0[index] = &Copy_f92ae0;
        Kinds::ms_arrays_331e5e0[index] = &NiStepFloatKey::CreateArray;
        Kinds::ms_deletes_331e700[index] = &DeleteArray_f92bc0;
        Kinds::ms_curves_331df20[index] = nullptr;
        Kinds::ms_interps_331e040[index] = &Interpolate_f92dc0;
        Kinds::ms_interpd1s_331e160[index] = nullptr;
        Kinds::ms_interpd2s_331e280[index] = nullptr;
        Kinds::ms_equals_331e3a0[index] = &Equal_f92df0;
        Kinds::ms_fillderived_331ea60[index] = &FillDerivedVals_f92e00;
        Kinds::ms_inserts_331e820[index] = &Insert_f92c10;
        return 1;
    }

    static bool ms_registered_331f089;
};

// The result of the registration; the start-up function of the library at 0xf67730 increments it.
extern int NiStepFloatKeyautoloaderresult;  // 0x331f084

// Registers the loader while the program starts.
struct NiStepFloatKeyautoloader
{
    NiStepFloatKeyautoloader() { NiStepFloatKeyautoloaderresult = NiStepFloatKey_e6f00::RegisterLoader(); }
};
extern NiStepFloatKeyautoloader theNiStepFloatKeyautoloader;

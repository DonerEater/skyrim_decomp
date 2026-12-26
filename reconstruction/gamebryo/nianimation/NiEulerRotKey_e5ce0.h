// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; Fallout 4 symbol-file layouts and community headers through NiAnimationKey.h; momusdigital/fnv_decomp@2b07cb3e through NiAnimationKeyKinds_e5ce0.h).
// Code origin: the form follows the unit for 0xe67e0 (reconstruction/gamebryo/nianimation/NiBezPosKey_e67e0.cpp); class, table entries and callees come from this listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiEulerRotKeyautoloader, NiEulerRotKeyautoloaderresult, theNiEulerRotKeyautoloader, RegisterLoader: SYMBOLS(tesv-2013-map)
// CreateFromStream_f6d8d0, SaveToStream_f6dbc0, Copy_f6ddf0, DeleteArray_f6dfa0, Interpolate_f6e150, Equal_f6e310, FillDerivedVals_f6e440, Insert_f6dff0: SYMBOLS(tesv-2013-map); the suffix is the address
// NiEulerRotKey_e5ce0, Kinds, ms_registered_331ecb5, index: GUESS(low)
#pragma once
#include "NiAnimationKeyKinds_e5ce0.h"

// The static functions of NiEulerRotKey that its loader registers; the merged class declares only some of them.
class NiEulerRotKey_e5ce0 : public NiEulerRotKey
{
public:
    static NiAnimationKey* CreateFromStream_f6d8d0(NiStream&, unsigned int);
    static void SaveToStream_f6dbc0(NiStream&, NiAnimationKey*, unsigned int);
    static void Copy_f6ddf0(NiAnimationKey*, const NiAnimationKey*);
    static void DeleteArray_f6dfa0(NiAnimationKey*);
    static void Interpolate_f6e150(float, const NiAnimationKey*, const NiAnimationKey*, void*);
    static bool Equal_f6e310(const NiAnimationKey&, const NiAnimationKey&);
    static void FillDerivedVals_f6e440(NiAnimationKey*, unsigned int, unsigned char);
    static bool Insert_f6dff0(float, NiAnimationKey*&, unsigned int&);

    // Enters the functions of this kind of key in the tables. Returns 1, or 0 if that was done before.
    // The image also has this function out of line, at 0xf6d7a0.
    static int RegisterLoader()
    {
        typedef NiAnimationKeyKinds_e5ce0 Kinds;
        if (ms_registered_331ecb5) {
            return 0;
        }
        ms_registered_331ecb5 = true;
        const unsigned int index = Kinds::ROTKEY * Kinds::NUMKEYTYPES + Kinds::EULERKEY;
        Kinds::ms_loaders_331de00[index] = &CreateFromStream_f6d8d0;
        Kinds::ms_keysizes_331eb80[index] = sizeof(NiEulerRotKey);
        Kinds::ms_saves_331e940[index] = &SaveToStream_f6dbc0;
        Kinds::ms_copies_331e4c0[index] = &Copy_f6ddf0;
        Kinds::ms_arrays_331e5e0[index] = &NiEulerRotKey::CreateArray;
        Kinds::ms_deletes_331e700[index] = &DeleteArray_f6dfa0;
        Kinds::ms_curves_331df20[index] = nullptr;
        Kinds::ms_interps_331e040[index] = &Interpolate_f6e150;
        Kinds::ms_interpd1s_331e160[index] = nullptr;
        Kinds::ms_interpd2s_331e280[index] = nullptr;
        Kinds::ms_equals_331e3a0[index] = &Equal_f6e310;
        Kinds::ms_fillderived_331ea60[index] = &FillDerivedVals_f6e440;
        Kinds::ms_inserts_331e820[index] = &Insert_f6dff0;
        return 1;
    }

    static bool ms_registered_331ecb5;
};

// The result of the registration; the start-up function of the library at 0xf67730 increments it.
extern int NiEulerRotKeyautoloaderresult;  // 0x331ecb0

// Registers the loader while the program starts.
struct NiEulerRotKeyautoloader
{
    NiEulerRotKeyautoloader() { NiEulerRotKeyautoloaderresult = NiEulerRotKey_e5ce0::RegisterLoader(); }
};
extern NiEulerRotKeyautoloader theNiEulerRotKeyautoloader;

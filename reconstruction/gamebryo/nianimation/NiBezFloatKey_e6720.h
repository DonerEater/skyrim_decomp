// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; Fallout 4 symbol-file layouts and community headers through NiAnimationKey.h; momusdigital/fnv_decomp@2b07cb3e through NiAnimationKeyKinds_e5ce0.h).
// Code origin: the form follows the unit for 0xe67e0 (reconstruction/gamebryo/nianimation/NiBezPosKey_e67e0.cpp); class, table entries and callees come from this listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBezFloatKeyautoloader, NiBezFloatKeyautoloaderresult, theNiBezFloatKeyautoloader, RegisterLoader: SYMBOLS(tesv-2013-map)
// CreateFromStream_f8db20, SaveToStream_f8dd00, Copy_f8de50, DeleteArray_f8df30, Interpolate_f8e240, Equal_f8e280, FillDerivedVals_f8e2d0, Insert_f8df80: SYMBOLS(tesv-2013-map); the suffix is the address
// NiBezFloatKey_e6720, Kinds, ms_registered_331f035, index: GUESS(low)
#pragma once
#include "NiAnimationKeyKinds_e5ce0.h"

// The static functions of NiBezFloatKey that its loader registers; the merged class declares only some of them.
class NiBezFloatKey_e6720 : public NiBezFloatKey
{
public:
    static NiAnimationKey* CreateFromStream_f8db20(NiStream&, unsigned int);
    static void SaveToStream_f8dd00(NiStream&, NiAnimationKey*, unsigned int);
    static void Copy_f8de50(NiAnimationKey*, const NiAnimationKey*);
    static void DeleteArray_f8df30(NiAnimationKey*);
    static void Interpolate_f8e240(float, const NiAnimationKey*, const NiAnimationKey*, void*);
    static bool Equal_f8e280(const NiAnimationKey&, const NiAnimationKey&);
    static void FillDerivedVals_f8e2d0(NiAnimationKey*, unsigned int, unsigned char);
    static bool Insert_f8df80(float, NiAnimationKey*&, unsigned int&);

    // Enters the functions of this kind of key in the tables. Returns 1, or 0 if that was done before.
    // The image also has this function out of line, at 0xf8d9f0.
    static int RegisterLoader()
    {
        typedef NiAnimationKeyKinds_e5ce0 Kinds;
        if (ms_registered_331f035) {
            return 0;
        }
        ms_registered_331f035 = true;
        const unsigned int index = Kinds::FLOATKEY * Kinds::NUMKEYTYPES + Kinds::BEZKEY;
        Kinds::ms_loaders_331de00[index] = &CreateFromStream_f8db20;
        Kinds::ms_keysizes_331eb80[index] = sizeof(NiBezFloatKey);
        Kinds::ms_saves_331e940[index] = &SaveToStream_f8dd00;
        Kinds::ms_copies_331e4c0[index] = &Copy_f8de50;
        Kinds::ms_arrays_331e5e0[index] = &NiBezFloatKey::CreateArray;
        Kinds::ms_deletes_331e700[index] = &DeleteArray_f8df30;
        Kinds::ms_curves_331df20[index] = nullptr;
        Kinds::ms_interps_331e040[index] = &Interpolate_f8e240;
        Kinds::ms_interpd1s_331e160[index] = nullptr;
        Kinds::ms_interpd2s_331e280[index] = nullptr;
        Kinds::ms_equals_331e3a0[index] = &Equal_f8e280;
        Kinds::ms_fillderived_331ea60[index] = &FillDerivedVals_f8e2d0;
        Kinds::ms_inserts_331e820[index] = &Insert_f8df80;
        return 1;
    }

    static bool ms_registered_331f035;
};

// The result of the registration; the start-up function of the library at 0xf67730 increments it.
extern int NiBezFloatKeyautoloaderresult;  // 0x331f030

// Registers the loader while the program starts.
struct NiBezFloatKeyautoloader
{
    NiBezFloatKeyautoloader() { NiBezFloatKeyautoloaderresult = NiBezFloatKey_e6720::RegisterLoader(); }
};
extern NiBezFloatKeyautoloader theNiBezFloatKeyautoloader;

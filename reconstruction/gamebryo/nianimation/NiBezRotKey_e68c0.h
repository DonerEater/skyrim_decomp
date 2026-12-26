// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; Fallout 4 symbol-file layouts and community headers through NiAnimationKey.h; momusdigital/fnv_decomp@2b07cb3e through NiAnimationKeyKinds_e5ce0.h).
// Code origin: the form follows the unit for 0xe67e0 (reconstruction/gamebryo/nianimation/NiBezPosKey_e67e0.cpp); class, table entries and callees come from this listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBezRotKeyautoloader, NiBezRotKeyautoloaderresult, theNiBezRotKeyautoloader, RegisterLoader: SYMBOLS(tesv-2013-map)
// CreateFromStream_f8f440, Copy_f8f5b0, DeleteArray_f8f690, Interpolate_f8f8c0, Equal_f8f900, FillDerivedVals_f8f970, Insert_f8f6e0: SYMBOLS(tesv-2013-map); the suffix is the address
// NiBezRotKey_e68c0, Kinds, ms_registered_331f045, index: GUESS(low)
#pragma once
#include "NiAnimationKeyKinds_e5ce0.h"

// The static functions of NiBezRotKey that its loader registers; the merged class declares only some of them.
// NiBezRotKey_f8f900.h declares the one at 0xf8f900 as NiBezRotKey::Equal, in a definition of the class that cannot stand beside this one.
class NiBezRotKey_e68c0 : public NiBezRotKey
{
public:
    static NiAnimationKey* CreateFromStream_f8f440(NiStream&, unsigned int);
    static void Copy_f8f5b0(NiAnimationKey*, const NiAnimationKey*);
    static void DeleteArray_f8f690(NiAnimationKey*);
    static void Interpolate_f8f8c0(float, const NiAnimationKey*, const NiAnimationKey*, void*);
    static bool Equal_f8f900(const NiAnimationKey&, const NiAnimationKey&);
    static void FillDerivedVals_f8f970(NiAnimationKey*, unsigned int, unsigned char);
    static bool Insert_f8f6e0(float, NiAnimationKey*&, unsigned int&);

    // Enters the functions of this kind of key in the tables. Returns 1, or 0 if that was done before.
    // The image also has this function out of line, at 0xf8f310.
    static int RegisterLoader()
    {
        typedef NiAnimationKeyKinds_e5ce0 Kinds;
        if (ms_registered_331f045) {
            return 0;
        }
        ms_registered_331f045 = true;
        const unsigned int index = Kinds::ROTKEY * Kinds::NUMKEYTYPES + Kinds::BEZKEY;
        Kinds::ms_loaders_331de00[index] = &CreateFromStream_f8f440;
        Kinds::ms_keysizes_331eb80[index] = sizeof(NiBezRotKey);
        Kinds::ms_saves_331e940[index] = &NiBezRotKey::SaveToStream;
        Kinds::ms_copies_331e4c0[index] = &Copy_f8f5b0;
        Kinds::ms_arrays_331e5e0[index] = &NiBezRotKey::CreateArray;
        Kinds::ms_deletes_331e700[index] = &DeleteArray_f8f690;
        Kinds::ms_curves_331df20[index] = nullptr;
        Kinds::ms_interps_331e040[index] = &Interpolate_f8f8c0;
        Kinds::ms_interpd1s_331e160[index] = nullptr;
        Kinds::ms_interpd2s_331e280[index] = nullptr;
        Kinds::ms_equals_331e3a0[index] = &Equal_f8f900;
        Kinds::ms_fillderived_331ea60[index] = &FillDerivedVals_f8f970;
        Kinds::ms_inserts_331e820[index] = &Insert_f8f6e0;
        return 1;
    }

    static bool ms_registered_331f045;
};

// The result of the registration; the start-up function of the library at 0xf67730 increments it.
extern int NiBezRotKeyautoloaderresult;  // 0x331f040

// Registers the loader while the program starts.
struct NiBezRotKeyautoloader
{
    NiBezRotKeyautoloader() { NiBezRotKeyautoloaderresult = NiBezRotKey_e68c0::RegisterLoader(); }
};
extern NiBezRotKeyautoloader theNiBezRotKeyautoloader;

// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; Fallout 4 symbol-file layouts and community headers through NiAnimationKey.h; momusdigital/fnv_decomp@2b07cb3e through NiAnimationKeyKinds_e5ce0.h).
// Code origin: the form follows the unit for 0xe67e0 (reconstruction/gamebryo/nianimation/NiBezPosKey_e67e0.cpp); class, table entries and callees come from this listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTCBFloatKeyautoloader, NiTCBFloatKeyautoloaderresult, theNiTCBFloatKeyautoloader, RegisterLoader: SYMBOLS(tesv-2013-map)
// CreateFromStream_f93e40, SaveToStream_f94080, Copy_f94240, DeleteArray_f94330, Interpolate_f94550, Equal_f94590, FillDerivedVals_f94600, Insert_f94380: SYMBOLS(tesv-2013-map); the suffix is the address
// NiTCBFloatKey_e7160, Kinds, ms_registered_331f0a1, index: GUESS(low)
#pragma once
#include "NiAnimationKeyKinds_e5ce0.h"

// The static functions of NiTCBFloatKey that its loader registers; the merged class declares only some of them.
class NiTCBFloatKey_e7160 : public NiTCBFloatKey
{
public:
    static NiAnimationKey* CreateFromStream_f93e40(NiStream&, unsigned int);
    static void SaveToStream_f94080(NiStream&, NiAnimationKey*, unsigned int);
    static void Copy_f94240(NiAnimationKey*, const NiAnimationKey*);
    static void DeleteArray_f94330(NiAnimationKey*);
    static void Interpolate_f94550(float, const NiAnimationKey*, const NiAnimationKey*, void*);
    static bool Equal_f94590(const NiAnimationKey&, const NiAnimationKey&);
    static void FillDerivedVals_f94600(NiAnimationKey*, unsigned int, unsigned char);
    static bool Insert_f94380(float, NiAnimationKey*&, unsigned int&);

    // Enters the functions of this kind of key in the tables. Returns 1, or 0 if that was done before.
    // The image also has this function out of line, at 0xf93d10.
    static int RegisterLoader()
    {
        typedef NiAnimationKeyKinds_e5ce0 Kinds;
        if (ms_registered_331f0a1) {
            return 0;
        }
        ms_registered_331f0a1 = true;
        const unsigned int index = Kinds::FLOATKEY * Kinds::NUMKEYTYPES + Kinds::TCBKEY;
        Kinds::ms_loaders_331de00[index] = &CreateFromStream_f93e40;
        Kinds::ms_keysizes_331eb80[index] = sizeof(NiTCBFloatKey);
        Kinds::ms_saves_331e940[index] = &SaveToStream_f94080;
        Kinds::ms_copies_331e4c0[index] = &Copy_f94240;
        Kinds::ms_arrays_331e5e0[index] = &NiTCBFloatKey::CreateArray;
        Kinds::ms_deletes_331e700[index] = &DeleteArray_f94330;
        Kinds::ms_curves_331df20[index] = nullptr;
        Kinds::ms_interps_331e040[index] = &Interpolate_f94550;
        Kinds::ms_interpd1s_331e160[index] = nullptr;
        Kinds::ms_interpd2s_331e280[index] = nullptr;
        Kinds::ms_equals_331e3a0[index] = &Equal_f94590;
        Kinds::ms_fillderived_331ea60[index] = &FillDerivedVals_f94600;
        Kinds::ms_inserts_331e820[index] = &Insert_f94380;
        return 1;
    }

    static bool ms_registered_331f0a1;
};

// The result of the registration; the start-up function of the library at 0xf67730 increments it.
extern int NiTCBFloatKeyautoloaderresult;  // 0x331f09c

// Registers the loader while the program starts.
struct NiTCBFloatKeyautoloader
{
    NiTCBFloatKeyautoloader() { NiTCBFloatKeyautoloaderresult = NiTCBFloatKey_e7160::RegisterLoader(); }
};
extern NiTCBFloatKeyautoloader theNiTCBFloatKeyautoloader;

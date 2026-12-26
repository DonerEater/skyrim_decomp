// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; Fallout 4 symbol-file layouts and community headers through NiAnimationKey.h; momusdigital/fnv_decomp@2b07cb3e through NiAnimationKeyKinds_e5ce0.h).
// Code origin: the form follows the unit for 0xe67e0 (reconstruction/gamebryo/nianimation/NiBezPosKey_e67e0.cpp); class, table entries and callees come from this listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiLinFloatKeyautoloader, NiLinFloatKeyautoloaderresult, theNiLinFloatKeyautoloader, RegisterLoader: SYMBOLS(tesv-2013-map)
// CreateFromStream_f90850, SaveToStream_f90960, Copy_f909c0, DeleteArray_f90aa0, Interpolate_f90ca0, Equal_f90cd0, FillDerivedVals_f90ce0, Insert_f90af0: SYMBOLS(tesv-2013-map); the suffix is the address
// NiLinFloatKey_e6b20, Kinds, ms_registered_331f061, index: GUESS(low)
#pragma once
#include "NiAnimationKeyKinds_e5ce0.h"

// The static functions of NiLinFloatKey that its loader registers; the merged class declares only some of them.
class NiLinFloatKey_e6b20 : public NiLinFloatKey
{
public:
    static NiAnimationKey* CreateFromStream_f90850(NiStream&, unsigned int);
    static void SaveToStream_f90960(NiStream&, NiAnimationKey*, unsigned int);
    static void Copy_f909c0(NiAnimationKey*, const NiAnimationKey*);
    static void DeleteArray_f90aa0(NiAnimationKey*);
    static void Interpolate_f90ca0(float, const NiAnimationKey*, const NiAnimationKey*, void*);
    static bool Equal_f90cd0(const NiAnimationKey&, const NiAnimationKey&);
    static void FillDerivedVals_f90ce0(NiAnimationKey*, unsigned int, unsigned char);
    static bool Insert_f90af0(float, NiAnimationKey*&, unsigned int&);

    // Enters the functions of this kind of key in the tables. Returns 1, or 0 if that was done before.
    // The image also has this function out of line, at 0xf90720.
    static int RegisterLoader()
    {
        typedef NiAnimationKeyKinds_e5ce0 Kinds;
        if (ms_registered_331f061) {
            return 0;
        }
        ms_registered_331f061 = true;
        const unsigned int index = Kinds::FLOATKEY * Kinds::NUMKEYTYPES + Kinds::LINKEY;
        Kinds::ms_loaders_331de00[index] = &CreateFromStream_f90850;
        Kinds::ms_keysizes_331eb80[index] = sizeof(NiLinFloatKey);
        Kinds::ms_saves_331e940[index] = &SaveToStream_f90960;
        Kinds::ms_copies_331e4c0[index] = &Copy_f909c0;
        Kinds::ms_arrays_331e5e0[index] = &NiLinFloatKey::CreateArray;
        Kinds::ms_deletes_331e700[index] = &DeleteArray_f90aa0;
        Kinds::ms_curves_331df20[index] = nullptr;
        Kinds::ms_interps_331e040[index] = &Interpolate_f90ca0;
        Kinds::ms_interpd1s_331e160[index] = nullptr;
        Kinds::ms_interpd2s_331e280[index] = nullptr;
        Kinds::ms_equals_331e3a0[index] = &Equal_f90cd0;
        Kinds::ms_fillderived_331ea60[index] = &FillDerivedVals_f90ce0;
        Kinds::ms_inserts_331e820[index] = &Insert_f90af0;
        return 1;
    }

    static bool ms_registered_331f061;
};

// The result of the registration; the start-up function of the library at 0xf67730 increments it.
extern int NiLinFloatKeyautoloaderresult;  // 0x331f05c

// Registers the loader while the program starts.
struct NiLinFloatKeyautoloader
{
    NiLinFloatKeyautoloader() { NiLinFloatKeyautoloaderresult = NiLinFloatKey_e6b20::RegisterLoader(); }
};
extern NiLinFloatKeyautoloader theNiLinFloatKeyautoloader;

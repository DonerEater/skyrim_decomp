// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; Fallout 4 symbol-file layouts and community headers through NiAnimationKey.h; momusdigital/fnv_decomp@2b07cb3e through NiAnimationKeyKinds_e5ce0.h).
// Code origin: the form follows the unit for 0xe67e0 (reconstruction/gamebryo/nianimation/NiBezPosKey_e67e0.cpp); class, table entries and callees come from this listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiStepRotKeyautoloader, NiStepRotKeyautoloaderresult, theNiStepRotKeyautoloader, RegisterLoader: SYMBOLS(tesv-2013-map)
// CreateFromStream_f93760, Copy_f938d0, DeleteArray_f939b0, Interpolate_f93be0, Equal_f93d00, FillDerivedVals_f93c10, Insert_f93a00: SYMBOLS(tesv-2013-map); the suffix is the address
// NiStepRotKey_e70a0, Kinds, ms_registered_331f099, index: GUESS(low)
#pragma once
#include "NiAnimationKeyKinds_e5ce0.h"

// The static functions of NiStepRotKey that its loader registers; the merged class declares only some of them.
class NiStepRotKey_e70a0 : public NiStepRotKey
{
public:
    static NiAnimationKey* CreateFromStream_f93760(NiStream&, unsigned int);
    static void Copy_f938d0(NiAnimationKey*, const NiAnimationKey*);
    static void DeleteArray_f939b0(NiAnimationKey*);
    static void Interpolate_f93be0(float, const NiAnimationKey*, const NiAnimationKey*, void*);
    static bool Equal_f93d00(const NiAnimationKey&, const NiAnimationKey&);
    static void FillDerivedVals_f93c10(NiAnimationKey*, unsigned int, unsigned char);
    static bool Insert_f93a00(float, NiAnimationKey*&, unsigned int&);

    // Enters the functions of this kind of key in the tables. Returns 1, or 0 if that was done before.
    // The image also has this function out of line, at 0xf93630.
    static int RegisterLoader()
    {
        typedef NiAnimationKeyKinds_e5ce0 Kinds;
        if (ms_registered_331f099) {
            return 0;
        }
        ms_registered_331f099 = true;
        const unsigned int index = Kinds::ROTKEY * Kinds::NUMKEYTYPES + Kinds::STEPKEY;
        Kinds::ms_loaders_331de00[index] = &CreateFromStream_f93760;
        Kinds::ms_keysizes_331eb80[index] = sizeof(NiStepRotKey);
        Kinds::ms_saves_331e940[index] = &NiStepRotKey::SaveToStream;
        Kinds::ms_copies_331e4c0[index] = &Copy_f938d0;
        Kinds::ms_arrays_331e5e0[index] = &NiStepRotKey::CreateArray;
        Kinds::ms_deletes_331e700[index] = &DeleteArray_f939b0;
        Kinds::ms_curves_331df20[index] = nullptr;
        Kinds::ms_interps_331e040[index] = &Interpolate_f93be0;
        Kinds::ms_interpd1s_331e160[index] = nullptr;
        Kinds::ms_interpd2s_331e280[index] = nullptr;
        Kinds::ms_equals_331e3a0[index] = &Equal_f93d00;
        Kinds::ms_fillderived_331ea60[index] = &FillDerivedVals_f93c10;
        Kinds::ms_inserts_331e820[index] = &Insert_f93a00;
        return 1;
    }

    static bool ms_registered_331f099;
};

// The result of the registration; the start-up function of the library at 0xf67730 increments it.
extern int NiStepRotKeyautoloaderresult;  // 0x331f094

// Registers the loader while the program starts.
struct NiStepRotKeyautoloader
{
    NiStepRotKeyautoloader() { NiStepRotKeyautoloaderresult = NiStepRotKey_e70a0::RegisterLoader(); }
};
extern NiStepRotKeyautoloader theNiStepRotKeyautoloader;

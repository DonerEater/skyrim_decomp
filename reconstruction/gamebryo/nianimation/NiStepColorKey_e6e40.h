// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; Fallout 4 symbol-file layouts and community headers through NiAnimationKey.h).
// Code origin: written from the pinned image listing after the units of 0xe67e0 and 0xe7300, which have the same form.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiStepColorKeyautoloader, NiStepColorKeyautoloaderresult, theNiStepColorKeyautoloader, RegisterLoader: SYMBOLS(tesv-2013-map)
// CreateFromStream_f922e0, SaveToStream_f923f0, Copy_f92450, CreateArray_f92470, DeleteArray_f92530, Interpolate_f92750, Equal_f92830, Insert_f92580: SYMBOLS(tesv-2013-map); the suffix is the address
// NiStepColorKey_e6e40: GUESS(low) STANDIN; holds the static functions that the merged NiStepColorKey lacks
// Kinds, COLORKEY, ms_registered_331f081, index: GUESS(low)
#pragma once

#include "NiAnimationKeyKinds_e5ce0.h"

// The static functions of NiStepColorKey that its loader registers; the merged class declares only some of them.
class NiStepColorKey_e6e40 : public NiStepColorKey
{
public:
    static const unsigned int COLORKEY = 3;  // the content; the merged list of kinds lacks it

    static NiAnimationKey* CreateFromStream_f922e0(NiStream&, unsigned int);
    static void SaveToStream_f923f0(NiStream&, NiAnimationKey*, unsigned int);
    static void Copy_f92450(NiAnimationKey*, const NiAnimationKey*);
    static NiAnimationKey* CreateArray_f92470(unsigned int);
    static void DeleteArray_f92530(NiAnimationKey*);
    static void Interpolate_f92750(float, const NiAnimationKey*, const NiAnimationKey*, void*);
    static bool Equal_f92830(const NiAnimationKey&, const NiAnimationKey&);
    static bool Insert_f92580(float, NiAnimationKey*&, unsigned int&);

    // Enters the functions of this kind of key in the tables. Returns 1, or 0 if that was done before.
    static int RegisterLoader()
    {
        typedef NiAnimationKeyKinds_e5ce0 Kinds;
        if (ms_registered_331f081) {
            return 0;
        }
        ms_registered_331f081 = true;
        const unsigned int index = COLORKEY * Kinds::NUMKEYTYPES + Kinds::STEPKEY;
        Kinds::ms_loaders_331de00[index] = &CreateFromStream_f922e0;
        Kinds::ms_keysizes_331eb80[index] = sizeof(NiStepColorKey);
        Kinds::ms_saves_331e940[index] = &SaveToStream_f923f0;
        Kinds::ms_copies_331e4c0[index] = &Copy_f92450;
        Kinds::ms_arrays_331e5e0[index] = &CreateArray_f92470;
        Kinds::ms_deletes_331e700[index] = &DeleteArray_f92530;
        Kinds::ms_curves_331df20[index] = nullptr;
        Kinds::ms_interps_331e040[index] = &Interpolate_f92750;
        Kinds::ms_interpd1s_331e160[index] = nullptr;
        Kinds::ms_interpd2s_331e280[index] = nullptr;
        Kinds::ms_equals_331e3a0[index] = &Equal_f92830;
        Kinds::ms_fillderived_331ea60[index] = nullptr;
        Kinds::ms_inserts_331e820[index] = &Insert_f92580;
        return 1;
    }

    static bool ms_registered_331f081;
};

// The result of the registration; the start-up function of the library at 0xf67730 increments it.
extern int NiStepColorKeyautoloaderresult;  // 0x331f07c

// Registers the loader while the program starts.
struct NiStepColorKeyautoloader
{
    NiStepColorKeyautoloader() { NiStepColorKeyautoloaderresult = NiStepColorKey_e6e40::RegisterLoader(); }
};
extern NiStepColorKeyautoloader theNiStepColorKeyautoloader;

// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; Fallout 4 symbol-file layouts and community headers through NiAnimationKey.h).
// Code origin: written from the pinned image listing after the units of 0xe67e0 and 0xe7300, which have the same form.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiLinColorKeyautoloader, NiLinColorKeyautoloaderresult, theNiLinColorKeyautoloader, RegisterLoader: SYMBOLS(tesv-2013-map)
// CreateFromStream_f901d0, SaveToStream_f902e0, Copy_f90340, CreateArray_f90360, DeleteArray_f90420, Interpolate_f90640, Equal_f90710, Insert_f90470: SYMBOLS(tesv-2013-map); the suffix is the address
// NiLinColorKey_e6a60: GUESS(low) STANDIN; holds the static functions that the merged NiLinColorKey lacks
// Kinds, COLORKEY, ms_registered_331f059, index: GUESS(low)
#pragma once

#include "NiAnimationKeyKinds_e5ce0.h"

// The static functions of NiLinColorKey that its loader registers; the merged class declares only some of them.
class NiLinColorKey_e6a60 : public NiLinColorKey
{
public:
    static const unsigned int COLORKEY = 3;  // the content; the merged list of kinds lacks it

    static NiAnimationKey* CreateFromStream_f901d0(NiStream&, unsigned int);
    static void SaveToStream_f902e0(NiStream&, NiAnimationKey*, unsigned int);
    static void Copy_f90340(NiAnimationKey*, const NiAnimationKey*);
    static NiAnimationKey* CreateArray_f90360(unsigned int);
    static void DeleteArray_f90420(NiAnimationKey*);
    static void Interpolate_f90640(float, const NiAnimationKey*, const NiAnimationKey*, void*);
    static bool Equal_f90710(const NiAnimationKey&, const NiAnimationKey&);
    static bool Insert_f90470(float, NiAnimationKey*&, unsigned int&);

    // Enters the functions of this kind of key in the tables. Returns 1, or 0 if that was done before.
    static int RegisterLoader()
    {
        typedef NiAnimationKeyKinds_e5ce0 Kinds;
        if (ms_registered_331f059) {
            return 0;
        }
        ms_registered_331f059 = true;
        const unsigned int index = COLORKEY * Kinds::NUMKEYTYPES + Kinds::LINKEY;
        Kinds::ms_loaders_331de00[index] = &CreateFromStream_f901d0;
        Kinds::ms_keysizes_331eb80[index] = sizeof(NiLinColorKey);
        Kinds::ms_saves_331e940[index] = &SaveToStream_f902e0;
        Kinds::ms_copies_331e4c0[index] = &Copy_f90340;
        Kinds::ms_arrays_331e5e0[index] = &CreateArray_f90360;
        Kinds::ms_deletes_331e700[index] = &DeleteArray_f90420;
        Kinds::ms_curves_331df20[index] = nullptr;
        Kinds::ms_interps_331e040[index] = &Interpolate_f90640;
        Kinds::ms_interpd1s_331e160[index] = nullptr;
        Kinds::ms_interpd2s_331e280[index] = nullptr;
        Kinds::ms_equals_331e3a0[index] = &Equal_f90710;
        Kinds::ms_fillderived_331ea60[index] = nullptr;
        Kinds::ms_inserts_331e820[index] = &Insert_f90470;
        return 1;
    }

    static bool ms_registered_331f059;
};

// The result of the registration; the start-up function of the library at 0xf67730 increments it.
extern int NiLinColorKeyautoloaderresult;  // 0x331f054

// Registers the loader while the program starts.
struct NiLinColorKeyautoloader
{
    NiLinColorKeyautoloader() { NiLinColorKeyautoloaderresult = NiLinColorKey_e6a60::RegisterLoader(); }
};
extern NiLinColorKeyautoloader theNiLinColorKeyautoloader;

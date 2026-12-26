// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; Fallout 4 symbol-file layouts and community headers through NiAnimationKey.h; momusdigital/fnv_decomp@2b07cb3e through NiAnimationKeyKinds_e5ce0.h).
// Code origin: the form follows the unit for 0xe67e0 (reconstruction/gamebryo/nianimation/NiBezPosKey_e67e0.cpp); class, table entries and callees come from this listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiLinRotKeyautoloader, NiLinRotKeyautoloaderresult, theNiLinRotKeyautoloader, RegisterLoader: SYMBOLS(tesv-2013-map)
// CreateFromStream_f915a0, Copy_f91710, DeleteArray_f917f0, Interpolate_f91a20, Equal_f91b30, FillDerivedVals_f91a40, Insert_f91840: SYMBOLS(tesv-2013-map); the suffix is the address
// NiLinRotKey_e6cc0, Kinds, ms_registered_331f071, index: GUESS(low)
#pragma once
#include "NiAnimationKeyKinds_e5ce0.h"

// The static functions of NiLinRotKey that its loader registers; the merged class declares only some of them.
class NiLinRotKey_e6cc0 : public NiLinRotKey
{
public:
    static NiAnimationKey* CreateFromStream_f915a0(NiStream&, unsigned int);
    static void Copy_f91710(NiAnimationKey*, const NiAnimationKey*);
    static void DeleteArray_f917f0(NiAnimationKey*);
    static void Interpolate_f91a20(float, const NiAnimationKey*, const NiAnimationKey*, void*);
    static bool Equal_f91b30(const NiAnimationKey&, const NiAnimationKey&);
    static void FillDerivedVals_f91a40(NiAnimationKey*, unsigned int, unsigned char);
    static bool Insert_f91840(float, NiAnimationKey*&, unsigned int&);

    // Enters the functions of this kind of key in the tables. Returns 1, or 0 if that was done before.
    // The image also has this function out of line, at 0xf91470.
    static int RegisterLoader()
    {
        typedef NiAnimationKeyKinds_e5ce0 Kinds;
        if (ms_registered_331f071) {
            return 0;
        }
        ms_registered_331f071 = true;
        const unsigned int index = Kinds::ROTKEY * Kinds::NUMKEYTYPES + Kinds::LINKEY;
        Kinds::ms_loaders_331de00[index] = &CreateFromStream_f915a0;
        Kinds::ms_keysizes_331eb80[index] = sizeof(NiLinRotKey);
        Kinds::ms_saves_331e940[index] = &NiLinRotKey::SaveToStream;
        Kinds::ms_copies_331e4c0[index] = &Copy_f91710;
        Kinds::ms_arrays_331e5e0[index] = &NiLinRotKey::CreateArray;
        Kinds::ms_deletes_331e700[index] = &DeleteArray_f917f0;
        Kinds::ms_curves_331df20[index] = nullptr;
        Kinds::ms_interps_331e040[index] = &Interpolate_f91a20;
        Kinds::ms_interpd1s_331e160[index] = nullptr;
        Kinds::ms_interpd2s_331e280[index] = nullptr;
        Kinds::ms_equals_331e3a0[index] = &Equal_f91b30;
        Kinds::ms_fillderived_331ea60[index] = &FillDerivedVals_f91a40;
        Kinds::ms_inserts_331e820[index] = &Insert_f91840;
        return 1;
    }

    static bool ms_registered_331f071;
};

// The result of the registration; the start-up function of the library at 0xf67730 increments it.
extern int NiLinRotKeyautoloaderresult;  // 0x331f06c

// Registers the loader while the program starts.
struct NiLinRotKeyautoloader
{
    NiLinRotKeyautoloader() { NiLinRotKeyautoloaderresult = NiLinRotKey_e6cc0::RegisterLoader(); }
};
extern NiLinRotKeyautoloader theNiLinRotKeyautoloader;

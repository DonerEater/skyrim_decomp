// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; Fallout 4 symbol-file layouts and community headers through NiAnimationKey.h; momusdigital/fnv_decomp@2b07cb3e through NiAnimationKeyKinds_e5ce0.h).
// Code origin: the form follows the unit for 0xe67e0 (reconstruction/gamebryo/nianimation/NiBezPosKey_e67e0.cpp); class, table entries and callees come from this listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTCBRotKeyautoloader, NiTCBRotKeyautoloaderresult, theNiTCBRotKeyautoloader, RegisterLoader: SYMBOLS(tesv-2013-map)
// CreateFromStream_f95cd0, SaveToStream_f95f10, Copy_f960d0, DeleteArray_f961d0, Interpolate_f96400, Equal_f96440, FillDerivedVals_f964c0, Insert_f96220: SYMBOLS(tesv-2013-map); the suffix is the address
// NiTCBRotKey_e7300, Kinds, ms_registered_331f0b1, index: GUESS(low)
#pragma once
#include "NiAnimationKeyKinds_e5ce0.h"

// The static functions of NiTCBRotKey that its loader registers; the merged class declares only some of them.
// NiBezRotKey_f8f900.h declares the one at 0xf95f10 as NiTCBRotKey::SaveToStream, in a definition of the class that cannot stand beside this one.
class NiTCBRotKey_e7300 : public NiTCBRotKey
{
public:
    static NiAnimationKey* CreateFromStream_f95cd0(NiStream&, unsigned int);
    static void SaveToStream_f95f10(NiStream&, NiAnimationKey*, unsigned int);
    static void Copy_f960d0(NiAnimationKey*, const NiAnimationKey*);
    static void DeleteArray_f961d0(NiAnimationKey*);
    static void Interpolate_f96400(float, const NiAnimationKey*, const NiAnimationKey*, void*);
    static bool Equal_f96440(const NiAnimationKey&, const NiAnimationKey&);
    static void FillDerivedVals_f964c0(NiAnimationKey*, unsigned int, unsigned char);
    static bool Insert_f96220(float, NiAnimationKey*&, unsigned int&);

    // Enters the functions of this kind of key in the tables. Returns 1, or 0 if that was done before.
    // The image also has this function out of line, at 0xf95ba0.
    static int RegisterLoader()
    {
        typedef NiAnimationKeyKinds_e5ce0 Kinds;
        if (ms_registered_331f0b1) {
            return 0;
        }
        ms_registered_331f0b1 = true;
        const unsigned int index = Kinds::ROTKEY * Kinds::NUMKEYTYPES + Kinds::TCBKEY;
        Kinds::ms_loaders_331de00[index] = &CreateFromStream_f95cd0;
        Kinds::ms_keysizes_331eb80[index] = sizeof(NiTCBRotKey);
        Kinds::ms_saves_331e940[index] = &SaveToStream_f95f10;
        Kinds::ms_copies_331e4c0[index] = &Copy_f960d0;
        Kinds::ms_arrays_331e5e0[index] = &NiTCBRotKey::CreateArray;
        Kinds::ms_deletes_331e700[index] = &DeleteArray_f961d0;
        Kinds::ms_curves_331df20[index] = nullptr;
        Kinds::ms_interps_331e040[index] = &Interpolate_f96400;
        Kinds::ms_interpd1s_331e160[index] = nullptr;
        Kinds::ms_interpd2s_331e280[index] = nullptr;
        Kinds::ms_equals_331e3a0[index] = &Equal_f96440;
        Kinds::ms_fillderived_331ea60[index] = &FillDerivedVals_f964c0;
        Kinds::ms_inserts_331e820[index] = &Insert_f96220;
        return 1;
    }

    static bool ms_registered_331f0b1;
};

// The result of the registration; the start-up function of the library at 0xf67730 increments it.
extern int NiTCBRotKeyautoloaderresult;  // 0x331f0ac

// Registers the loader while the program starts.
struct NiTCBRotKeyautoloader
{
    NiTCBRotKeyautoloader() { NiTCBRotKeyautoloaderresult = NiTCBRotKey_e7300::RegisterLoader(); }
};
extern NiTCBRotKeyautoloader theNiTCBRotKeyautoloader;

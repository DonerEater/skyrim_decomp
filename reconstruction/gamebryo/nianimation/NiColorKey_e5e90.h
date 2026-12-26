// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiColorKeyautoloader, NiColorKeyautoloaderresult, theNiColorKeyautoloader, RegisterLoader, CreateFromStream, SaveToStream, Copy, CreateArray, DeleteArray, Interpolate, Equal: SYMBOLS(tesv-2013-map); the map has these names on NiColorKey, identity with these functions unproven
// NiColorKey_e5e90, count, destination, key0, key1, keys, registered, result, source, stream, time: GUESS(low)
#pragma once

#include "NiAnimationKey_331de00.h"

// The registering function of NiColorKey, which the class in NiAnimationKey.h lacks, and the key functions it registers.
class NiColorKey_e5e90 : public NiColorKey
{
public:
    // Registers NiColorKey in the key tables once. Returns 1 on the first call and 0 after that.
    static int RegisterLoader()
    {
        using Tables = NiAnimationKey_331de00;
        if (registered) {
            return 0;
        }
        registered = true;
        Tables::SetCreateFunction(Tables::COLORKEY, NOINTERP, CreateFromStream);
        Tables::SetSaveFunction(Tables::COLORKEY, NOINTERP, SaveToStream);
        Tables::SetCopyFunction(Tables::COLORKEY, NOINTERP, Copy);
        Tables::SetArrayFunction(Tables::COLORKEY, NOINTERP, CreateArray);
        Tables::SetDeleteFunction(Tables::COLORKEY, NOINTERP, DeleteArray);
        Tables::SetKeySize(Tables::COLORKEY, NOINTERP, sizeof(NiColorKey));
        Tables::SetCurvatureFunction(Tables::COLORKEY, NOINTERP, nullptr);
        Tables::SetInterpFunction(Tables::COLORKEY, NOINTERP, Interpolate);
        Tables::SetInterpD1Function(Tables::COLORKEY, NOINTERP, nullptr);
        Tables::SetInterpD2Function(Tables::COLORKEY, NOINTERP, nullptr);
        Tables::SetEqualFunction(Tables::COLORKEY, NOINTERP, Equal);
        Tables::SetFillDerivedValsFunction(Tables::COLORKEY, NOINTERP, nullptr);
        Tables::SetInsertFunction(Tables::COLORKEY, NOINTERP, nullptr);
        return 1;
    }

protected:
    static NiAnimationKey* CreateFromStream(NiStream& stream, unsigned int count);  // callee at 0xf6f040, declared only
    static void SaveToStream(NiStream& stream, NiAnimationKey* keys, unsigned int count);  // callee at 0xf6f090, declared only
    static void Copy(NiAnimationKey* destination, const void* source);  // callee at 0xf6f3b0, declared only
    static NiAnimationKey* CreateArray(unsigned int count);  // callee at 0xf6f3c0, declared only
    static void DeleteArray(NiAnimationKey* keys);  // callee at 0xf6f3d0, declared only
    static void Interpolate(float time, const void* key0, const void* key1, void* result);  // callee at 0xf6f3e0, declared only
    static bool Equal(const void* key0, const void* key1);  // callee at 0xf6f0e0, declared only

    static bool registered;  // 0x331ecf0
};

// The result of the registration.
extern int NiColorKeyautoloaderresult;  // 0x331ecd8

// Registers the loader while the program starts.
struct NiColorKeyautoloader
{
    NiColorKeyautoloader() { NiColorKeyautoloaderresult = NiColorKey_e5e90::RegisterLoader(); }
};
extern NiColorKeyautoloader theNiColorKeyautoloader;  // compared initializer: 0xe5e90

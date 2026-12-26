// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x996170 DerivedCam_996170::DerivedCam_996170
// CI hash: 0x996170 ??0DerivedCam_996170@@QEAA@XZ
#include "FreeFunction_996170.h"

namespace
{
    // Returns the function-local static helper object shared by DerivedCam_996170 instances.
    inline StaticObj_996170* GetStaticObj_996170()
    {
        static StaticObj_996170 s_instance;
        return &s_instance;
    }
}

// Constructs the derived camera, initializes its default float settings and subobjects, and invokes InitDerivedCam_996170.
DerivedCam_996170::DerivedCam_996170()
    : TESCamera_996170()
    , val38(g_camVal38_996170)
    , val3C(g_camVal3C_996170)
    , val40(g_camVal40_996170)
    , val44(g_camVal44_996170)
    , val48(g_camVal48_996170)
    , unk4C(0)
    , unk50(0)
    , helper58(GetStaticObj_996170())
    , unk60(0)
    , arr68()
    , ptr78()
    , ptr80()
    , flag88(0)
{
    InitDerivedCam_996170(this);
}

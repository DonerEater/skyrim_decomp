// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbb04f0 BSSynchronizedClipGenerator::BSSynchronizedClipGenerator
// CI hash: 0xbb04f0 ??0BSSynchronizedClipGenerator@@QEAA@XZ
// 0xbb0810 BSSynchronizedClipGenerator::~BSSynchronizedClipGenerator
// CI hash: 0xbb0810 ??1BSSynchronizedClipGenerator@@UEAA@XZ
// Adapted bodies: none.
#include "BSSynchronizedClipGenerator_bb04f0.h"

// A new generator has no clip and no scene; its offsets are the identity.
BSSynchronizedClipGenerator::BSSynchronizedClipGenerator() :
    unk50(nullptr),
    unk58(nullptr),
    unk60(false),
    unk64(0.0f),
    unk68(0.1f),
    unk6C(false),
    unk6D(true),
    unk6E(false),
    unk80(hkQsTransform::getIdentity()),
    unkB0(hkQsTransform::getIdentity()),
    unkE0(hkQsTransform::getIdentity()),
    unk110(0.0f),
    unk118(nullptr),
    unk120(nullptr),
    unk128(-1),
    unk12A(false),
    unk12B(false),
    unk12C(false)
{
}

// Deletes the binding and the bone map; the clip is only released when it is a copy made for this generator.
BSSynchronizedClipGenerator::~BSSynchronizedClipGenerator()
{
    delete unk118;
    unk118 = nullptr;
    delete unk120;
    unk120 = nullptr;
    unk70 = nullptr;
    if (unk50 && unk50->cloneState._storage == 2) {
        unk50->removeReference();
    }
    unk50 = nullptr;
}

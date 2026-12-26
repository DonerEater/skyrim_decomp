// Source exposure: mixed (the pinned image listing; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged Owner3e12b0.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3acbb0 SceneActionResultsCallBack::Load
// CI hash: 0x3acbb0 ?Load@SceneActionResultsCallBack@@QEAA_NAEAVBSStorage@@@Z
// 0x3ad8b0 ScenePhaseResultsCallBack::Load
// CI hash: 0x3ad8b0 ?Load@ScenePhaseResultsCallBack@@QEAA_NAEAVBSStorage@@@Z
// Adapted bodies: none
#include "SceneActionResultsCallBack_3acbb0.h"

// Lets the base class read its part, then reads the number of a form and one more value, and tells whether all of it worked. Nothing more is read after a failure.
// BUG: original sets unk10 also when the base class could not read its part or the number itself could not be read.
bool SceneActionResultsCallBack::Load(BSStorage& a_storage)
{
    bool read = Function2fe9c0(a_storage);
    Packed3e12b0 packed;
    read = read && a_storage.Read(sizeof(packed), reinterpret_cast<std::uint8_t*>(&packed)) == BSStorageDefs::ErrorCode::kNone;
    unk10 = packed.Function632cc0();
    return read && a_storage.ReadValue(unk14) == BSStorageDefs::ErrorCode::kNone;
}

// Lets the base class read its part, then reads the number of a form and one more value, and tells whether all of it worked. Nothing more is read after a failure.
// BUG: original sets unk10 also when the base class could not read its part or the number itself could not be read.
bool ScenePhaseResultsCallBack::Load(BSStorage& a_storage)
{
    bool read = Function2fe9c0(a_storage);
    Packed3e12b0 packed;
    read = read && a_storage.Read(sizeof(packed), reinterpret_cast<std::uint8_t*>(&packed)) == BSStorageDefs::ErrorCode::kNone;
    unk10 = packed.Function632cc0();
    return read && a_storage.ReadValue(unk14) == BSStorageDefs::ErrorCode::kNone;
}

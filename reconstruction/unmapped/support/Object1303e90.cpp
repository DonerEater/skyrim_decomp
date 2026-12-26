// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the base class is the one of the merged Object1303f90.h, and the guarded message has the form that SboPayloadBinders3::Bind (unmapped/wrappers/SboPayloadBinders3.cpp) also has.
// SPDX-License-Identifier: CC0-1.0
// 0x1303e90 Object1303e90::~Object1303e90
// CI hash: 0x1303e90 ??1Object1303e90@@UEAA@XZ
// 0x13070b0 std::_Ref_count_obj<Object1303e90>::_Destroy
// CI hash: 0x13070b0 ?_Destroy@?$_Ref_count_obj@VObject1303e90@@@std@@EEAAXXZ
// Adapted bodies: the guarded message, from SboPayloadBinders3::Bind (unmapped/wrappers/SboPayloadBinders3.cpp, CC0-1.0)
#include "Object1303e90.h"

// Logs the number of objects that remain, then lets go of the shared reference and of the base.
Object1303e90::~Object1303e90()
{
    if (!Function128c360(gLogChannel_20d5040, kLogLevel0)) {
        // The merged declaration returns an unsigned number, but the image compares the level as a signed one.
        if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5040)) <= kLogLevel0) {
            Obj12d7c70::Function12d7c70(kLogLevel0, gText1ae7b60, g_instanceCount_1303f90 - 1);
        }
        if (Function128c1a0(kLogLevel0, gLogChannel_20d5040)) {
            Obj12d7cb0::Function12d7cb0(kLogLevel0, gText1ae7b60, g_instanceCount_1303f90 - 1);
        }
    }
}

// The control block that std::make_shared uses for this class: _Destroy destroys the object kept inside the block.
template class std::_Ref_count_obj<Object1303e90>;

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x381e60 Function381e60
// Adapted bodies: none
#include "FreeFunction_381e60.h"

// Parses four script command arguments and submits a packed Msg_381e60 to Singleton_381e60::target1290.
bool Function381e60(
    const void*    a_paramInfo,
    void*          a_scriptData,
    void*          a_thisObj,
    void*          a_containingObj,
    void*          a_scriptObj,
    void*          a_locals,
    double*        a_result,
    std::uint32_t* a_opcodeOffsetPtr)
{
    (void)a_result;

    std::uint32_t arg0 = 0;
    std::uint32_t arg1 = 0;
    std::uint32_t arg2 = 0;
    std::int32_t  arg3 = -1;

    if (!ParseParameters_344ca0(
            a_paramInfo,
            a_scriptData,
            a_opcodeOffsetPtr,
            a_thisObj,
            a_containingObj,
            a_scriptObj,
            a_locals,
            &arg0,
            &arg1,
            &arg2,
            &arg3)) {
        return false;
    }

    Singleton_381e60& singleton = Singleton_381e60::GetInstance();

    Msg_381e60 msg;
    msg.field00 = arg0;
    msg.field04 = static_cast<std::uint16_t>(arg1);
    msg.field06 = static_cast<std::uint16_t>(arg2);
    msg.field08 = 0;
    msg.field0C = arg3;

    singleton.target1290.Submit(&msg);
    return true;
}

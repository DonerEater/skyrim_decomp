// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names through Account_12a3ca0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1254950 ContentPlatform1254950::Function1254950
// CI hash: 0x1254950 ?Function1254950@ContentPlatform1254950@@QEAA?AW4BNetResult@BSPlatform@@VKey1257860@@AEAUTarget125a980@@@Z
// 0x1254b80 ContentPlatform1254950::Function1254b80
// CI hash: 0x1254b80 ?Function1254b80@ContentPlatform1254950@@QEAA?AW4BNetResult@BSPlatform@@VKey1257860@@AEAUTarget125a980@@@Z
// Adapted bodies: RequestWithoutOption and RequestWithOption, after Obj1254520::Function1254ab0 and Function1254ce0 of unmapped/support/Obj1254520_1254520.cpp
#include "ContentPlatform1254950.h"

// The result stays kNoAnswer when the callback is not called.
BSPlatform::BNetResult ContentPlatform1254950::Function1254950(Key1257860 a_key, Target125a980& a_out)
{
    BSPlatform::BNetResult result = kNoAnswer;
    if (enabled) {
        if (ready) {
            const std::size_t request = RequestWithoutOption(a_key,
                [&result, &a_out](BSPlatform::BNetResult a_result, std::uint64_t, const BSPlatform::BSUserContent& a_content) {
                    result = a_result;
                    if (a_result == 0) {
                        Callee125f640(&a_out, a_content);
                    }
                });
            Wait_12b2be0(request);
        } else {
            result = kNotReady;
        }
    } else {
        result = kNotStarted;
    }
    return result;
}

// The result stays kNoAnswer when the callback is not called.
BSPlatform::BNetResult ContentPlatform1254950::Function1254b80(Key1257860 a_key, Target125a980& a_out)
{
    BSPlatform::BNetResult result = kNoAnswer;
    if (enabled) {
        if (ready) {
            const std::size_t request = RequestWithOption(a_key,
                [&result, &a_out](BSPlatform::BNetResult a_result, std::uint64_t, const BSPlatform::BSUserContent& a_content) {
                    result = a_result;
                    if (a_result == 0) {
                        Callee125f640(&a_out, a_content);
                    }
                });
            Wait_12b2be0(request);
        } else {
            result = kNotReady;
        }
    } else {
        result = kNotStarted;
    }
    return result;
}

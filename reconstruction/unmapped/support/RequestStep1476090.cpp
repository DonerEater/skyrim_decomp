// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; the included log header took function boundaries from the CrashLogger PDB).
// Code origin: Request1476090, the texts, ResultOf1476090 and the shape of the update follow Request137af60 and RequestJob137af60 in unmapped/support/RequestJob_137af60.h of pull request 4603 at b1d25081d4 (same contributor, CC0-1.0); the base classes are from the merged Object130a390.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1476090 RequestStep1476090::Slot03
// CI hash: 0x1476090 ?Slot03@RequestStep1476090@@UEAAXXZ
// Adapted bodies: Slot03 follows the first half of RequestJob137af60::Slot03 in unmapped/support/RequestJob_137af60.cpp (pull request 4603 at b1d25081d4, same contributor, CC0-1.0)
#include "RequestStep1476090.h"

// Asks the request for what slot 8 gets, keeps the result and logs a message when that fails, then calls slot 8 with the
// response, or with null after a failure.
void RequestStep1476090::Slot03()
{
    void* response = nullptr;
    const std::uint64_t failure = request->Function13d67d0(unk58, &response);
    if (failure != 0) {
        Slot05(failure);
        if (!LogFilter_128c360(gLogChannel_20d5020, kErrorLevel1476090)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5020) <= kErrorLevel1476090) {
                Obj12f8170::Function12f8170(kErrorLevel1476090, g_format1b1e9c0, Function1326980(ResultOf1476090(*this)), MethodName1476090(*request.Get()), request->Slot0E(), request->Slot05(0, 0));
            }
            if (LogSinkEn_128c1a0(kErrorLevel1476090, gLogChannel_20d5020)) {
                Obj12f81e0::Function12f81e0(kErrorLevel1476090, g_format1b1e9c0, Function1326980(ResultOf1476090(*this)), MethodName1476090(*request.Get()), request->Slot0E(), request->Slot05(0, 0));
            }
        }
        response = nullptr;
    }
    Slot08(response);
}

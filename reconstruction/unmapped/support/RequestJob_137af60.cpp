// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; the included log header took function boundaries from the CrashLogger PDB).
// Code origin: written from the pinned image listing; the declaration of Function1326980 is the one in unmapped/support/CallableBase_13aab60.h of the open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0); the base classes are from Object130a390.h in unmapped/support.
// SPDX-License-Identifier: CC0-1.0
// 0x137af60 RequestJob137af60::Slot03
// CI hash: 0x137af60 ?Slot03@RequestJob137af60@@UEAAXXZ
// 0x13dcf70 RequestJob13dcf70::Slot03
// CI hash: 0x13dcf70 ?Slot03@RequestJob13dcf70@@UEAAXXZ
// Adapted bodies: none
#include "RequestJob_137af60.h"

// Sets flag11 and calls slot 4, once, when slot 0B returns zero and the owner is gone. Then asks the request for what slot 0D gets,
// keeps the result and logs a message when that fails, updates every child, takes over a child's result when it is not zero, and
// drops the children that are done.
void RequestJob137af60::Slot03()
{
    if (Slot0B() == 0 && owner.expired()) {
        if (!AsAtomic137af60(flag11).exchange(true)) {
            Slot04();
        }
    }

    void* response = nullptr;
    const std::uint64_t failure = request->Function13d67d0(unk178, &response);
    if (failure != 0) {
        Slot05(failure);
        if (!LogFilter_128c360(gLogChannel_20d5020, kErrorLevel137af60)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5020) <= kErrorLevel137af60) {
                Obj12f8170::Function12f8170(kErrorLevel137af60, g_format1afc0e8, Function1326980(ResultOf137af60(*this)), MethodName137af60(*request.Get()), request->Slot0E());
            }
            if (LogSinkEn_128c1a0(kErrorLevel137af60, gLogChannel_20d5020)) {
                Obj12f81e0::Function12f81e0(kErrorLevel137af60, g_format1afc0e8, Function1326980(ResultOf137af60(*this)), MethodName137af60(*request.Get()), request->Slot0E());
            }
        }
        response = nullptr;
    }

    CompositeBase130a390::Slot03();
    // The cast is needed because the merged class declares the members of the container one by one.
    for (auto* entry = reinterpret_cast<ChildArray137af60&>(children).begin(); entry != Function12fc3a0(this); ++entry) {
        UpdateChild137af60(*entry->Get());
        PrimaryBase130a390* const child = entry->Get();
        if (ResultOf137af60(*child) != 0) {
            Slot05(ResultOf137af60(*child));
        }
    }
    Slot07();
    Slot0D(response);
}

// Does the same with another log message.
void RequestJob13dcf70::Slot03()
{
    if (Slot0B() == 0 && owner.expired()) {
        if (!AsAtomic137af60(flag11).exchange(true)) {
            Slot04();
        }
    }

    void* response = nullptr;
    const std::uint64_t failure = request->Function13d67d0(unk178, &response);
    if (failure != 0) {
        Slot05(failure);
        if (!LogFilter_128c360(gLogChannel_20d5020, kErrorLevel137af60)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5020) <= kErrorLevel137af60) {
                Obj12f8170::Function12f8170(kErrorLevel137af60, g_format1b0c800, Function1326980(ResultOf137af60(*this)), MethodName137af60(*request.Get()), request->Slot0E());
            }
            if (LogSinkEn_128c1a0(kErrorLevel137af60, gLogChannel_20d5020)) {
                Obj12f81e0::Function12f81e0(kErrorLevel137af60, g_format1b0c800, Function1326980(ResultOf137af60(*this)), MethodName137af60(*request.Get()), request->Slot0E());
            }
        }
        response = nullptr;
    }

    CompositeBase130a390::Slot03();
    // The cast is needed because the merged class declares the members of the container one by one.
    for (auto* entry = reinterpret_cast<ChildArray137af60&>(children).begin(); entry != Function12fc3a0(this); ++entry) {
        UpdateChild137af60(*entry->Get());
        PrimaryBase130a390* const child = entry->Get();
        if (ResultOf137af60(*child) != 0) {
            Slot05(ResultOf137af60(*child));
        }
    }
    Slot07();
    Slot0D(response);
}

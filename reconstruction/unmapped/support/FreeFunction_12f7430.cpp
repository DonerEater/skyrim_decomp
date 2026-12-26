// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the merged headers InlineString.h, ServiceRequest.h and Holder1305700.h, which state their own sources).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; request-wrapper layout follows FreeFunction_12f67d0 (CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x12f7430 Function12f7430
// element, options: GUESS(low)
// Adapted bodies: none.
#include "FreeFunction_12f7430.h"

// Starts a request of kind 3 for the holder's element with unk08 set to 2, a_text assigned, and the current time.
Request12f5e40 Function12f7430(const Holder1305700* a_holder, const char* a_text, Callback12f7430* a_callback)
{
    const std::shared_ptr<Element1305700> element = a_holder->GetShared();
    Options12f7430 options;
    options.unk08 = 2;
    options.text.Set(a_text);
    return Function12f5e40(kKind3, element.get(), &options, Time12f7430::Now(), a_callback);
}

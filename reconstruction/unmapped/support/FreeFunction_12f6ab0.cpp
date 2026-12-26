// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the merged headers ServiceRequest.h and Holder1305700.h, which state their own sources).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from FreeFunction_12f67d0 in unmapped/support of the open pull request 4108 at 37670cbba4 and FreeFunction_12f6be0 of the open pull request 4119 at a9ff0c2244 (same contributor, CC0-1.0); kinds, settings and callees are checked against the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x12f6ab0 Function12f6ab0
// 0x12f6ca0 Function12f6ca0
// 0x12f71d0 Function12f71d0
// Function12f69f0, Function12f6be0, Function12f7100, a_element, a_unk08, a_unk00, a_callback, element, options: GUESS(low)
// Adapted bodies: Function12f69f0, Function12f6be0, Function12f7100 and the stand-ins in the header, from FreeFunction_12f67d0.h and .cpp of pull request 4108 at 37670cbba4 and FreeFunction_12f6be0.h and .cpp of pull request 4119 at a9ff0c2244 (same contributor, CC0-1.0)
#include "FreeFunction_12f6ab0.h"

// Starts a request of kind 0 with the setting unk08 at 1.
// inline: the image has a separate copy of this body, at 0x12f69f0, and Function12f6ab0 contains another.
inline Request12f5e40 Function12f69f0(Element1305700* a_element, Callback12f6ab0* a_callback)
{
    Options12f6ab0 options;
    options.unk08 = 1;
    return Function12f5e40(kKind0, a_element, &options, Time12f6ab0::Now(), a_callback);
}

// Starts a request of kind 1 with the setting unk08 at 1.
// inline: the separate copy, at 0x12f6be0, is compared in FreeFunction_12f6be0.cpp of pull request 4119; Function12f6ca0 contains another.
inline Request12f5e40 Function12f6be0(Element1305700* a_element, Callback12f6ab0* a_callback)
{
    Options12f6ab0 options;
    options.unk08 = 1;
    return Function12f5e40(kKind1, a_element, &options, Time12f6ab0::Now(), a_callback);
}

// Starts a request of kind 4 with both settings given by the caller.
// inline: the separate copy, at 0x12f7100, is compared in the same file of pull request 4119; Function12f71d0 contains another.
inline Request12f5e40 Function12f7100(Element1305700* a_element, std::uint64_t a_unk08, std::uint64_t a_unk00,
    Callback12f6ab0* a_callback)
{
    Options12f6ab0 options;
    options.unk08 = a_unk08;
    options.unk00 = a_unk00;
    return Function12f5e40(kKind4, a_element, &options, Time12f6ab0::Now(), a_callback);
}

// Starts a request of kind 0 for the holder's element, with the setting unk08 at 1.
Request12f5e40 Function12f6ab0(const Holder1305700* a_holder, Callback12f6ab0* a_callback)
{
    const std::shared_ptr<Element1305700> element = a_holder->GetShared();
    return Function12f69f0(element.get(), a_callback);
}

// Starts a request of kind 1 for the holder's element, with the setting unk08 at 1.
Request12f5e40 Function12f6ca0(const Holder1305700* a_holder, Callback12f6ab0* a_callback)
{
    const std::shared_ptr<Element1305700> element = a_holder->GetShared();
    return Function12f6be0(element.get(), a_callback);
}

// Starts a request of kind 4 for the holder's element, with both settings given by the caller.
Request12f5e40 Function12f71d0(const Holder1305700* a_holder, std::uint64_t a_unk08, std::uint64_t a_unk00,
    Callback12f6ab0* a_callback)
{
    const std::shared_ptr<Element1305700> element = a_holder->GetShared();
    return Function12f7100(element.get(), a_unk08, a_unk00, a_callback);
}

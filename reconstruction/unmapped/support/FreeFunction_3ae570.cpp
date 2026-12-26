// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3ae570 Function3ae570
// CI hash: 0x3ae570 ?Function3ae570@@YAPEAXPEBURequest3ae570@@PEAX1PEA_N@Z
// Adapted bodies: none
#include "FreeFunction_3ae570.h"

// Picks the line the request asks for, or null when it names no topic.
void* Function3ae570(const Request3ae570* a_request, void* a_speaker, void* a_target, bool* a_failed)
{
    void* result = nullptr;
    *a_failed = false;
    if (a_request->isSubtype == 0) {
        Topic3ae570* topic = a_request->topic;
        if (topic) {
            result = topic->Select3ef3c0(a_failed, a_speaker, a_target, false, nullptr, nullptr);
        }
    } else {
        std::int32_t  subtype = a_request->subtype;
        std::uint32_t category = subtype < kSubtypeCount3ae570 ? g_subtypes209ce58[subtype].category : kDefaultCategory3ae570;
        result = g_dialogue21a36e8->Select53bdd0(category, subtype, a_speaker, a_target, nullptr, nullptr);
    }
    return result;
}

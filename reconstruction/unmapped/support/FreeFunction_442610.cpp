// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x442610 Function442610
// Adapted bodies: none
#include "FreeFunction_442610.h"

// Loads the global header value and allocates and populates each serialized entry from the save buffer.
void Function442610(LoadBuffer_442610* a_buffer)
{
    a_buffer->LoadDataEndian(&g_headerValue31e7738, sizeof(g_headerValue31e7738), sizeof(g_headerValue31e7738));

    const std::uint32_t count = a_buffer->LoadCount();
    for (std::uint32_t i = 0; i < count; ++i) {
        Entry_442610* const entry = new Entry_442610();
        a_buffer->LoadDataEndian(entry->position04, sizeof(entry->position04), sizeof(float));
        a_buffer->LoadDataEndian(&entry->value10, sizeof(entry->value10), sizeof(entry->value10));

        std::uint32_t formID = 0;
        a_buffer->ReadFormID(&formID);
        Actor* const target = dynamic_cast<Actor*>(TESForm::LookupByID(formID));

        std::uint32_t handle;
        if (target && (target->refCount08 & 0x3FFu) == 0u) {
            handle = g_nullHandle219e55c;
        } else {
            CreateRefHandle_442610(handle, target);
        }
        entry->handle00 = handle;
    }
}

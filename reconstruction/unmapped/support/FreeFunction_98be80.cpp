// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x98be80 Function98be80
// Adapted bodies: none
// Function98be80, Object_98be80, Helper_98bf90, Helper_98c020: GUESS(low) STANDIN
#include "FreeFunction_98be80.h"

extern void Helper_98bf90(void* entry);
extern void Helper_98c020(void* entry, std::uint32_t index, void* extra);

// Deactivates the current indexed entry and activates the requested next entry.
void Function98be80(Object_98be80* self, std::uint32_t next_index)
{
    if (self->unk_90 != 0) {
        void* entry = self->unk_78[static_cast<std::uint32_t>(self->unk_90)];
        if (entry != nullptr) {
            Helper_98bf90(entry);
        }
    }
    if (next_index != 0) {
        void* entry = self->unk_78[next_index];
        if (entry != nullptr) {
            void* extra = (next_index == 4u) ? self->unk_38[self->unk_90] : nullptr;
            Helper_98c020(entry, next_index, extra);
        }
    }
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe6a340 Functione6a340
// Adapted bodies: none

#include "FreeFunction_e6a340.h"

#include <cstring>

// Copies metadata, entry array elements, and a heap-allocated byte buffer from source into target;
// resets target fields and clears its entry array if source has no buffer or allocation fails.
void Functione6a340(Target_e6a340* target, const Source_e6a340* source) {
    if (source->buffer != nullptr) {
        target->buffer = gHeap_e6a340->Alloc(source->bufferSize, 0);
        if (target->buffer != nullptr) {
            target->bufferSize = source->bufferSize;
            target->field10 = source->field00;
            target->field14 = source->field04;
            target->field18 = source->field08;
            target->field1C = source->field0C;
            target->mode = source->mode;
            ResizeArray_e6a340(&target->entries, source->entryCount);
            for (std::size_t i = 0; i < target->entries.size; ++i) {
                target->entries.data[i] = source->entries[i];
            }
            std::memcpy(target->buffer, source->buffer, source->bufferSize);
            return;
        }
    }

    target->mode = 1;
    target->field10 = 0;
    target->field14 = 0;
    target->field18 = 0;
    target->field1C = 0;
    target->buffer = nullptr;
    target->bufferSize = 0;
    ResizeArray_e6a340(&target->entries, 0);
}

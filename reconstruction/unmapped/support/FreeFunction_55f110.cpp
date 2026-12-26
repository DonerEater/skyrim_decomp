// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x55f110 Function55f110
// Adapted bodies: none.
#include "FreeFunction_55f110.h"

// Takes a_size bytes, rounded up to four, from the end of the buffer; a full buffer moves to a block twice the needed size, at least 16 bytes.
BufferSlot_55f110* Function55f110(Buffer_55f110* a_buffer, BufferSlot_55f110* a_slot, std::uint32_t a_size)
{
    a_size = (a_size + 3) & ~3u;
    const std::uint32_t end = a_buffer->used + a_size;
    if (end > a_buffer->capacity) {
        std::uint8_t* old = a_buffer->data;
        const std::uint32_t wanted = end * 2;
        const std::size_t capacity = wanted > 16 ? wanted : 16;
        a_buffer->capacity = static_cast<std::uint32_t>(capacity);
        a_buffer->data = static_cast<std::uint8_t*>(HeapAllocate_55f110(GetHeap_55f110(), capacity, 0, false));
        if (old) {
            CopyBytes_55f110(a_buffer->data, a_buffer->capacity, old, a_buffer->used);
            ReleaseBlock_55f110(old);
        }
    }
    a_slot->buffer = a_buffer;
    a_slot->offset = a_buffer->used;
    a_buffer->used = end;
    return a_slot;
}

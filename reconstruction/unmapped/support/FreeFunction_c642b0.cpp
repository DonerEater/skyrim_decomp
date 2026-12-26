// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; unmapped/fields/FieldLeafab23a0.h; unmapped/leaves/Unkab16c0_ab16c0.h; bshavok/hkArrayUtil.h; unmapped/support/FreeFunction_202480.h; bshavok/LocalPointerArray_1b2b10.h; names of the 2013 linker map (tesv-2013-map) through hkArrayUtil; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc642b0 Functionc642b0
// CI hash: 0xc642b0 ?Functionc642b0@@YAXPEAVObject_c642b0@@PEAUOutput_c642b0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417d0000_8_o2.cpp:835
// Adapted bodies: Functionc642b0, from src/f4staging/f4blk_1417d0000_8_o2.cpp (0x1417d8de0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_c642b0.h"

// When object has a source, lets it fill a local array, and for each element whose byte from Read has bit 0 clear appends to output
// what Unk_09 makes of its Functionab16c0 value, growing output when full; then frees the local storage unless capacity is negative.
void Functionc642b0(Object_c642b0* object, Output_c642b0* output)
{
    Source_c642b0* source = object->source;
    if (source == 0) {
        return;
    }
    LocalArray_c642b0 local;
    local.data = 0;
    local.count = 0;
    local.capacity = (std::int32_t)0x80000000;
    source->Unk_05(&local);
    for (int i = 0; i < local.getSize(); i++) {
        void* read = static_cast<FieldLeafab23a0*>(local[i])->Read();
        if (*static_cast<std::uint8_t*>(read) & 1) {
            continue;
        }
        void* result = object->Unk_09(static_cast<Unkab16c0*>(local[i])->Functionab16c0());
        std::int32_t maxCount = output->capacity & 0x3fffffff;
        if (output->count == maxCount) {
            hkArrayUtil::_reserveMore(reinterpret_cast<hkMemoryAllocator&>(g_memory20bce00), output, 8);
        }
        output->data[output->count] = result;
        output->count++;
    }
    std::int32_t capacity = local.capacity;
    local.count = 0;
    if (capacity >= 0) {
        int numBytes = (capacity & 0x3fffffff) * 8;
        GetArrayHeap().BlockFree(local.data, numBytes);
    }
}

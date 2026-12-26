// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe68270 Functione68270
// Adapted bodies: none
#include "FreeFunction_e68270.h"

// Lazily allocates a_self's matrix array, resizes it to a_src->size, and copies each matrix.
void Functione68270(Owner_e68270* a_self, const SrcArray_e68270* a_src)
{
    MatrixArray_e68270* dst = a_self->matricesB8;
    if (!dst) {
        const std::uint32_t statID = 2u;
        void* const mem = g_globalHeap_e68270->AllocAutoHeap(a_self, sizeof(MatrixArray_e68270), &statID);
        dst = mem ? new (mem) MatrixArray_e68270() : nullptr;
        a_self->matricesB8 = dst;
    }

    dst->Resize(a_src->size);
    for (std::uint32_t i = 0u; i < a_src->size; ++i) {
        a_self->matricesB8->data[i] = a_src->data[i].matrix10;
    }
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1189850 Function1189850
// Adapted bodies: none.
#include "FreeFunction_1189850.h"

#include <cstring>

// Allocates dynamic vertex and index GPU buffers, halving their requested sizes on failure down to minimum thresholds.
bool Function1189850(DynamicBuffers_1189850* self)
{
    self->ibSize54 = 0x30000u;
    self->vbSize50 = 0xC0000u;

    if (self->vb40 == nullptr) {
        BufferDesc_1189850 desc;
        std::memset(&desc, 0, sizeof(desc));
        desc.usage04 = 2u;
        desc.bindFlags08 = 1u;
        desc.cpuAccessFlags0C = 0x10000u;

        std::int32_t hr;
        do {
            desc.byteWidth00 = self->vbSize50;
            hr = self->device00->CreateBuffer18(&desc, nullptr, &self->vb40);
            if (hr < 0) {
                if (self->vbSize50 <= 0x18000u) {
                    self->vbSize50 = 0u;
                    return false;
                }
                self->vbSize50 >>= 1;
            }
        } while (hr < 0);
    }

    if (self->ib48 == nullptr) {
        BufferDesc_1189850 desc;
        std::memset(&desc, 0, sizeof(desc));
        desc.usage04 = 2u;
        desc.bindFlags08 = 2u;
        desc.cpuAccessFlags0C = 0x10000u;

        std::int32_t hr;
        do {
            desc.byteWidth00 = self->ibSize54;
            hr = self->device00->CreateBuffer18(&desc, nullptr, &self->ib48);
            if (hr < 0) {
                if (self->ibSize54 <= 0xC000u) {
                    if (self->vb40 != nullptr) {
                        self->vb40->Release10();
                    }
                    self->vb40 = nullptr;
                    self->vbSize50 = 0u;
                    self->ibSize54 = 0u;
                    return false;
                }
                self->ibSize54 >>= 1;
            }
        } while (hr < 0);
    }

    self->unk58 = 0u;
    self->unk5C = 0u;
    self->unk60 = 0u;
    self->unk64 = 0u;
    self->unk6C = 0u;
    self->unk70 = 0u;
    self->unk88 = 0u;
    self->flag10 = false;
    return true;
}

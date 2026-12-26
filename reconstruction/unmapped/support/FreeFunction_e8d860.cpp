// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe8d860 Functione8d860
// Adapted bodies: none.
#include "FreeFunction_e8d860.h"

// Computes total allocated byte usage across all paged pools and backing arrays of the tessellator state.
std::size_t Functione8d860(const TessellatorStats_e8d860* self)
{
    std::size_t total = 0u;
    total += self->cap20 * 4u;
    total += self->cap38 * 4u;
    total += self->bytes50;
    total += self->pool60.numPages00 * 0x2000u + self->pool60.maxPages08 * 8u;
    total += self->pool80.numPages00 * 0x400u + self->pool80.maxPages08 * 8u;
    total += self->poolA0.numPages00 * 0x6000u + self->poolA0.maxPages08 * 8u;
    total += self->poolC0.numPages00 * 0x1000u + self->poolC0.maxPages08 * 8u;
    total += self->capE8 * 8u;
    total += self->poolF8.numPages00 * 0x1000u + self->poolF8.maxPages08 * 8u;
    total += self->cap120 * 8u;
    total += self->cap138 * 8u;
    total += self->cap150 * 4u;
    total += self->cap168 * 4u;
    total += self->pool178.numPages00 * 0x300u + self->pool178.maxPages08 * 8u;
    total += self->cap1A0 * 4u;
    total += self->cap1D8 * 4u;
    total += self->pool1E8.numPages00 * 0x2000u + self->pool1E8.maxPages08 * 8u;
    total += self->cap218 * 24u;
    total += self->cap230 * 24u;
    total += self->pool240.numPages00 * 0x1C0u + self->pool240.maxPages08 * 8u;
    total += self->pool260.numPages00 * 0x100u + self->pool260.maxPages08 * 8u;
    total += self->pool280.numPages00 * 0x800u + self->pool280.maxPages08 * 8u;
    total += self->pool2A0.numPages00 * 0x4000u + self->pool2A0.maxPages08 * 8u;
    total += self->pool2C0.numPages00 * 0x400u + self->pool2C0.maxPages08 * 8u;
    total += self->pool2E0.numPages00 * 0x3000u + self->pool2E0.maxPages08 * 8u;
    total += self->pool300.numPages00 * 0x400u + self->pool300.maxPages08 * 8u;
    total += self->pool320.numPages00 * 0x400u + self->pool320.maxPages08 * 8u;
    total += self->pool340.numPages00 * 0x400u + self->pool340.maxPages08 * 8u;
    return total;
}

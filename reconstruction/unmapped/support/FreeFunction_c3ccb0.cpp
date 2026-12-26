// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc3ccb0 Functionc3ccb0
// Adapted bodies: none
// Functionc3ccb0, Section_c3ccb0, PackHeader_c3ccb0: GUESS(low) STANDIN
#include "FreeFunction_c3ccb0.h"

// Validates a packfile header and returns a pointer to its root content payload, or nullptr if invalid.
const std::uint8_t* Functionc3ccb0(const PackHeader_c3ccb0* hdr, std::int32_t size)
{
    if (hdr == nullptr || size < 0x40) {
        return nullptr;
    }
    if (hdr->magic0_00 != 0x57e0e057u || hdr->magic1_04 != 0x10c0c010u) {
        return nullptr;
    }
    std::int32_t num = hdr->num_sections_14;
    if (num <= 0 || size < num * 0x30 + 0x40) {
        return nullptr;
    }
    std::int32_t off = hdr->sections_40[hdr->content_section_20].data_offset_14 + hdr->content_offset_24;
    if (off > size) {
        return nullptr;
    }
    return reinterpret_cast<const std::uint8_t*>(hdr) + off;
}

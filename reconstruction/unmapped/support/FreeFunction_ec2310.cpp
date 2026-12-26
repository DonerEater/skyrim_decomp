// Source exposure: binary-analysis (from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xec2310 Functionec2310
// Adapted bodies: none.
#include "FreeFunction_ec2310.h"

// Serializes the archive table magic, version, count, and entries into storage.
std::uint32_t Functionec2310(Storage_ec2310* storage, const EntryArray_ec2310* array)
{
    std::uint32_t count = array->size;
    std::uint32_t err = (count > 0xFFFFu) ? 1u : 0u;
    if (err == 0) {
        if (storage->WriteTag(0x42, 0x54, 0x41, 0x52) != 0) {
            err = 6;
        }
    }
    if (err == 0) {
        if (storage->WriteUInt16(1) != 0 ||
            storage->WriteUInt16(static_cast<std::uint16_t>(array->size)) != 0) {
            err = 6;
        } else if (array->size != 0) {
            const Entry_ec2310* it = array->data;
            const Entry_ec2310* end = it + array->size;
            while (it != end) {
                err = WriteEntry_ec2310(storage, it);
                if (err != 0) {
                    break;
                }
                ++it;
            }
        }
    }
    return err;
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe69b90 Functione69b90
// Adapted bodies: none
#include "FreeFunction_e69b90.h"

/// Compute a combined DJB2-XOR hash of the key's metadata fields and byte buffer.
std::size_t Functione69b90(const HashKey_e69b90* key)
{
    if (!key->data || !key->size)
    {
        return 0;
    }

    std::size_t hash = HashBytes_e69b90(&key->field04, sizeof(key->field04));
    hash = HashBytes_e69b90(&key->field08, sizeof(key->field08), hash);
    hash = HashBytes_e69b90(&key->field1C, sizeof(key->field1C), hash);
    hash = HashBytes_e69b90(key->data, key->size, hash);
    return hash;
}

// Source exposure: mixed (CrashLogger PDB class name; pinned image listing; repo declarations; Fallout 4 symbol file name).
// Code origin: original reconstruction; the key tables and the base class come from reconstruction/gamebryo/nimain/NiTransformData_f70c60.h. Stamped as a twin of matched 0xf75200 (gamebryo/nianimation/NiBoolData_f75200): source copied, names replaced by placeholders; this one indexes the rotation key row of the tables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xf869a0 Ownerf869a0::Functionf869a0
// CI hash: 0xf869a0 ?Functionf869a0@Ownerf869a0@@QEAAXPEAVNiRotKey@@IW4KeyType@@@Z
#include "Ownerf869a0.h"

// Deletes the current rotation keys and takes over the new array; an empty array clears every field.
void Ownerf869a0::Functionf869a0(NiRotKey* a_keys, std::uint32_t a_numKeys, KeyType a_type)
{
    if (keys != nullptr) {
        g_keyDeleteTable[kRotKeys][type](keys);
    }
    if (a_keys != nullptr && a_numKeys != 0) {
        keySize = g_keySizeTable[kRotKeys][a_type];
        numKeys = a_numKeys;
        keys = a_keys;
        type = a_type;
    } else {
        keySize = 0;
        numKeys = 0;
        keys = nullptr;
        type = static_cast<KeyType>(0);
    }
}

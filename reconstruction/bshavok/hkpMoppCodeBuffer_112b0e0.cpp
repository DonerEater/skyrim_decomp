// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x112b0e0 hkpMoppCodeBuffer::makeCode
// CI hash: 0x112b0e0 ?makeCode@hkpMoppCodeBuffer@@QEAAPEAVhkpMoppCode@@XZ
// Adapted bodies: none.
#include "hkpMoppCodeBuffer_112b0e0.h"

// Moves the collected bytes into a new code object and frees the buffer.
hkpMoppCode* hkpMoppCodeBuffer::makeCode()
{
    const int    size = unk14;
    hkpMoppCode* code = new hkpMoppCode;
    code->data.reserveExactly(size);
    code->data.setSize(size);
    hkString::memCpy(code->data._data, unk18 + (unk10 - unk14), size);
    hkMemUtil::bufFree(unk18);
    unk18 = nullptr;
    unk14 = 0;
    unk10 = size;
    return code;
}

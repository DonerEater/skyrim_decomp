// Source exposure: mixed (the pinned image listing and its RTTI; through the included headers community declarations, CrashLogger PDB names, names from the 2013 linker map and names from sibling sources).
// Code origin: written from the pinned image listing; the class views, the key tables and the stream come from merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTransformData: EXE_RTTI
// NiTransformData_f70500: STANDIN GUESS(low); a view that adds LoadBinary, which the class in NiTransformData_f70c60.h does not declare
// NiObject::LoadBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of the virtual function in slot 0x18
// NiFloatKey_f70500: STANDIN GUESS(low); a view of NiFloatKey
// LoadBaseObject, a_object, a_stream: GUESS(low)
// from NiTransformData_f70c60.h, NiAnimationKey.h, NiAnimationKeyTables_e67e0.h and bssystem/NiStream.h: NiTransformData, its Replace functions, KeyContent, KeyType, NiFloatKey, m_fValue, the key tables, NiStream and NiBinaryStream, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/NiStream.h"
#include "../nianimation/NiAnimationKey.h"
#include "../nianimation/NiAnimationKeyTables_e67e0.h"
#include "NiTransformData_f70c60.h"

// The base's part of loading. The function is empty in the image. The merged Leafedc790.h has it as a member of a
// placeholder class and without the stream; the NiObject of NiTransformData_f70c60.h does not declare it.
void LoadBaseObject(NiObject* a_object, NiStream& a_stream);  // callee at 0xedc790

// The float key with its value made accessible; the member is protected in NiAnimationKey.h.
class NiFloatKey_f70500 : public NiFloatKey
{
public:
    using NiFloatKey::m_fValue;  // 04
};

class NiTransformData_f70500 : public NiTransformData
{
public:
    void LoadBinary(NiStream& a_stream);  // compared: 0xf70500, slot 0x18
};

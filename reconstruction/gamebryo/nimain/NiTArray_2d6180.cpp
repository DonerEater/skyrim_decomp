// Source exposure: mixed (the pinned image listing and its RTTI names; sibling source; community declarations and function bodies; CrashLogger PDB names).
// Code origin: adapted from the merged gamebryo/nimain/NiTArray_3fb9e0.h, whose sibling sources are cited below; the element allocation follows the merged leaves/NiTNewInterface.h.
// Adapted bodies: NiTArray::SetSize, NiTNewInterface::Deallocate, NiPointer::~NiPointer, the NiPointer constructor and NiPointer::operator= (the sibling sources cited below, CC0-1.0), NiRefObject::IncRefCount and NiRefObject::DecRefCount (shaped like the members of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:22 to 34, MIT), all as in the merged NiTArray_3fb9e0.h; NiTArray::NiTArray (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTArray.h, MIT); NiTNewInterface::NewArray and operator new[] as in the merged leaves/NiTNewInterface.h (MIT).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitarray.inl:126 (NiTArray::SetSize)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/unmapped/nitarray.cpp:325 (similar body: NiTArray::SetSize)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od_ob1_variant.cpp:13381 (similar body: NiTNewInterface::Deallocate)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/layout_support.h:374 (similar body: the NiPointer constructor)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/nipsysrotationmodifier_layout_support.h:361 (similar body: NiPointer::operator=)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2d6180 NiTArray<NiPointer<NiAVObject>, NiTNewInterface<NiPointer<NiAVObject>>>::SetSize
// CI hash: 0x2d6180 ?SetSize@?$NiTArray@V?$NiPointer@VNiAVObject@@@@V?$NiTNewInterface@V?$NiPointer@VNiAVObject@@@@@@@@QEAAXI@Z
#include "NiTArray_2d6180.h"

// Makes the elements on the game heap.
template <class T>
inline T* NiTNewInterface<T>::NewArray(unsigned int count)
{
    return new T[count];
}

// The array of scene objects, such as the children of a node.
template void NiTArray<NiPointer<NiAVObject>, NiTNewInterface<NiPointer<NiAVObject>>>::SetSize(unsigned int);

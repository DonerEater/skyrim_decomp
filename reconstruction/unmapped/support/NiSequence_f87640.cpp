// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through BGSMaterialObject_321760.h, community headers and sibling decompilation names; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf87640 NiSequence::ctor
// CI hash: 0xf87640 ??0NiSequence@@QEAA@PEBDII@Z
// 0xf870d0 NiSequence::CreateObject
// CI hash: 0xf870d0 ?CreateObject@NiSequence@@SAPEAVNiObject@@XZ
// 0xf87430 NiSequence::CreateFromFile
// CI hash: 0xf87430 ?CreateFromFile@NiSequence@@SAXPEBDIAEAV?$NiPointer@VNiSequence@@@@0@Z
// 0xf874e0 NiSequence::CreateFromStream
// CI hash: 0xf874e0 ?CreateFromStream@NiSequence@@SAXAEAVNiStream@@IAEAV?$NiPointer@VNiSequence@@@@PEBD@Z
// Adapted bodies: none
#include "NiSequence_f87640.h"

// Copies the name when there is one, and makes room for a_size controllers.
NiSequence::NiSequence(const char* a_name, std::uint32_t a_size, std::uint32_t a_growBy)
{
    if (a_name) {
        const std::size_t length = strlen(a_name) + 1;
        name = static_cast<char*>(NiAlloc_eac790(length));
        strcpy_s(name, length, a_name);
    } else {
        name = nullptr;
    }
    objectNames.SetSize(a_size);
    objectNames.growBy = static_cast<std::uint16_t>(a_growBy);
    controllers.SetSize(a_size);
    controllers.growBy = static_cast<std::uint16_t>(a_growBy);
    textKeys = nullptr;
    unk50 = 0;
}

// Makes an empty sequence; null when there is no memory.
NiObject* NiSequence::CreateObject()
{
    return new NiSequence;
}

// Reads an object file and hands out the sequence at one place of its list; a_out is null when the file cannot be read.
void NiSequence::CreateFromFile(const char* a_path, std::uint32_t a_index, NiPointer<NiSequence>& a_out, const char* a_name)
{
    NiStream stream;
    if (!stream.Load3(a_path)) {
        a_out = nullptr;
    } else {
        CreateFromStream(stream, a_index, a_out, a_name);
    }
}

// Hands out the sequence at one place of the stream's list, renamed when a_name is given. a_out is null when the list
// has no such place or the object there is not a sequence.
void NiSequence::CreateFromStream(NiStream& a_stream, std::uint32_t a_index, NiPointer<NiSequence>& a_out, const char* a_name)
{
    NiPointer<NiSequence> sequence;
    if (a_index >= a_stream.topObjects._freeIdx) {
        a_out = nullptr;
        return;
    }
    sequence = AsSequence(a_stream.topObjects._data[a_index]);
    if (!sequence) {
        a_out = nullptr;
        return;
    }
    if (a_name) {
        sequence->SetName(a_name);
    }
    a_out = sequence;
}

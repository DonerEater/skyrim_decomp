// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts through BaseData_4279d0.h; names from a sibling symbol file through AutoMemContext.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bc0000_6_f4.cpp:469 (similar body: BSTSmartPointer::operator=, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// BSTSmartPointer, BSResource, Stream, DBTraits: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FG, CoordData, Create: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_object, old, ptr, Count, modes, CArgs, a_stream, a_name, a_args, a_data, g_coordMagic18bea10, CreateData4292a0, a_magic: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <string>

#include "../../bscore/AutoMemContext.h"
#include "BaseData_4279d0.h"
#include "FreeFunction_42b240.h"

// A counted pointer.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer& operator=(T* a_object)
    {
        T* const old = ptr;
        if (a_object != old) {
            if (a_object) {
                // the count is shared between threads
                _InterlockedIncrement(Count(a_object));
            }
            ptr = a_object;
            // the count is shared between threads; the last owner deletes the object
            if (old && _InterlockedDecrement(Count(old)) == 0) {
                delete old;
            }
        }
        return *this;
    }

private:
    // volatile: the interlocked intrinsics take a volatile long
    static volatile long* Count(T* a_object) { return reinterpret_cast<volatile long*>(&a_object->uiRefCount); }

    T* ptr;  // 00
};

namespace BSResource
{
class Stream;
}

namespace BSFaceGenDB
{
namespace FG
{
// The face shape that a file describes.
class CoordData : public BaseData
{
private:
    Owner_42b240 modes;  // 10
};
static_assert(sizeof(CoordData) == 0xC8, "CoordData size");

struct DBTraits
{
    // What a request may ask for. No compared function reads it.
    struct CArgs
    {
        std::uint64_t unk00;  // 00
    };

    // Reads the face shape of a file.
    static void Create(BSTSmartPointer<BSResource::Stream>& a_stream, const char* a_name, const CArgs& a_args, BSTSmartPointer<CoordData>& a_data);  // compared: 0x428530
};

extern const char g_coordMagic18bea10[];  // at 0x18bea10
}
}

// Reads the data of a file that starts with a_magic; null when it does not.
BSFaceGenDB::FG::CoordData* CreateData4292a0(BSTSmartPointer<BSResource::Stream>& a_stream, const char* a_name, std::string& a_magic);  // callee at 0x4292a0

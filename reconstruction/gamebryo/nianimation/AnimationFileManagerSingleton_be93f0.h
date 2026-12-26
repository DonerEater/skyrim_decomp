// Source exposure: mixed (community headers; CrashLogger PDB names and sizes; sibling sources; the pinned image listing).
// Code origin: written from the listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none. The four small bodies of AnimationFileInfo are the same as FileID::packed, FileID::assign and ID::operator= of the sister file cited below, which was opened afterwards and gave names only, and as ID::operator== of the merged bssystem/EntryDBBase_20bd20.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140160240.cpp:31
// AnimationFileManagerSingleton::~AnimationFileManagerSingleton, lockA, lockB, currentAnimation, AnimationFileInfo, crc32Filename, crc32Path, LoadedAnimation, fileInfo, counter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// extension: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community member is four characters, read here as one word
// packed, assign: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_key, a_other, Functionbe93f0, a_fileInfo, a_counter: GUESS(low)
// kNone, kBusy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); values of BSResource::ErrorCode in include/RE/E/ErrorCodes.h, plain integers here; that the callee answers with that type is a guess
// Functionbc5230, a_file, a_out, a_arg3, a_arg4, a_arg5, g_unk20c5ce0, unk08, unk1C, kFailed, kOtherFile, kLoaded, kPending: GUESS(low)
// LoadedAnimation::unk00: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AnimationFileManagerSingleton: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view without its bases
// sub_140B09340: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionbe8c20, RequestListbe79c0, a_list, a_request: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"

// The hashed name, extension and folder of an animation file.
struct AnimationFileInfo
{
    // The name and the extension as one key.
    std::uint64_t packed() const { return static_cast<std::uint64_t>(extension) << 32 | crc32Filename; }
    // Sets the name and the extension from one key.
    void assign(std::uint64_t a_key)
    {
        crc32Filename = static_cast<std::uint32_t>(a_key);
        extension = static_cast<std::uint32_t>(a_key >> 32);
    }
    // Copies the folder, then the packed name and extension.
    AnimationFileInfo& operator=(const AnimationFileInfo& a_other)
    {
        crc32Path = a_other.crc32Path;
        assign(a_other.packed());
        return *this;
    }
    // True when both name the same file.
    bool operator==(const AnimationFileInfo& a_other) const
    {
        return crc32Path == a_other.crc32Path && packed() == a_other.packed();
    }

    std::uint32_t crc32Filename;  // 00
    std::uint32_t extension;      // 04
    std::uint32_t crc32Path;      // 08
};
static_assert(sizeof(AnimationFileInfo) == 0xC, "AnimationFileInfo size");

// An animation, its file and a count.
struct LoadedAnimation
{
    void*             unk00;     // 00
    AnimationFileInfo fileInfo;  // 08
    std::uint16_t     counter;   // 14
};
static_assert(sizeof(LoadedAnimation) == 0x18, "LoadedAnimation size");

extern const std::uint64_t g_unk20c5ce0;  // rva: 0x20c5ce0

// guess: asks for the file and stores the animation in a_out. The answer is a resource error code:
// none when that worked, busy while the file is not there yet.
std::int32_t Functionbc5230(const AnimationFileInfo& a_file, void** a_out, void* a_arg3, void* a_arg4, const std::uint64_t* a_arg5);

struct RequestListbe79c0;

// Partial view of the animation file manager; its bases are left out.
class AnimationFileManagerSingleton
{
public:
    // guess: what the manager answers for one file.
    enum : std::int32_t
    {
        kFailed    = -1,
        kOtherFile = 0,
        kLoaded    = 1,
        kPending   = 2
    };

    virtual ~AnimationFileManagerSingleton();

    // guess: makes the file the current animation, or counts one more use when it already is.
    std::int32_t Functionbe93f0(const AnimationFileInfo& a_fileInfo, std::uint16_t a_counter);

    // Runs the request step for every entry of the list.
    void sub_140B09340(RequestListbe79c0& a_list);  // compared: 0xbe79c0
    void Functionbe8c20(void* a_request);           // callee at 0xbe8c20

    std::uint32_t   unk08;             // 08
    BSSpinLock      lockA;             // 0C
    BSSpinLock      lockB;             // 14
    std::uint32_t   unk1C;             // 1C
    LoadedAnimation currentAnimation;  // 20
};
static_assert(offsetof(AnimationFileManagerSingleton, currentAnimation) == 0x20, "AnimationFileManagerSingleton currentAnimation offset");

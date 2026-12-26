// Source exposure: mixed (class names from the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// ArchiveRegistrationTaskData: EXE_RTTI; an anonymous-namespace type of the resource system in the image
// ArchiveRegistrationTaskData::Func2_140C491F0: CRASHLOGGER_PDB(59818@2026.10.24)
// ArchiveRegistrationTaskBase: GUESS(low); the base type, only its out-of-line destructor is modelled
// unk08, unk28, collector, finished, entryFirst, entrySecond: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Objecf510;

class ArchiveRegistrationTaskBase
{
public:
    ArchiveRegistrationTaskBase();
    virtual ~ArchiveRegistrationTaskBase();

    unsigned char unk08[0x20];  // 08
};

class ArchiveRegistrationTaskData : public ArchiveRegistrationTaskBase
{
public:
    ArchiveRegistrationTaskData();
    ~ArchiveRegistrationTaskData() override {}

    void Func2_140C491F0();  // compared: 0xed2d00

    std::uint64_t unk28;             // 28
    Objecf510* collector;            // 30
    void (*finished)(Objecf510*);    // 38
    std::uint64_t entryFirst;        // 40
    std::uint64_t entrySecond;       // 48
};
static_assert(sizeof(ArchiveRegistrationTaskData) == 0x50, "size from the deleting destructor");
static_assert(offsetof(ArchiveRegistrationTaskData, collector) == 0x30, "ArchiveRegistrationTaskData::collector offset");

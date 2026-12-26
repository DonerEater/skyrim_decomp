// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond02940, SystemUtil_d02940, ProfileEvent_d02940, ProfileSink_d02940, ProfileOwner_d02940, SaveFile_d02940, SaveFilePtr_d02940, SaveRequest_d02940, SaveUtil_d02940: GUESS(low) STANDIN
// GetSingleton, IsReady, Send, OpenFile, CommitFile, PrepareWrite, Write, Init, WriteFn, g_saveName20ccd30, unk00, unk02, unk04, unk08, unk0C, unk0E, unk10, pos08, writeFn18, profile08, ptr, a_self, a_data, a_size, a_event, a_arg1, a_arg2, a_arg3, a_name, a_write, a_file, a_request, a_flags, a_extra: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class SystemUtil_d02940
{
public:
    static SystemUtil_d02940* GetSingleton();  // external: 0x1598ef0
    bool IsReady();                            // external: 0x15993d0
};

struct ProfileEvent_d02940
{
    ProfileEvent_d02940& Init(std::uint16_t a_arg1, std::uint16_t a_arg2, std::uint16_t a_arg3);  // external: 0xcfac30

    std::uint16_t unk00;  // 00
    std::uint16_t unk02;  // 02
    std::uint16_t unk04;  // 04
};
static_assert(sizeof(ProfileEvent_d02940) == 0x06, "ProfileEvent_d02940 size");

struct ProfileSink_d02940
{
    void Send(const ProfileEvent_d02940* a_event);  // external: 0xd03100

    std::uint64_t unk00;  // 00
};

struct ProfileOwner_d02940
{
    std::uint64_t      unk00;      // 00
    ProfileSink_d02940 profile08;  // 08
};
static_assert(offsetof(ProfileOwner_d02940, profile08) == 0x08, "ProfileOwner_d02940::profile08 offset");

class SaveFile_d02940
{
public:
    using WriteFn = std::uint32_t (*)(SaveFile_d02940*, const void*, std::uint32_t, const std::uint32_t*, std::uint32_t);

    virtual ~SaveFile_d02940();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void PrepareWrite(std::uint32_t a_size);  // 13 (+0x98)

    void Write(const void* a_data, std::uint32_t a_size)
    {
        std::uint32_t count = 1u;
        pos08 += writeFn18(this, a_data, a_size, &count, 1u);
    }

    std::uint32_t pos08;      // 08
    std::uint32_t unk0C;      // 0C
    std::uint64_t unk10;      // 10
    WriteFn       writeFn18;  // 18
};
static_assert(offsetof(SaveFile_d02940, pos08) == 0x08, "SaveFile_d02940::pos08 offset");
static_assert(offsetof(SaveFile_d02940, writeFn18) == 0x18, "SaveFile_d02940::writeFn18 offset");

class SaveFilePtr_d02940
{
public:
    ~SaveFilePtr_d02940()
    {
        if (ptr) {
            delete ptr;
        }
    }

    SaveFile_d02940* ptr;  // 00
};
static_assert(sizeof(SaveFilePtr_d02940) == 0x08, "SaveFilePtr_d02940 size");

class SaveRequest_d02940
{
public:
    SaveRequest_d02940& Init(std::uint16_t a_arg1, std::uint16_t a_arg2, std::uint64_t a_arg3);  // external: 0x159b3b0

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint16_t unk0C;  // 0C
    std::uint16_t unk0E;  // 0E
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(SaveRequest_d02940) == 0x18, "SaveRequest_d02940 size");

class SaveUtil_d02940
{
public:
    static SaveUtil_d02940* GetSingleton();  // external: 0x159a8d0

    virtual ~SaveUtil_d02940();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A();
    virtual SaveFilePtr_d02940 OpenFile(const char* a_name, std::uint32_t a_write);  // 0B (+0x58)
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11();
    virtual void CommitFile(SaveFilePtr_d02940* a_file, const SaveRequest_d02940* a_request, std::uint32_t a_flags, void* a_extra);  // 12 (+0x90)
};

extern const char* g_saveName20ccd30;

void Functiond02940(ProfileOwner_d02940* a_self, const void* a_data, std::uint32_t a_size);  // compared: 0xd02940

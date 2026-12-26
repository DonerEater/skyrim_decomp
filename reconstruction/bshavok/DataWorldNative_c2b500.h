// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Handle_c2b500, ptr, DataWorldNative_c2b500, vftable, memSizeAndFlags, refCount, unk0C, unk10, SetContents, GetTopLevelObject, BaseVisitor_c2b500, Unk_00, WorldVisitor_c2b500, context, world, ConvertWorld_c2b500, ExportNativeWorld_c2b500: GUESS(low)
#pragma once

#include <cstdint>

struct Handle_c2b500
{
    ~Handle_c2b500();

    void* ptr;  // 00
};

class DataWorldNative_c2b500
{
public:
    explicit DataWorldNative_c2b500(bool a_storeNames);
    ~DataWorldNative_c2b500();

    void          SetContents(void* a_obj, const void* a_klass);
    Handle_c2b500 GetTopLevelObject() const;

    const void*   vftable;          // 00
    std::uint16_t memSizeAndFlags;  // 08
    std::uint16_t refCount;         // 0A
    std::uint32_t unk0C;            // 0C
    std::uint8_t  unk10[0x40];      // 10
};

class BaseVisitor_c2b500
{
public:
    // Initializes the base reference-counted visitor header.
    BaseVisitor_c2b500() : memSizeAndFlags(0xFFFF), refCount(1) {}

    // Trivial inline base destructor.
    ~BaseVisitor_c2b500() {}

    virtual void Unk_00();

    std::uint16_t memSizeAndFlags;  // 08
    std::uint16_t refCount;         // 0A
};

class WorldVisitor_c2b500 : public BaseVisitor_c2b500
{
public:
    // Binds the visitor to an output context and native data world.
    WorldVisitor_c2b500(void* a_context, DataWorldNative_c2b500* a_world) :
        context(a_context),
        world(a_world)
    {
    }

    // Resets the visitor on scope exit.
    ~WorldVisitor_c2b500() {}

    void Unk_00() override;

    void*                   context;  // 10
    DataWorldNative_c2b500* world;    // 18
};

std::int32_t ConvertWorld_c2b500(const Handle_c2b500& a_handle, void* a_writer, WorldVisitor_c2b500* a_visitor, std::uint32_t* a_flags);
std::int32_t ExportNativeWorld_c2b500(void* a_obj, const void* a_klass, void* a_writer, void* a_context, std::uint32_t a_flags);

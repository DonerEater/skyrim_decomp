// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GASRefCountCollector, ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CollectorBaseD1c430, CollectorMidBaseD1c430, CollectorLinkBaseD1c430, CollectorLinkNodeD1c430, refCount, unk10, unk18, unk20, unk28, unk30, rootNode, rootPtr, unk60, unk61, unk68, unk6c, unk70, unk78, unk80, unk88, prev, nodeRefCount, unk50: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

class CollectorBaseD1c430
{
public:
    CollectorBaseD1c430() { refCount.store(1, std::memory_order_relaxed); }
    virtual ~CollectorBaseD1c430();

    std::atomic<std::int32_t> refCount;
};

class CollectorLinkBaseD1c430
{
public:
    CollectorLinkBaseD1c430() : prev(nullptr), nodeRefCount(1) {}
    virtual ~CollectorLinkBaseD1c430();

    CollectorLinkBaseD1c430* prev;
    std::int32_t nodeRefCount;
    std::uint32_t unk50[2];
};

class CollectorLinkNodeD1c430 : public CollectorLinkBaseD1c430
{
public:
    CollectorLinkNodeD1c430() = default;
    ~CollectorLinkNodeD1c430() override;
};

class CollectorMidBaseD1c430 : public CollectorBaseD1c430
{
public:
    CollectorMidBaseD1c430()
        : unk10(0)
        , unk18(0)
        , unk20(0)
        , unk28(0)
        , unk30(-1)
    {
        rootPtr = &rootNode;
    }
    ~CollectorMidBaseD1c430() override;

    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::int64_t unk30;
    CollectorLinkNodeD1c430 rootNode;
    CollectorLinkNodeD1c430* rootPtr;
};

class GASRefCountCollector : public CollectorMidBaseD1c430
{
public:
    GASRefCountCollector();

    std::uint8_t unk60;
    std::uint8_t unk61[7];
    std::uint32_t unk68;
    std::uint32_t unk6c;
    std::uint64_t unk70;
    std::uint64_t unk78;
    std::uint64_t unk80;
    std::uint64_t unk88;
};

static_assert(offsetof(GASRefCountCollector, refCount) == 0x08, "refCount");
static_assert(offsetof(GASRefCountCollector, unk10) == 0x10, "unk10");
static_assert(offsetof(GASRefCountCollector, unk30) == 0x30, "unk30");
static_assert(offsetof(GASRefCountCollector, rootNode) == 0x38, "rootNode");
static_assert(offsetof(GASRefCountCollector, rootPtr) == 0x58, "rootPtr");
static_assert(offsetof(GASRefCountCollector, unk60) == 0x60, "unk60");
static_assert(offsetof(GASRefCountCollector, unk68) == 0x68, "unk68");
static_assert(offsetof(GASRefCountCollector, unk6c) == 0x6c, "unk6c");
static_assert(offsetof(GASRefCountCollector, unk70) == 0x70, "unk70");
static_assert(offsetof(GASRefCountCollector, unk88) == 0x88, "unk88");

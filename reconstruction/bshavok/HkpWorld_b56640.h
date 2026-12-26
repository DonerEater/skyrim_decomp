// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HkpWorld_b56640, RemovePhantom: CRASHLOGGER_PDB(59818@2026.10.24)
// Phantom_b56640, WorldOp_b56640, PhantomArray_b56640, CopyElements_b56640, IndexOf_b56640, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, DeallocateInternalArrays, FirePhantomRemoved, RemoveReference, QueueOperation, PrepareStep, RemoveFromBroadphase, ExecutePendingOperations, ExecutePendingPhantomOperations, memSizeAndFlags08, world10, type, phantom, data, size, capacityAndFlags, pendingOpCountF0, pendingOpQueueCountF4, lockCountF8, phantomLockCountFC, blockPending100, phantomLockCount110, phantoms198, unk00, unk01, unk02, unk04, unk08, unk0A, unk0C, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8, unkD0, unkD8, unkE0, unkE8, unk101, unk102, unk104, unk108, unk114, unk118, unk120, unk128, unk130, unk138, unk140, unk148, unk150, unk158, unk160, unk168, unk170, unk178, unk180, unk188, unk190: GUESS(low)
#pragma once

#include <cstdint>

class Phantom_b56640
{
public:
    virtual void Unk_00();                    // 00
    virtual void Unk_01();                    // 08
    virtual void Unk_02();                    // 10
    virtual void Unk_03();                    // 18
    virtual void Unk_04();                    // 20
    virtual void Unk_05();                    // 28
    virtual void Unk_06();                    // 30
    virtual void Unk_07();                    // 38
    virtual void Unk_08();                    // 40
    virtual void Unk_09();                    // 48
    virtual void Unk_0A();                    // 50
    virtual void Unk_0B();                    // 58
    virtual void Unk_0C();                    // 60
    virtual void Unk_0D();                    // 68
    virtual void DeallocateInternalArrays();  // 70

    void FirePhantomRemoved();
    void RemoveReference();

    std::uint16_t memSizeAndFlags08;  // 08
    std::uint16_t unk0A;              // 0A
    std::uint32_t unk0C;              // 0C
    void*         world10;            // 10
};

struct WorldOp_b56640
{
    std::uint8_t    type;     // 00
    std::uint8_t    unk01;    // 01
    std::uint16_t   unk02;    // 02
    std::uint32_t   unk04;    // 04
    Phantom_b56640* phantom;  // 08
};

struct PhantomArray_b56640
{
    Phantom_b56640** data;              // 00
    std::int32_t     size;              // 08
    std::uint32_t    capacityAndFlags;  // 0C
};

// Copies a contiguous range of elements from source to destination.
template <class T>
inline void CopyElements_b56640(T* a_dst, const T* a_src, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        a_dst[i] = a_src[i];
    }
}

// Finds the first index matching the target phantom, or -1 if absent.
inline std::int32_t IndexOf_b56640(const PhantomArray_b56640& a_array, Phantom_b56640* a_item)
{
    for (std::int32_t i = 0; i < a_array.size; ++i) {
        if (a_array.data[i] == a_item) {
            return i;
        }
    }
    return -1;
}

struct HkpWorld_b56640
{
    void QueueOperation(const WorldOp_b56640* a_op);
    void PrepareStep();
    void RemoveFromBroadphase(Phantom_b56640* a_phantom);
    void ExecutePendingOperations();
    void ExecutePendingPhantomOperations();
    void RemovePhantom(Phantom_b56640* a_phantom);

    std::uint64_t       unk00;                  // 00
    std::uint64_t       unk08;                  // 08
    std::uint64_t       unk10;                  // 10
    std::uint64_t       unk18;                  // 18
    std::uint64_t       unk20;                  // 20
    std::uint64_t       unk28;                  // 28
    std::uint64_t       unk30;                  // 30
    std::uint64_t       unk38;                  // 38
    std::uint64_t       unk40;                  // 40
    std::uint64_t       unk48;                  // 48
    std::uint64_t       unk50;                  // 50
    std::uint64_t       unk58;                  // 58
    std::uint64_t       unk60;                  // 60
    std::uint64_t       unk68;                  // 68
    std::uint64_t       unk70;                  // 70
    std::uint64_t       unk78;                  // 78
    std::uint64_t       unk80;                  // 80
    std::uint64_t       unk88;                  // 88
    std::uint64_t       unk90;                  // 90
    std::uint64_t       unk98;                  // 98
    std::uint64_t       unkA0;                  // A0
    std::uint64_t       unkA8;                  // A8
    std::uint64_t       unkB0;                  // B0
    std::uint64_t       unkB8;                  // B8
    std::uint64_t       unkC0;                  // C0
    std::uint64_t       unkC8;                  // C8
    std::uint64_t       unkD0;                  // D0
    std::uint64_t       unkD8;                  // D8
    std::uint64_t       unkE0;                  // E0
    std::uint64_t       unkE8;                  // E8
    std::int32_t        pendingOpCountF0;       // F0
    std::int32_t        pendingOpQueueCountF4;  // F4
    std::int32_t        lockCountF8;            // F8
    std::int32_t        phantomLockCountFC;     // FC
    std::uint8_t        blockPending100;        // 100
    std::uint8_t        unk101;                 // 101
    std::uint16_t       unk102;                 // 102
    std::uint32_t       unk104;                 // 104
    std::uint64_t       unk108;                 // 108
    std::int32_t        phantomLockCount110;    // 110
    std::uint32_t       unk114;                 // 114
    std::uint64_t       unk118;                 // 118
    std::uint64_t       unk120;                 // 120
    std::uint64_t       unk128;                 // 128
    std::uint64_t       unk130;                 // 130
    std::uint64_t       unk138;                 // 138
    std::uint64_t       unk140;                 // 140
    std::uint64_t       unk148;                 // 148
    std::uint64_t       unk150;                 // 150
    std::uint64_t       unk158;                 // 158
    std::uint64_t       unk160;                 // 160
    std::uint64_t       unk168;                 // 168
    std::uint64_t       unk170;                 // 170
    std::uint64_t       unk178;                 // 178
    std::uint64_t       unk180;                 // 180
    std::uint64_t       unk188;                 // 188
    std::uint64_t       unk190;                 // 190
    PhantomArray_b56640 phantoms198;            // 198
};

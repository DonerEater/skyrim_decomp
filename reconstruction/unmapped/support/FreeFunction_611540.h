// Source exposure: mixed (the pinned image listing; CrashLogger PDB size hint only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArrayHeapAllocator_611540, ArrayBase_611540, RecordHead_611540, RecordName_611540, Record_611540, RecordArray_611540, RecordChecker_611540, FillRecords_611540, CheckRecord_611540: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// 0x10-byte heap array allocator constructed via 0xce0cb0, freed via 0xce0ed0, destroyed via 0xce0f30.
class ArrayHeapAllocator_611540 {
public:
    ArrayHeapAllocator_611540();  // callee: 0xce0cb0
    ~ArrayHeapAllocator_611540();  // callee: 0xce0f30
    void Free();  // callee: 0xce0ed0

    void* data;  // 0x00
    std::uint32_t capacity;  // 0x08
    std::uint32_t unk0C;  // 0x0C
};
static_assert(sizeof(ArrayHeapAllocator_611540) == 0x10, "ArrayHeapAllocator_611540 size");

// 0x8-byte array element-count base constructed via 0xce0970 and destroyed via 0xce0ca0.
class ArrayBase_611540 {
public:
    ArrayBase_611540();  // callee: 0xce0970
    ~ArrayBase_611540();  // callee: 0xce0ca0

    std::uint32_t size;  // 0x00
    std::uint32_t unk04;  // 0x04
};
static_assert(sizeof(ArrayBase_611540) == 0x8, "ArrayBase_611540 size");

// 0x28-byte leading subobject of Record_611540 copied via 0x584b00 and destroyed via 0x125ad10.
struct RecordHead_611540 {
    RecordHead_611540(const RecordHead_611540& a_other);  // callee: 0x584b00
    ~RecordHead_611540();  // callee: 0x125ad10

    void* unk00;  // 0x00
    std::uint64_t unk08;  // 0x08
    std::uint64_t unk10;  // 0x10
    std::uint64_t unk18;  // 0x18
    std::uint64_t unk20;  // 0x20
};
static_assert(sizeof(RecordHead_611540) == 0x28, "RecordHead_611540 size");

// 0x18-byte trailing subobject of Record_611540 copied via 0xce7ac0 and destroyed via 0xce7b10.
struct RecordName_611540 {
    RecordName_611540(const RecordName_611540& a_other);  // callee: 0xce7ac0
    ~RecordName_611540();  // callee: 0xce7b10

    void* unk00;  // 0x00
    std::uint64_t unk08;  // 0x08
    std::uint64_t unk10;  // 0x10
};
static_assert(sizeof(RecordName_611540) == 0x18, "RecordName_611540 size");

// 0x40-byte record element destroyed via 0x603ce0.
struct Record_611540 {
    Record_611540(const Record_611540&) = default;
    ~Record_611540();  // callee: 0x603ce0

    RecordHead_611540 GetHead() const { return head; }
    RecordName_611540 GetName() const { return name; }

    RecordHead_611540 head;  // 0x00
    RecordName_611540 name;  // 0x28
};
static_assert(offsetof(Record_611540, name) == 0x28, "name offset");
static_assert(sizeof(Record_611540) == 0x40, "Record_611540 size");

// Owning array of Record_611540 elements destroyed via 0x611900 on unwind or inline on normal exit.
class RecordArray_611540 : public ArrayHeapAllocator_611540, public ArrayBase_611540 {
public:
    RecordArray_611540() = default;

    ~RecordArray_611540()
    {
        Record_611540* item = static_cast<Record_611540*>(data);
        if (item != nullptr) {
            std::uint32_t count = size;
            if (count != 0) {
                std::size_t remaining = count;
                do {
                    item->~Record_611540();
                    ++item;
                    --remaining;
                } while (remaining != 0);
            }
            Free();
            size = 0;
        }
    }

    Record_611540& operator[](std::uint32_t a_index)
    {
        return static_cast<Record_611540*>(data)[a_index];
    }
};
static_assert(sizeof(RecordArray_611540) == 0x18, "RecordArray_611540 size");

bool FillRecords_611540(RecordArray_611540& a_records);  // callee: 0x603f30
bool CheckRecord_611540(RecordHead_611540 a_head, RecordName_611540 a_name);  // callee: 0x611ac0

// Queries records into a local array and checks whether any element satisfies CheckRecord_611540.
class RecordChecker_611540 {
public:
    bool CheckAny() const;  // compared: 0x611540
};

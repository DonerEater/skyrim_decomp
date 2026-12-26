// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe4dd80 Functione4dd80
// Adapted bodies: none
// Functione4dd80, Object_e4dd80, EntryDesc_e4dd80, Helper_e76f30, Helper_e761c0: GUESS(low) STANDIN
#include "FreeFunction_e4dd80.h"

struct EntryDesc_e4dd80
{
    std::uint64_t unk_00;
    std::uint64_t unk_08;
    std::int64_t unk_10;
    std::uint64_t unk_18;
    std::uint64_t unk_20;
    std::int32_t unk_28;
    std::uint32_t unk_2c;
    std::uint32_t unk_30;
    std::uint32_t unk_34;
    std::uint8_t unk_38;
};

extern void* Helper_e76f30(void* table, std::int32_t key);
extern void* Helper_e761c0(void* table, EntryDesc_e4dd80* desc);

// Finds the sentinel entry in the table or inserts a default descriptor when absent.
void* Functione4dd80(Object_e4dd80* self)
{
    void* table = self->unk_28;
    if (table == nullptr) {
        return nullptr;
    }
    void* found = Helper_e76f30(table, 0x7FFFFFFF);
    if (found != nullptr) {
        return found;
    }
    EntryDesc_e4dd80 desc;
    desc.unk_10 = -1;
    desc.unk_18 = 0;
    desc.unk_20 = 0;
    desc.unk_34 = 0;
    desc.unk_00 = 0;
    desc.unk_08 = 0;
    desc.unk_28 = 0x7FFFFFFF;
    desc.unk_2c = 0xFF000000u;
    desc.unk_30 = 0xFFFFFFFFu;
    desc.unk_38 = 0x18u;
    return Helper_e761c0(self->unk_28, &desc);
}

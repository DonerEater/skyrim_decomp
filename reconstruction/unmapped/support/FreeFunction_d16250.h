// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ProtoBase_d16250, Obj_d16250, g_midVtable00_d16250, g_midVtable20_d16250, g_midVtable68_d16250, g_finalVtable00_d16250, g_finalVtable20_d16250, g_finalVtable68_d16250, g_funcTable_d16250, BaseCtor_d16250, InitProto_d16250, RegisterFuncs_d16250, Functiond16250: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ProtoBase_d16250
{
    const void* vtable00;
    void* ptr08;
    void* ptr10;
    std::uint8_t flag18;
    std::uint8_t unk19[0x07];
    void* ptr20;
    void* ptr28;
    std::uint8_t flag30;
    std::uint8_t unk31[0x07];
    void* ptr38;
};
static_assert(offsetof(ProtoBase_d16250, ptr08) == 0x08, "ProtoBase_d16250::ptr08 offset");
static_assert(offsetof(ProtoBase_d16250, ptr10) == 0x10, "ProtoBase_d16250::ptr10 offset");
static_assert(offsetof(ProtoBase_d16250, flag18) == 0x18, "ProtoBase_d16250::flag18 offset");
static_assert(offsetof(ProtoBase_d16250, ptr20) == 0x20, "ProtoBase_d16250::ptr20 offset");
static_assert(offsetof(ProtoBase_d16250, ptr28) == 0x28, "ProtoBase_d16250::ptr28 offset");
static_assert(offsetof(ProtoBase_d16250, flag30) == 0x30, "ProtoBase_d16250::flag30 offset");
static_assert(offsetof(ProtoBase_d16250, ptr38) == 0x38, "ProtoBase_d16250::ptr38 offset");

struct Obj_d16250
{
    const void* vtable00;
    std::uint8_t unk08[0x18];
    const void* vtable20;
    std::uint8_t unk28[0x40];
    ProtoBase_d16250 proto68;
};
static_assert(offsetof(Obj_d16250, vtable20) == 0x20, "Obj_d16250::vtable20 offset");
static_assert(offsetof(Obj_d16250, proto68) == 0x68, "Obj_d16250::proto68 offset");

extern const void* const g_midVtable00_d16250[];
extern const void* const g_midVtable20_d16250[];
extern const void* const g_midVtable68_d16250[];
extern const void* const g_finalVtable00_d16250[];
extern const void* const g_finalVtable20_d16250[];
extern const void* const g_finalVtable68_d16250[];
extern const void* const g_funcTable_d16250[];

void BaseCtor_d16250(Obj_d16250* self, void* arg1, void* arg2, void* arg3);
void InitProto_d16250(ProtoBase_d16250* proto, Obj_d16250* owner, void* arg1, void* arg3);
void RegisterFuncs_d16250(
    ProtoBase_d16250* proto,
    Obj_d16250* owner,
    void* arg1,
    const void* const* funcTable,
    std::uint8_t* initFlag);

Obj_d16250* Functiond16250(
    Obj_d16250* self,
    void* arg1,
    void* arg2,
    void* arg3,
    std::uint8_t initFlag);

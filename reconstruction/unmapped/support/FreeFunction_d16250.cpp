// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd16250 Functiond16250
// Adapted bodies: none
#include "FreeFunction_d16250.h"

/// Construct the prototype object, initialize its base and prototype subobject, install final vtables, and optionally register its function table.
Obj_d16250* Functiond16250(
    Obj_d16250* self,
    void* arg1,
    void* arg2,
    void* arg3,
    std::uint8_t initFlag)
{
    BaseCtor_d16250(self, arg1, arg2, arg3);

    self->proto68.flag18 = 0u;
    self->proto68.ptr08 = nullptr;
    self->proto68.ptr10 = nullptr;
    self->proto68.flag30 = 0u;
    self->proto68.ptr20 = nullptr;
    self->proto68.ptr28 = nullptr;
    self->proto68.ptr38 = nullptr;

    self->vtable00 = g_midVtable00_d16250;
    self->vtable20 = g_midVtable20_d16250;
    self->proto68.vtable00 = g_midVtable68_d16250;

    InitProto_d16250(&self->proto68, self, arg1, arg3);

    self->vtable00 = g_finalVtable00_d16250;
    self->vtable20 = g_finalVtable20_d16250;
    self->proto68.vtable00 = g_finalVtable68_d16250;

    if (initFlag) {
        initFlag = 1u;
        RegisterFuncs_d16250(&self->proto68, self, arg1, g_funcTable_d16250, &initFlag);
    }

    return self;
}

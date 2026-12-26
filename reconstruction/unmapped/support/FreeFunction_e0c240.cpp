// Source exposure: mixed (this project's unit for 0xe0c400; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: none
// 0xe0c240 Functione0c240
// CI hash: 0xe0c240 ?Functione0c240@@YAXPEAVStreame0c240@@@Z
#include "FreeFunction_e0c240.h"

// guess: reads one resource from the file and adds it under its number.
void Functione0c240(Streame0c240* a_stream)
{
    const ResourceIde0c240 id(a_stream->ReadU16());
    LogMessaged2b8b0(&a_stream->log, g_text1a3d130, id.value);
    Resourcee0c240* resource = new (a_stream->loadData->allocator) Resourcee0c240(a_stream->unk40);
    resource->Read(a_stream, id);
    a_stream->loadData->AddResource(id, resource);
    resource->Release();
}

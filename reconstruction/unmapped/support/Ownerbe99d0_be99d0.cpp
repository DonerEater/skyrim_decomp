// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbe99d0 Ownerbe99d0::Ownerbe99d0
// CI hash: 0xbe99d0 ??0Ownerbe99d0@@QEAA@IPEBUSourcebe99d0@@PEBX_NPEAX@Z
// 0xbe9a70 Ownerbe99d0::Ownerbe99d0
// CI hash: 0xbe9a70 ??0Ownerbe99d0@@QEAA@IPEBUSourcebe99d0@@PEAX1_N1@Z
// Adapted bodies: none
#include "Ownerbe99d0_be99d0.h"

// Makes the parts from the source; the two targets stay empty.
Ownerbe99d0::Ownerbe99d0(std::uint32_t a_kind, const Sourcebe99d0* a_source, const void* a_sink, bool a_flag, void* a_context) :
    unk00(0),
    part(a_source),
    table(a_source->count),
    kind(a_kind),
    sink(a_sink),
    target(nullptr),
    second(nullptr),
    context(a_context),
    isActive(true),
    flag(a_flag)
{
}

// Makes the parts from the source; it starts with the default sink.
Ownerbe99d0::Ownerbe99d0(std::uint32_t a_kind, const Sourcebe99d0* a_source, void* a_target, void* a_second, bool a_flag, void* a_context) :
    unk00(0),
    part(a_source),
    table(a_source->count),
    kind(a_kind),
    sink(&g_defaultSink20c5d20),
    target(a_target),
    second(a_second),
    context(a_context),
    isActive(true),
    flag(a_flag)
{
}

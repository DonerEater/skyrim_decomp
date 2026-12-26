// Source exposure: mixed (the pinned image listing; community declarations, sibling-build symbol names and CrashLogger PDB names through the included headers; 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing; the vector type is adapted from CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb8c040 ConstraintBuilderb8c040::AddShortObjectCommand
// CI hash: 0xb8c040 ?AddShortObjectCommand@ConstraintBuilderb8c040@@QEAAHHPEAVhkReferencedObject@@@Z
// 0xb8c1a0 ConstraintBuilderb8c040::AddLongObjectCommand
// CI hash: 0xb8c1a0 ?AddLongObjectCommand@ConstraintBuilderb8c040@@QEAAHHPEAVhkReferencedObject@@@Z
// Adapted bodies: none here; the header names two members of its vector type.
#include "ConstraintBuilderb8c040.h"

namespace
{
constexpr std::int32_t kCommandShortObject = 0xE;
constexpr std::int32_t kCommandLongObject = 0xF;
constexpr std::int32_t kShortObjectSchemaSize = 0x40;
constexpr std::int32_t kLongObjectSchemaSize = 0x50;
constexpr std::int32_t kObjectElemTemps = 3;
}

// Adds a command that uses a_object. The command keeps the low byte of a_flag. Returns the index of the vector that
// holds the index of the object.
std::int32_t ConstraintBuilderb8c040::AddShortObjectCommand(std::int32_t a_flag, hkReferencedObject* a_object)
{
    description->commands.PushBack(kCommandShortObject);
    description->commands.PushBack(static_cast<std::uint8_t>(a_flag));
    const Vectorb8c040 objectIndex(static_cast<float>(description->objects._size), 0.0f, 0.0f, 0.0f);  // the vectors hold every number a command needs
    const std::int32_t index = description->vectors._size;
    a_object->AddReference();
    description->vectors.PushBack(objectIndex);
    description->objects.PushBack(a_object);
    description->AddSizes(kShortObjectSchemaSize, kObjectElemTemps);
    return index;
}

// Adds the same command in the form with the larger schema.
std::int32_t ConstraintBuilderb8c040::AddLongObjectCommand(std::int32_t a_flag, hkReferencedObject* a_object)
{
    description->commands.PushBack(kCommandLongObject);
    description->commands.PushBack(static_cast<std::uint8_t>(a_flag));
    const Vectorb8c040 objectIndex(static_cast<float>(description->objects._size), 0.0f, 0.0f, 0.0f);  // the vectors hold every number a command needs
    const std::int32_t index = description->vectors._size;
    a_object->AddReference();
    description->vectors.PushBack(objectIndex);
    description->objects.PushBack(a_object);
    description->AddSizes(kLongObjectSchemaSize, kObjectElemTemps);
    return index;
}

// Source exposure: mixed (the pinned image listing; community declarations, sibling-build symbol names and CrashLogger PDB names through the included headers; 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing; the vector type is adapted from CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Vectorb8c040, Vectorb8c040::quad, a_x, a_y, a_z, a_w, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the hkVector4 of hkVector4_b06940.h under its own name, because that header defines a second hkArray
// Adapted bodies: the Vectorb8c040 constructor and operator= are similar to CommonLibSSE-NG@b93280e src/RE/H/hkVector4.cpp (MIT).
// ConstraintBuilderb8c040, ConstraintDescriptionb8c040, AddShortObjectCommand, AddLongObjectCommand, unk00, unk30, description, commands, vectors, objects, AddSizes, a_schemaSize, a_elemTemps, a_flag, a_object, objectIndex, index, kCommandShortObject, kCommandLongObject, kShortObjectSchemaSize, kLongObjectSchemaSize, kObjectElemTemps: GUESS(low) STANDIN; the two commands differ only in their number and schema size
// maxSizeOfSchema, sizeOfSchemas, numSolverResults, numSolverElemTemps: CRASHLOGGER_PDB(59818@2026.10.24); the members of hkpConstraintInfo, which the counters here are taken to be
// GrowingArray, hkReferencedObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "GrowingArray_ab8fb0.h"
#include "hkReferencedObject_aa26b0.h"

// Four floats that are filled and copied as one register.
struct alignas(16) Vectorb8c040
{
    // Fills the four lanes at once, as the constructor of the community declaration does.
    Vectorb8c040(float a_x, float a_y, float a_z, float a_w) { _mm_store_ps(quad, _mm_setr_ps(a_x, a_y, a_z, a_w)); }
    Vectorb8c040& operator=(const Vectorb8c040& a_rhs)
    {
        _mm_store_ps(quad, _mm_load_ps(a_rhs.quad));  // copies the four lanes at once
        return *this;
    }

    float quad[4];  // 00
};
static_assert(sizeof(Vectorb8c040) == 0x10, "Vectorb8c040 size");

// A constraint as a list of commands with the data that they use.
struct ConstraintDescriptionb8c040
{
    // Counts the needs of one more command with a single result.
    void AddSizes(std::int32_t a_schemaSize, std::int32_t a_elemTemps)
    {
        sizeOfSchemas += a_schemaSize;
        ++numSolverResults;
        numSolverElemTemps += a_elemTemps;
    }

    std::int32_t                      maxSizeOfSchema;     // 00
    std::int32_t                      sizeOfSchemas;       // 04
    std::int32_t                      numSolverResults;    // 08
    std::int32_t                      numSolverElemTemps;  // 0C
    GrowingArray<Vectorb8c040>        vectors;             // 10
    GrowingArray<std::int32_t>        commands;            // 20
    std::uint64_t                     unk30[2];            // 30
    GrowingArray<hkReferencedObject*> objects;             // 40
};
static_assert(sizeof(ConstraintDescriptionb8c040) == 0x50, "ConstraintDescriptionb8c040 size");

// Writes a constraint description step by step.
class ConstraintBuilderb8c040
{
public:
    std::int32_t AddShortObjectCommand(std::int32_t a_flag, hkReferencedObject* a_object);
    std::int32_t AddLongObjectCommand(std::int32_t a_flag, hkReferencedObject* a_object);

    std::uint64_t                unk00;        // 00
    ConstraintDescriptionb8c040* description;  // 08
};
static_assert(offsetof(ConstraintBuilderb8c040, description) == 0x8, "description offset");

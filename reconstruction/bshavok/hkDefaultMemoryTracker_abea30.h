// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkDefaultMemoryTracker_abea30::GetTypeDefinitions, hkDefaultMemoryTracker_abea30, GetTypeDefinitions, TypeDefinition_abea30: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// NamedTypeMap_abea30, map, TypeMap_abea30, hkBool_abea30, Position, GetFirst, GetNext, IsValid, GetValue, GetSize, value, elements, elementCount, hashMod, typeName, library, size, alignment, type, trackerData, nameTypeMap, a_value, a_position, a_definitions, position: GUESS(low); the list of the types known to the memory tracker
// TypeMapPosition_abea30: GUESS(low); what a position in the map is passed as
#pragma once

#include <cstdint>

// A boolean returned as a one byte class.
class hkBool_abea30 {
public:
    hkBool_abea30(bool a_value) : value(a_value) {}
    operator bool() const { return value != 0; }

    char value;  // 00
};

struct TypeDefinition_abea30 {
    const char* typeName;    // 00
    const char* library;     // 08
    std::uint16_t size;      // 10
    std::uint8_t alignment;  // 12
    std::uint8_t type;       // 13
};

// The type definitions by name.
class TypeMap_abea30 {
public:
    using Position = struct TypeMapPosition_abea30*;

    Position GetFirst() const;                                         // callee at 0xabf400
    Position GetNext(Position a_position) const;                       // callee at 0xabf440
    hkBool_abea30 IsValid(Position a_position) const;                  // callee at 0xabf740
    const TypeDefinition_abea30* GetValue(Position a_position) const;  // callee at 0xabf500
    int GetSize() const { return elementCount; }

    void* elements;    // 00
    int elementCount;  // 08
    int hashMod;       // 0C
};

// The same map as the tracker uses it, with its queries passed on.
class NamedTypeMap_abea30 {
public:
    using Position = TypeMap_abea30::Position;

    Position GetFirst() const { return map.GetFirst(); }
    Position GetNext(Position a_position) const { return map.GetNext(a_position); }
    hkBool_abea30 IsValid(Position a_position) const { return map.IsValid(a_position); }
    const TypeDefinition_abea30* GetValue(Position a_position) const { return map.GetValue(a_position); }
    int GetSize() const { return map.GetSize(); }

    TypeMap_abea30 map;  // 00
};

// Partial view of hkDefaultMemoryTracker: its type definitions.
class hkDefaultMemoryTracker_abea30 {
public:
    virtual std::uint64_t GetTypeDefinitions(const TypeDefinition_abea30** a_definitions);  // compared: 0xabea30

    std::uint64_t trackerData[21];  // 08
    NamedTypeMap_abea30 nameTypeMap;  // B0
};

// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ObjectList_c67780::CallPostFinish: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// ObjectList_c67780, Variant_c67780, Class_c67780, PostFinishAttribute_c67780, VariantArray_c67780, GetAttribute, postFinishFunction, object, objectClass, data, count, End, objects, unknown00, unknown08, unknown10, unknown18, unknown20, unknown28, unknown30, unknown38, unknown40, unknown48, unknown50, a_name, current, attribute, finished: GUESS(low); the loaded objects and what their classes run after loading
// g_postFinishText_c67780: GUESS(low) STANDIN; text that is not recovered here
#pragma once

#include <cstdint>

extern const char g_postFinishText_c67780[];  // data: 0x1a18d40

struct Class_c67780;

// An object and its class.
struct Variant_c67780 {
    void* object;                     // 00
    const Class_c67780* objectClass;  // 08
};

// Partial view of a class description: how its attributes are found.
// No data members: partial view of the class description.
struct Class_c67780 {
    const Variant_c67780* GetAttribute(const char* a_name) const;  // callee at 0xab2380
};

// The attribute that names the function to run when an object is complete.
struct PostFinishAttribute_c67780 {
    void (*postFinishFunction)(void*);  // 00
};

// An array of objects with their classes.
struct VariantArray_c67780 {
    // Returns the place after the last element.
    Variant_c67780* End() { return data + count; }

    Variant_c67780* data;  // 00
    std::int32_t count;    // 08
};

// Partial view of the owner: the objects that were loaded.
struct ObjectList_c67780 {
    void CallPostFinish();  // compared: 0xc67780

    std::uint64_t unknown00;      // 00
    std::uint64_t unknown08;      // 08
    std::uint64_t unknown10;      // 10
    std::uint64_t unknown18;      // 18
    std::uint64_t unknown20;      // 20
    std::uint64_t unknown28;      // 28
    std::uint64_t unknown30;      // 30
    std::uint64_t unknown38;      // 38
    std::uint64_t unknown40;      // 40
    std::uint64_t unknown48;      // 48
    std::uint64_t unknown50;      // 50
    VariantArray_c67780 objects;  // 58
};

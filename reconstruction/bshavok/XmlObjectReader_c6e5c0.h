// Source exposure: binary-analysis (reconstructed solely from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TypeHandle_c6e5c0, ObjectHandle_c6e5c0, TypeRegistry_c6e5c0, XmlObjectReader_c6e5c0, g_typeAttr_c6e5c0, g_idAttr_c6e5c0, Assign, Slot00, Slot01, Slot02, Slot03, CreateObject, Slot05, Slot06, Slot07, Slot08, FindType, FindAttribute, ReadBody, RegisterId, ReadObject, ptr, registryB8, unk00, a_type, a_obj, a_other, a_typeHandle, a_name, a_id, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_typeAttr_c6e5c0[];
extern const char g_idAttr_c6e5c0[];

struct TypeHandle_c6e5c0
{
    void* ptr;  // 0x00

    // Wraps a_type in a reference-counted type handle.
    explicit TypeHandle_c6e5c0(void* a_type);

    // Releases the wrapped type handle.
    ~TypeHandle_c6e5c0();
};

struct ObjectHandle_c6e5c0
{
    void* ptr;  // 0x00

    // Wraps a newly created object pointer in a managed handle.
    explicit ObjectHandle_c6e5c0(void* a_obj);

    // Releases the wrapped object handle.
    ~ObjectHandle_c6e5c0();

    // Assigns a_other into this handle.
    void Assign(const ObjectHandle_c6e5c0& a_other);
};

class TypeRegistry_c6e5c0
{
public:
    virtual void  Slot00() = 0;
    virtual void  Slot01() = 0;
    virtual void  Slot02() = 0;
    virtual void  Slot03() = 0;
    virtual void* CreateObject(const TypeHandle_c6e5c0& a_typeHandle) = 0;
    virtual void  Slot05() = 0;
    virtual void  Slot06() = 0;
    virtual void  Slot07() = 0;
    virtual void  Slot08() = 0;
    virtual void* FindType(const char* a_name) = 0;
};

class XmlObjectReader_c6e5c0
{
public:
    // Looks up an XML attribute value by name on the current element.
    const char* FindAttribute(const char* a_name);

    // Reads the current XML element body into a_obj.
    std::int32_t ReadBody(ObjectHandle_c6e5c0* a_obj);

    // Registers a_obj under identifier a_id in the reader's object map.
    std::int32_t RegisterId(const char* a_id, const ObjectHandle_c6e5c0& a_obj);

    // Instantiates and deserializes an XML object element into a_out.
    std::int32_t ReadObject(void* a_type, ObjectHandle_c6e5c0* a_out);

    std::uint8_t         unk00[0xB8];  // 0x00
    TypeRegistry_c6e5c0* registryB8;   // 0xB8
};
static_assert(offsetof(XmlObjectReader_c6e5c0, registryB8) == 0xB8, "registryB8 offset");

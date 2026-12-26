// Source exposure: binary-analysis (reconstructed solely from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc6e5c0 XmlObjectReader_c6e5c0::ReadObject
// Adapted bodies: none
#include "XmlObjectReader_c6e5c0.h"

// Instantiates and deserializes an XML object element into a_out.
std::int32_t XmlObjectReader_c6e5c0::ReadObject(void* a_type, ObjectHandle_c6e5c0* a_out)
{
    if (a_type == nullptr) {
        const char* typeName = FindAttribute(g_typeAttr_c6e5c0);
        if (typeName == nullptr) {
            return 1;
        }
        a_type = registryB8->FindType(typeName);
        if (a_type == nullptr) {
            return 1;
        }
    }

    const char*         idAttr = FindAttribute(g_idAttr_c6e5c0);
    TypeHandle_c6e5c0   typeHandle(a_type);
    ObjectHandle_c6e5c0 obj(registryB8->CreateObject(typeHandle));

    std::int32_t result = ReadBody(&obj);
    if (result == 0) {
        if (idAttr != nullptr) {
            result = RegisterId(idAttr, obj);
            if (result != 0) {
                return result;
            }
        }
        a_out->Assign(obj);
        result = 0;
    }

    return result;
}

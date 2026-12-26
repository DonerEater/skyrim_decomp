// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BSLight_1576ad0::SetLight.
// BSLight_1576ad0::SetLight, NiRefObject_1576ad0, NiObject_1576ad0, NiRTTI_1576ad0, NiPointer_1576ad0, operator=: GUESS(low); as in the adapted body, with an address added here
// NiPoint3_1576ad0, NiTransform_1576ad0, NiAVObject_1576ad0, NiLight_1576ad0, BSLight_1576ad0: STANDIN GUESS(low); partial views with only what this function uses
// x, y, z: GUESS(low)
// g_object331d7f0, g_object331da58, unk10, unk18: GUESS(low); own names for the place
// apLight, point, DeleteThis, IncRefCount, DecRefCount, IsKindOf, GetRTTI, m_pcName, m_pkBaseRTTI, m_uiRefCount, m_pObject, m_kWorld, rotate, translate, scale, type, object, current, previous, count, fLODDimmer, bPointLight, bAmbientLight, bDynamicLight, spLight, bPointPosition: GUESS(low); as in the adapted body
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The run-time type record of an object, linked to the record of its base class.
struct NiRTTI_1576ad0
{
    const char* m_pcName;
    const NiRTTI_1576ad0* m_pkBaseRTTI;
};

// A reference-counted object.
class NiRefObject_1576ad0
{
  public:
    virtual ~NiRefObject_1576ad0();
    virtual void DeleteThis();
    // Adds one reference.
    inline void IncRefCount()
    {
        _InterlockedIncrement(&m_uiRefCount);  // the count is shared between threads
    }
    // Drops one reference and deletes the object with the last one.
    inline void DecRefCount()
    {
        const std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&m_uiRefCount));  // the count is shared between threads
        if (count == 0) {
            DeleteThis();
        }
    }

  private:
    // volatile: the type that _InterlockedDecrement takes; the count is shared between threads
    volatile long m_uiRefCount;
};

// A pointer that holds a reference on its object.
template <class T>
class NiPointer_1576ad0
{
  public:
    // Takes the new object and lets the old one go.
    inline NiPointer_1576ad0& operator=(T* object)
    {
        T* previous = m_pObject;
        if (previous != object) {
            if (object) {
                object->IncRefCount();
            }
            m_pObject = object;
            if (previous) {
                previous->DecRefCount();
            }
        }
        return *this;
    }

  private:
    T* m_pObject;
};

// An object that knows its run-time type.
class NiObject_1576ad0 : public NiRefObject_1576ad0
{
  public:
    virtual const NiRTTI_1576ad0* GetRTTI() const;
    // Tells whether the object exists and is of the given type.
    static inline bool IsKindOf(const NiRTTI_1576ad0* type, const NiObject_1576ad0* object)
    {
        if (!object) {
            return false;
        }
        return object->IsKindOf(type);
    }
    // Walks the type records looking for the given one.
    inline bool IsKindOf(const NiRTTI_1576ad0* type) const
    {
        for (const NiRTTI_1576ad0* current = GetRTTI(); current; current = current->m_pkBaseRTTI) {
            if (current == type) {
                return true;
            }
        }
        return false;
    }
};

// Three floats of a position.
struct NiPoint3_1576ad0
{
    // Copies the three floats one by one.
    inline NiPoint3_1576ad0& operator=(const NiPoint3_1576ad0& point)
    {
        x = point.x;
        y = point.y;
        z = point.z;
        return *this;
    }
    float x;
    float y;
    float z;
};

// Rotation, position and scale.
struct NiTransform_1576ad0
{
    float rotate[12];
    NiPoint3_1576ad0 translate;
    float scale;
};

// A scene object with a world transform.
class NiAVObject_1576ad0 : public NiObject_1576ad0
{
  public:
    std::uint8_t unk10[0x70 - 0x10];
    NiTransform_1576ad0 m_kWorld;
};

// A light in the scene.
class NiLight_1576ad0 : public NiAVObject_1576ad0
{};

// A renderer light that wraps a scene light.
class BSLight_1576ad0 : public NiRefObject_1576ad0
{
  public:
    virtual void SetLight(NiLight_1576ad0* apLight);
    std::uint32_t unk10;
    float fLODDimmer;
    std::uint8_t unk18[0x44 - 0x18];
    bool bPointLight;
    bool bAmbientLight;
    bool bDynamicLight;
    NiPointer_1576ad0<NiLight_1576ad0> spLight;
    NiPoint3_1576ad0 bPointPosition;
};
static_assert(offsetof(NiAVObject_1576ad0, m_kWorld) == 0x70, "world transform place");

extern const NiRTTI_1576ad0 g_object331d7f0;  // the type of the lights that have a position
extern const NiRTTI_1576ad0 g_object331da58;  // the type of the ambient lights

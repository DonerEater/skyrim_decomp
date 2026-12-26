// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BSPSysArrayEmitter_fe0dd0::BSPSysArrayEmitter_fe0dd0, BSPSysArrayEmitter_fe0dd0, SetupArray, NiPSysVolumeEmitter_fe0dd0, NiColorA_fe0dd0, NiAVObject_fe0dd0, NiTArray_fe0dd0, ArrayType, kGeometry, kTagged: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// ObjectArray_fe0dd0, NewElements, a_count, red, green, blue, alpha, elements, capacity, size, filled, growBy, refCount, name, order, target, active, speed, speedVariation, declination, declinationVariation, planarAngle, planarAngleVariation, initialColor, radius, radiusVariation, lifespan, lifespanVariation, unknown64, emitterObject, arrayType, objects, a_capacity, a_growBy, a_name, a_emitterObject, a_type, a_speed, a_speedVariation, a_declination, a_declinationVariation, a_planarAngle, a_planarAngleVariation, a_initialColor, a_radius, a_radiusVariation, a_lifespan, a_lifespanVariation: GUESS(low); a particle emitter that uses the objects below a node
#pragma once

#include <cstdint>

class NiAVObject_fe0dd0;

struct NiColorA_fe0dd0 {
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};

// The growing array below the array of objects.
class NiTArray_fe0dd0 {
public:
    NiTArray_fe0dd0(std::uint16_t a_capacity, std::uint16_t a_growBy)
    {
        capacity = a_capacity;
        size = 0;
        filled = 0;
        growBy = a_growBy;
        elements = a_capacity ? NewElements(a_capacity) : nullptr;
    }
    virtual ~NiTArray_fe0dd0();  // 00

    static NiAVObject_fe0dd0** NewElements(std::uint16_t a_count);  // not called for an empty array

    NiAVObject_fe0dd0** elements;  // 08
    std::uint16_t capacity;        // 10
    std::uint16_t size;            // 12
    std::uint16_t filled;          // 14
    std::uint16_t growBy;          // 16
};

// The objects that particles start from. No data members: they are all in the base.
class ObjectArray_fe0dd0 : public NiTArray_fe0dd0 {
public:
    ObjectArray_fe0dd0(std::uint16_t a_capacity, std::uint16_t a_growBy) : NiTArray_fe0dd0(a_capacity, a_growBy) {}
    ~ObjectArray_fe0dd0() override;  // 00
};

// An emitter that starts its particles inside a volume.
class NiPSysVolumeEmitter_fe0dd0 {
public:
    NiPSysVolumeEmitter_fe0dd0(const char* a_name, NiAVObject_fe0dd0* a_emitterObject, float a_speed, float a_speedVariation,
                               float a_declination, float a_declinationVariation, float a_planarAngle, float a_planarAngleVariation,
                               NiColorA_fe0dd0 a_initialColor, float a_radius, float a_radiusVariation, float a_lifespan,
                               float a_lifespanVariation);  // callee at 0xfc0500
    virtual ~NiPSysVolumeEmitter_fe0dd0();                  // 00

    std::uint32_t refCount;            // 08
    const char* name;                  // 10
    std::uint32_t order;               // 18
    void* target;                      // 20
    bool active;                       // 28
    float speed;                       // 2C
    float speedVariation;              // 30
    float declination;                 // 34
    float declinationVariation;        // 38
    float planarAngle;                 // 3C
    float planarAngleVariation;        // 40
    NiColorA_fe0dd0 initialColor;      // 44
    float radius;                      // 54
    float radiusVariation;             // 58
    float lifespan;                    // 5C
    float lifespanVariation;           // 60
    std::uint32_t unknown64[3];        // 64
    NiAVObject_fe0dd0* emitterObject;  // 70
};

class BSPSysArrayEmitter_fe0dd0 : public NiPSysVolumeEmitter_fe0dd0 {
public:
    enum ArrayType {
        kGeometry,
        kTagged,
    };

    BSPSysArrayEmitter_fe0dd0(const char* a_name, NiAVObject_fe0dd0* a_emitterObject, ArrayType a_type, float a_speed, float a_speedVariation,
                              float a_declination, float a_declinationVariation, float a_planarAngle, float a_planarAngleVariation,
                              NiColorA_fe0dd0 a_initialColor, float a_radius, float a_radiusVariation, float a_lifespan,
                              float a_lifespanVariation);  // compared: 0xfe0dd0
    ~BSPSysArrayEmitter_fe0dd0() override;

    void SetupArray();  // callee at 0xfe11c0

    ArrayType arrayType;         // 78
    ObjectArray_fe0dd0 objects;  // 80
};

// Source exposure: mixed (the pinned image listing; the image's run-time type information and reflection data; CrashLogger PDB names and layouts; 2013 map symbol names; community declarations, partly through the included headers; a location in the FO3 sibling, reported by the origin check and not opened).
// Code origin: written from the pinned image listing; writeTimerCommand follows the merged bshavok/hkpWorldCallbackUtil_b69d40.h, and hkVector4_c34100::operator= follows CommonLibSSE-NG.
// Adapted bodies: writeTimerCommand, from bshavok/hkpWorldCallbackUtil_b69d40.h; hkVector4_c34100::operator=, from hkVector4::operator= in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/H/hkVector4.cpp:6 (MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/animation/animation/rig/hkaskeletonutils.cpp:608 (similar body: hkVector4::operator=; not opened, nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionc34100, Functionc34350, Functionc345b0: GUESS(low); an agent table that starts as the one of the merged unmapped/support/FreeFunction_c31090.h gets their addresses afterwards
// Functionc32bf0, Functionc33050, Functionc33280: GUESS(low); the merged unmapped/support/FreeFunction_c33720.h declares them as Callbackc32bf0, Callbackc33050 and Callbackc33280 without parameters, because it only takes their addresses
// hkpAgent3ProcessInput: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the image copies 0x90 bytes, 0x10 more than the PDB type has
// bodyA, bodyB, overrideBodyA, input, contactMgr, aTb, distAtT1, hkpContactMgr: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpAgentEntry, hkpProcessCollisionOutput: GUESS(low); opaque here, only passed on
// hkpListShape: EXE_RTTI STANDIN; its table is the one the constructor at 0xb3ffa0 stores
// childInfo, hkpListShape::flags, numDisabledChildren, aabbHalfExtents, aabbCenter, enabledChildren, hkpListShape::ChildInfo, ChildInfo::shape, ChildInfo::collisionFilterInfo, shapeSize, numChildShapes: OBSERVED; names and offsets from the image's reflection data
// hkpCdBody_c34100, hkpCollidable_c34100, hkpTypedBroadPhaseHandle_c34100: STANDIN GUESS(low); views of hkpCdBody, hkpCollidable and hkpTypedBroadPhaseHandle with the constructors and members that the merged bshavok/hkpWorld_b5a190.h leaves out
// hkpCollidable_c34100::ownerOffset, forceCollideOntoPpu, shapeSizeOnSpu, broadPhaseHandle, boundingVolumeData, allowedPenetrationDepth: OBSERVED; names and offsets from the image's reflection data
// setOwner, setShapeAndParent, kNoOwnerOffset, a_owner, a_shape, a_shapeKey, a_motion, a_parent, a_type: GUESS(low)
// hkVector4_c34100, hkRotation_c34100, hkTransform_c34100: STANDIN GUESS(low); hkVector4, hkRotation and hkTransform declared again because the hkTransform of bshavok/hkpConvexTransformShape_b41c60.h holds its translation as a bare __m128, while the hkVector4 of bshavok/hkVector4_b06940.h and the one of bshavok/hkpMultiSphereAgent_c8e8f0.h write a copy constructor, and these vectors have an assignment operator only
// hkVector4::quad, hkVector4::a_rhs, hkRotation::col0, hkRotation::col1, hkRotation::col2, hkTransform::rotation, hkTransform::translation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetFirstKey, GetNextKey, GetChildShape, a_oldKey, a_key, a_buffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk80, otherRotation, otherTranslation, a_other: GUESS(low)
// hkArrayUtil, hkArrayUtil::_reserve: STANDIN SYMBOLS(tesv-2013-map); declared again because the merged bshavok/hkArrayUtil.h brings its own hkMemoryAllocator, which cannot stand beside the one of bshavok/hkpWorld_b5a190.h
// hkArray_c34100: STANDIN GUESS(low); hkArrayBase of the shared header with the two steps used here
// hkArray_c34100::reserve, hkArray_c34100::setSize, a_count, a_allocator, a_array, a_numElements, a_elementSize, a_shapes, a_numShapes, a_policy: GUESS(low)
// writeTimerCommand, stream, command: GUESS(low); the names of the merged bshavok/hkpWorldCallbackUtil_b69d40.h
// g_timerName1a11db8, a_name, ObjectBuffer_c34100, ObjectBuffer_c34100::get, bytes, ReplaceBodyA, DestroyListShape, a_body, a_list, a_bodyA, a_input, a_entry, a_agentData, a_normal, a_output: GUESS(low)
// hkpShapeCollection, hkpShapeBuffer, kInvalidShapeKey: from bshavok/hkpShapeCollection_b495b0.h; hkTransform, hkpShape_b41c60, g_timerEnd: from bshavok/hkpConvexTransformShape_b41c60.h; hkVector4: from bshavok/hkVector4_b06940.h; hkpShape, hkpCdBody, hkpTypedBroadPhaseHandle, hkpProcessCollisionInput, hkMonitorStream, hkTimerCommand, hkArrayBase, hkMemoryAllocator, hkContainerHeapAllocator: from bshavok/hkpWorld_b5a190.h; TinyLeafObjb3b520, Functionb3b520: from unmapped/support/FreeFunction_b3b520.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bshavok/hkpShapeCollection_b495b0.h"
#include "bshavok/hkpWorld_b5a190.h"
#include "FreeFunction_b3b520.h"

class hkpContactMgr;
struct hkpAgentEntry;
struct hkpProcessCollisionOutput;

// Timer names in the image, bound by address.
extern const char g_timerName1a11db8[];

// Writes one timer command: a named one starts a timer, g_timerEnd ends the last one.
inline void writeTimerCommand(const char* a_name)
{
    hkMonitorStream& stream = *static_cast<hkMonitorStream*>(TlsGetValue(g_hkMonitorStreamTlsIndex));
    if (stream.current < stream.end) {
        hkTimerCommand* command = stream.current;
        command->name = a_name;
        // the time stamp is the low half of the cpu counter
        command->time = static_cast<std::uint32_t>(__rdtsc());
        stream.current = command + 1;
    }
}

// Out-of-line growth for Havok arrays of any element type.
class hkArrayUtil
{
public:
    static void _reserve(hkMemoryAllocator& a_allocator, void* a_array, int a_numElements, int a_elementSize);  // callee at 0xaa36f0
};

// Four floats, with an assignment operator but no copy constructor of its own.
struct hkVector4_c34100
{
    // Copies all four lanes at once.
    hkVector4_c34100& operator=(const hkVector4_c34100& a_rhs)
    {
        quad = a_rhs.quad;
        return *this;
    }

    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4_c34100) == 0x10, "hkVector4_c34100 size");

// Three columns.
struct hkRotation_c34100
{
    hkVector4_c34100 col0;  // 00
    hkVector4_c34100 col1;  // 10
    hkVector4_c34100 col2;  // 20
};
static_assert(sizeof(hkRotation_c34100) == 0x30, "hkRotation_c34100 size");

// A rotation and a position.
struct hkTransform_c34100
{
    // Reads both parts before it writes either.
    hkTransform_c34100(const hkTransform_c34100& a_other)
    {
        const hkRotation_c34100 otherRotation = a_other.rotation;
        const hkVector4_c34100 otherTranslation = a_other.translation;
        rotation = otherRotation;
        translation = otherTranslation;
    }

    hkRotation_c34100 rotation;     // 00
    hkVector4_c34100  translation;  // 30
};
static_assert(sizeof(hkTransform_c34100) == 0x40, "hkTransform_c34100 size");

// The offset of a handle that has no owner yet.
constexpr std::int8_t kNoOwnerOffset = 0x7F;

// A broad phase handle with its constructor.
struct hkpTypedBroadPhaseHandle_c34100 : hkpTypedBroadPhaseHandle
{
    // Starts with a type only: no id, no owner, no quality.
    explicit hkpTypedBroadPhaseHandle_c34100(std::int32_t a_type)
    {
        id = 0;
        type = static_cast<std::int8_t>(a_type);
        ownerOffset = kNoOwnerOffset;
        collisionFilterInfo = 0;
        objectQualityType = -1;
    }

    // Stores the way from this handle back to the object that holds it.
    void setOwner(const void* a_owner) { ownerOffset = static_cast<std::int8_t>(static_cast<const char*>(a_owner) - reinterpret_cast<const char*>(this)); }
};

// A body that starts below no parent; this view adds the constructor to the shared type.
struct hkpCdBody_c34100 : hkpCdBody
{
    // Takes a shape and a motion and names no child of the shape.
    hkpCdBody_c34100(const hkpShape* a_shape, const void* a_motion)
    {
        shape = a_shape;
        motion = a_motion;
        parent = nullptr;
        shapeKey = kInvalidShapeKey;
    }
};

// A collidable with its own members; hkpCollidable of the shared header is empty.
struct hkpCollidable_c34100 : hkpCdBody_c34100
{
    // Takes a shape, a motion and the type of its broad phase handle.
    hkpCollidable_c34100(const hkpShape* a_shape, const void* a_motion, std::int32_t a_type) :
        hkpCdBody_c34100(a_shape, a_motion),
        ownerOffset(0),
        broadPhaseHandle(a_type)
    {
        Functionb3b520(&boundingVolumeData);
        broadPhaseHandle.setOwner(this);
        forceCollideOntoPpu = 8;
        shapeSizeOnSpu = 0;
        allowedPenetrationDepth = -1.0f;
    }

    // Gives the body its shape and hangs it below a parent.
    void setShapeAndParent(const hkpShape* a_shape, std::uint32_t a_shapeKey, const void* a_motion, const hkpCdBody* a_parent)
    {
        parent = a_parent;
        motion = a_motion;
        shape = a_shape;
        shapeKey = a_shapeKey;
    }

    std::int8_t                     ownerOffset;              // 20
    std::uint8_t                    forceCollideOntoPpu;      // 21
    std::uint16_t                   shapeSizeOnSpu;           // 22
    hkpTypedBroadPhaseHandle_c34100 broadPhaseHandle;         // 24
    TinyLeafObjb3b520               boundingVolumeData;       // 30
    float                           allowedPenetrationDepth;  // 68
};
static_assert(offsetof(hkpCollidable_c34100, broadPhaseHandle) == 0x24, "hkpCollidable_c34100::broadPhaseHandle offset");
static_assert(offsetof(hkpCollidable_c34100, boundingVolumeData) == 0x30, "hkpCollidable_c34100::boundingVolumeData offset");
static_assert(offsetof(hkpCollidable_c34100, allowedPenetrationDepth) == 0x68, "hkpCollidable_c34100::allowedPenetrationDepth offset");
static_assert(sizeof(hkpCollidable_c34100) == 0x70, "hkpCollidable_c34100 size");

// A Havok array on the container heap.
template <class T>
struct hkArray_c34100 : hkArrayBase<T>
{
    // Makes room for a_count elements, at least twice the old room when it has to grow.
    void reserve(int a_count)
    {
        const int capacity = this->capacityAndFlags & hkArrayBase<T>::kCapacityMask;
        if (capacity < a_count) {
            hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), this, a_count < 2 * capacity ? 2 * capacity : a_count, hkArrayBase<T>::kElementSize);
        }
    }

    // Changes the number of elements.
    void setSize(int a_count)
    {
        reserve(a_count);
        this->size = a_count;
    }
};

// A list of child shapes.
class hkpListShape : public hkpShapeCollection
{
public:
    struct ChildInfo
    {
        const hkpShape* shape;                // 00
        std::uint32_t   collisionFilterInfo;  // 08
        std::int32_t    shapeSize;            // 0C
        std::int32_t    numChildShapes;       // 10
        std::uint64_t   unk18;                // 18
    };
    static_assert(sizeof(ChildInfo) == 0x20, "hkpListShape::ChildInfo size");

    // Presumably lists a_numShapes shapes; the last argument is taken for the way it treats their reference counts (a guess).
    hkpListShape(const hkpShape* const* a_shapes, std::int32_t a_numShapes, std::int32_t a_policy);  // callee at 0xb3ffa0
    virtual ~hkpListShape();  // 00

    // The slots of the container that the shared base leaves open.
    std::uint32_t          GetFirstKey() const override;                                                 // 02
    std::uint32_t          GetNextKey(std::uint32_t a_oldKey) const override;                            // 03
    const hkpShape_b41c60* GetChildShape(std::uint32_t a_key, hkpShapeBuffer& a_buffer) const override;  // 05

    hkArray_c34100<ChildInfo> childInfo;            // 30
    std::uint16_t             flags;                // 40
    std::uint16_t             numDisabledChildren;  // 42
    hkVector4                 aabbHalfExtents;      // 50
    hkVector4                 aabbCenter;           // 60
    std::uint32_t             enabledChildren[8];   // 70
};
static_assert(offsetof(hkpListShape, childInfo) == 0x30, "hkpListShape::childInfo offset");
static_assert(sizeof(hkpListShape) == 0x90, "hkpListShape size");

// What an agent function needs for one pair of bodies.
struct hkpAgent3ProcessInput
{
    const hkpCdBody*                bodyA;          // 00
    const hkpCdBody*                bodyB;          // 08
    const hkpCdBody*                overrideBodyA;  // 10
    const hkpProcessCollisionInput* input;          // 18
    hkpContactMgr*                  contactMgr;     // 20
    hkTransform_c34100              aTb;            // 30
    float                           distAtT1;       // 70
    hkVector4_c34100                unk80;          // 80
};
static_assert(offsetof(hkpAgent3ProcessInput, aTb) == 0x30, "hkpAgent3ProcessInput::aTb offset");
static_assert(sizeof(hkpAgent3ProcessInput) == 0x90, "hkpAgent3ProcessInput size");

// Room for an object that is built and taken down by hand.
template <class T>
struct ObjectBuffer_c34100
{
    // The object that was built in the storage.
    T& get() { return *reinterpret_cast<T*>(bytes); }

    alignas(16) char bytes[sizeof(T)];  // 00
};

// Puts a body with a list shape in place of the first body of an input.
inline void ReplaceBodyA(hkpAgent3ProcessInput& a_input, hkpCollidable_c34100& a_body, const hkpShape* a_list, const hkpCdBody* a_bodyA)
{
    if (!a_bodyA->parent) {
        a_body.boundingVolumeData = static_cast<const hkpCollidable_c34100*>(a_bodyA)->boundingVolumeData;
    }
    a_body.setShapeAndParent(a_list, kInvalidShapeKey, a_bodyA->motion, a_bodyA->parent);
    a_input.overrideBodyA = a_bodyA;
    a_input.bodyA = &a_body;
}

// Empties a list shape and takes it down.
inline void DestroyListShape(hkpListShape& a_list)
{
    a_list.childInfo.setSize(0);
    a_list.~hkpListShape();
}

// The same work for a first body that already holds a shape with children, presumably a list (a guess).
void* Functionc32bf0(const hkpAgent3ProcessInput& a_input, hkpAgentEntry* a_entry, void* a_agentData);  // callee at 0xc32bf0
void* Functionc33050(const hkpAgent3ProcessInput& a_input, hkpAgentEntry* a_entry, void* a_agentData, hkVector4* a_normal);  // callee at 0xc33050
void* Functionc33280(const hkpAgent3ProcessInput& a_input, hkpAgentEntry* a_entry, void* a_agentData, hkVector4* a_normal, hkpProcessCollisionOutput& a_output);  // callee at 0xc33280

void* Functionc34100(const hkpAgent3ProcessInput& a_input, hkpAgentEntry* a_entry, void* a_agentData);  // compared: 0xc34100
void* Functionc34350(const hkpAgent3ProcessInput& a_input, hkpAgentEntry* a_entry, void* a_agentData, hkVector4* a_normal);  // compared: 0xc34350
void* Functionc345b0(const hkpAgent3ProcessInput& a_input, hkpAgentEntry* a_entry, void* a_agentData, hkVector4* a_normal, hkpProcessCollisionOutput& a_output);  // compared: 0xc345b0

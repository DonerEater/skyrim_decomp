// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts; sibling decompilation code; names from a sibling symbol file through MovementMessageMovementTypeChange_7a70f0.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fe7e10.cpp:156 (similar body: BSPathingRequest::IncRef, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_5_f5_mnipoint3copy-nipoint3ops-nipoint3.cpp:110 (similar body: BSPathingRequest::DecRef, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c60000_d_f4.cpp:54 (similar body: BSTSmartPointer::operator=, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// IMovementParameters, BSPathingRequest, BSPathingSolution, MovementAgent, IMovementPathManagerAgent, MovementPathManagerAgent, IMovementQueryStaticAvoider, IMovementSetStaticAvoider, MovementPathManagerAgentStaticAvoider: EXE_RTTI
// IMovementState, DoGetMovementSpeed, DoGetRotationSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// movementState: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementUtils, DenormalizeSpeed, DenormalizeAcceleration, GetDefaultSpeed, GetAcceleration, GetDeceleration, movementParameters, BSTSmartPointer, object, DoGetCurrentMaxSpeeds, GetScale, SetNewPath, UpdateAvoidance, request, errorDistanceThreshold, errorTimeThreshold: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_speed, a_maxSpeeds, a_acceleration, IncRef, DecRef, unk10, a_rhs, old, _ptr, Unk01, Unk02, Unk03, Unk04, Unk07, a_speeds, unk08, a_request, a_solution, unk30, unkB8, g_minErrorDistance20d4458, g_minErrorTime20d4428: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../unmapped/support/FreeFunction_120f0d0.h"
#include "MovementMessageMovementTypeChange_7a70f0.h"

// The accepted units Obj120f610 and Unk120f780_120f780 have these two bodies, with other names and partial views of the speeds.
namespace MovementUtils
{
    float DenormalizeSpeed(float a_speed, const Movement::MaxSpeeds& a_maxSpeeds);                // callee at 0x120f610
    float DenormalizeAcceleration(float a_acceleration, const Movement::MaxSpeeds& a_maxSpeeds);  // callee at 0x120f780
}

// The speeds a path asks for, each as a share of the actor's largest one.
class IMovementParameters
{
public:
    virtual ~IMovementParameters();             // 00
    virtual float GetDefaultSpeed() const = 0;  // 01
    virtual float GetAcceleration() const = 0;  // 02
    virtual float GetDeceleration() const = 0;  // 03
};

class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00

    void IncRef()
    {
        // the count is shared between threads
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount));
    }

    // The last owner deletes the request.
    void DecRef()
    {
        // the count is shared between threads
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount)) == 0) {
            delete this;
        }
    }

    std::uint64_t        unk10[0x1D];         // 10
    IMovementParameters* movementParameters;  // F8
};
static_assert(offsetof(BSPathingRequest, movementParameters) == 0xF8, "BSPathingRequest parameters offset");

class BSPathingSolution;

// Holds one reference to an intrusively counted object.
template <class T>
class BSTSmartPointer
{
public:
    // Takes a reference to the new object before it gives the old one back.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        T* const old = _ptr;
        T* const object = a_rhs._ptr;
        if (object != old) {
            if (object) {
                object->IncRef();
            }
            _ptr = object;
            if (old) {
                old->DecRef();
            }
        }
        return *this;
    }

    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

private:
    T* _ptr;  // 00
};

// What the agents read about the actor that they move.
struct IMovementState
{
    virtual ~IMovementState();                                                 // 00
    virtual void  Unk01() const = 0;                                           // 01
    virtual void  Unk02() const = 0;                                           // 02
    virtual void  Unk03() const = 0;                                           // 03
    virtual void  Unk04() const = 0;                                           // 04
    virtual float DoGetMovementSpeed() const = 0;                               // 05
    virtual float DoGetRotationSpeed() const = 0;                              // 06
    virtual void  Unk07() const = 0;                                           // 07
    virtual bool  DoGetCurrentMaxSpeeds(Movement::MaxSpeeds& a_speeds) const = 0;  // 08
    // The community header has DoGetMovementRotation(NiPoint3&) here. 0x121c810 passes nothing and multiplies a distance by the
    // float that comes back, in the place where the sibling body asks for the scale.
    virtual float GetScale() const = 0;                                        // 09
};

class MovementAgent
{
public:
    virtual ~MovementAgent();  // 00

    std::uint64_t   unk08;          // 08
    IMovementState* movementState;  // 10
};

struct IMovementPathManagerAgent
{
    virtual ~IMovementPathManagerAgent();  // 00
    virtual void Unk01() = 0;              // 01
    // Takes over a new path and the request it was made for.
    virtual void SetNewPath(const BSTSmartPointer<BSPathingRequest>& a_request, const BSTSmartPointer<BSPathingSolution>& a_solution) = 0;  // 02
};

class MovementPathManagerAgent : public MovementAgent, public IMovementPathManagerAgent
{
};

class IMovementQueryStaticAvoider
{
public:
    virtual ~IMovementQueryStaticAvoider();  // 00
};

class IMovementSetStaticAvoider
{
public:
    virtual ~IMovementSetStaticAvoider();  // 00
    virtual void UpdateAvoidance() = 0;    // 01
};

// Keeps a moving actor out of the boxes that other actors' paths avoid.
class MovementPathManagerAgentStaticAvoider :
    public MovementPathManagerAgent,     // 00
    public IMovementQueryStaticAvoider,  // 20
    public IMovementSetStaticAvoider     // 28
{
public:
    void SetNewPath(const BSTSmartPointer<BSPathingRequest>& a_request, const BSTSmartPointer<BSPathingSolution>& a_solution) override;  // compared: 0x121c810

private:
    std::uint64_t                     unk30[0xF];              // 30
    BSTSmartPointer<BSPathingRequest> request;                 // A8
    float                             errorDistanceThreshold;  // B0
    float                             errorTimeThreshold;      // B4
    std::uint64_t                     unkB8;                   // B8
};
static_assert(sizeof(MovementPathManagerAgentStaticAvoider) == 0xC0, "MovementPathManagerAgentStaticAvoider size");

extern float g_minErrorDistance20d4458;
extern float g_minErrorTime20d4428;

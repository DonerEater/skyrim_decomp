// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Name_3f8690, data, Candidate_3f8690, Shared_3f8690, DeleteThis, refCount, SharedRef_3f8690, object, Owner_3f8690, Prepare, result, Slot00_3f8690..Slot24_3f8690, Source_3f8690, Argument_3f8690, FindShared_fddac0_3f8690, g_resultName_1864170, Function3f8690: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Name_3f8690
{
    const char* data;

    explicit Name_3f8690(const char* text);
    ~Name_3f8690();
};

class Shared_3f8690
{
public:
    virtual void Slot00();
    virtual void DeleteThis();

    long refCount;
};

// Plain handle to a found object; it takes no reference itself.
struct Candidate_3f8690
{
    Shared_3f8690* object;

    explicit Candidate_3f8690(Shared_3f8690* value) : object(value) {}
    Candidate_3f8690(const Candidate_3f8690& other) : object(other.object) {}
    ~Candidate_3f8690() {}
};

struct SharedRef_3f8690
{
    Shared_3f8690* object;

    void Assign(Candidate_3f8690 candidate)
    {
        Shared_3f8690* value = candidate.object;
        Shared_3f8690* old = object;
        if (old != value) {
            if (value) {
                // Take the new reference.
                _InterlockedIncrement(&value->refCount);
            }
            object = value;
            // Drop the previous reference.
            if (old && _InterlockedDecrement(&old->refCount) == 0)
                old->DeleteThis();
        }
    }
};

struct Source_3f8690;
struct Argument_3f8690;

class Owner_3f8690
{
public:
    virtual void Slot00_3f8690();
    virtual void Slot01_3f8690();
    virtual void Slot02_3f8690();
    virtual void Slot03_3f8690();
    virtual void Slot04_3f8690();
    virtual void Slot05_3f8690();
    virtual void Slot06_3f8690();
    virtual void Slot07_3f8690();
    virtual void Slot08_3f8690();
    virtual void Slot09_3f8690();
    virtual void Slot0A_3f8690();
    virtual void Slot0B_3f8690();
    virtual void Slot0C_3f8690();
    virtual void Slot0D_3f8690();
    virtual void Slot0E_3f8690();
    virtual void Slot0F_3f8690();
    virtual void Slot10_3f8690();
    virtual void Slot11_3f8690();
    virtual void Slot12_3f8690();
    virtual void Slot13_3f8690();
    virtual void Slot14_3f8690();
    virtual void Slot15_3f8690();
    virtual void Slot16_3f8690();
    virtual void Slot17_3f8690();
    virtual void Slot18_3f8690();
    virtual void Slot19_3f8690();
    virtual void Slot1A_3f8690();
    virtual void Slot1B_3f8690();
    virtual void Slot1C_3f8690();
    virtual void Slot1D_3f8690();
    virtual void Slot1E_3f8690();
    virtual void Slot1F_3f8690();
    virtual void Slot20_3f8690();
    virtual void Slot21_3f8690();
    virtual void Slot22_3f8690();
    virtual void Slot23_3f8690();
    virtual void Slot24_3f8690();
    virtual void Prepare(Argument_3f8690* argument);

    std::uint8_t unk08[0x20];
    SharedRef_3f8690 result;
};

Shared_3f8690* FindShared_fddac0_3f8690(Source_3f8690* source, const Name_3f8690& name, bool create);
extern const char g_resultName_1864170[];

bool Function3f8690(Owner_3f8690* owner, Source_3f8690* source, Argument_3f8690* argument);

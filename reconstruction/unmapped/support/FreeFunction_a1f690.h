// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a script VM object-type validation and logging helper.
// Functiona1f690, FormatStr_a1f690, BSFixedStringBase_a1f690, BSFixedString_a1f690, ObjectTypeInfo_a1f690, ObjectTypeInfoPtr_a1f690, SkyrimVM_a1f690, VMManager_a1f690, VirtualMachine_a1f690, g_vmManager_a1f690, g_fmtNotReady_a1f690, g_fmtNotFound_a1f690, g_errNoVM_a1f690: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct BSFixedStringBase_a1f690 {
    const char* data;

    ~BSFixedStringBase_a1f690();
};

struct BSFixedString_a1f690 : BSFixedStringBase_a1f690 {
    explicit BSFixedString_a1f690(const char* a_str);
};

struct ObjectTypeInfo_a1f690 {
    std::int32_t refCount;
    std::uint32_t unk04;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint32_t state : 2;
    std::uint32_t unk20Bits : 30;
    std::uint32_t unk24;
    std::uint64_t unk28;
    std::uint64_t unk30;

    ~ObjectTypeInfo_a1f690();
};

static_assert(sizeof(ObjectTypeInfo_a1f690) == 0x38, "ObjectTypeInfo_a1f690 size");

struct ObjectTypeInfoPtr_a1f690 {
    ObjectTypeInfo_a1f690* ptr;

    ObjectTypeInfoPtr_a1f690() : ptr(nullptr) {}

    ~ObjectTypeInfoPtr_a1f690() {
        ObjectTypeInfo_a1f690* p = ptr;
        if (p) {
            // Atomic reference count decrement; delete when the last owner releases.
            if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&p->refCount), -1) == 1) {
                delete p;
            }
        }
    }
};

struct SkyrimVM_a1f690 {
    void RegisterType(const BSFixedString_a1f690* a_name);
};

struct VMManager_a1f690 {
    SkyrimVM_a1f690* GetVM();
};

struct VirtualMachine_a1f690 {
    virtual ~VirtualMachine_a1f690();
    virtual void VFunc01();
    virtual void TraceStack(const char* a_msg, std::uint32_t a_stackID, std::uint32_t a_severity);
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual bool GetScriptObjectType(const BSFixedString_a1f690& a_name, ObjectTypeInfoPtr_a1f690& a_out);
};

extern VMManager_a1f690* g_vmManager_a1f690;
extern const char g_fmtNotReady_a1f690[];
extern const char g_fmtNotFound_a1f690[];
extern const char g_errNoVM_a1f690[];

int FormatStr_a1f690(char* a_buf, std::size_t a_size, const char* a_fmt, ...);

void Functiona1f690(
    VirtualMachine_a1f690* a_vm,
    std::uint32_t a_stackID,
    void* a_unused,
    const char* a_scriptName);

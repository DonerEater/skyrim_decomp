// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NPC_9bc600, ActorBaseData_9bc600, Policy_9bc600, Host_9bc600, ScriptObject_9bc600, ScriptPtr_9bc600, ScrapStorage_9bc600, ArrayCount_9bc600, ScrapArray_9bc600, VM_9bc600, Function9bc600: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NPC_9bc600;

struct ActorBaseData_9bc600
{
    bool        GetTemplateUseFlag_1dcaf0(std::uint32_t a_flag) const;  // callee at 0x1dcaf0
    NPC_9bc600* GetTemplate_1dcb20() const;                             // callee at 0x1dcb20
};

struct NPC_9bc600
{
    std::uint8_t        unk00[0x1A];  // 00
    std::uint8_t        formType1A;   // 1A
    std::uint8_t        unk1B[0x15];  // 1B
    ActorBaseData_9bc600 actorBase30; // 30
};
static_assert(offsetof(NPC_9bc600, formType1A) == 0x1A, "NPC_9bc600::formType1A offset");
static_assert(offsetof(NPC_9bc600, actorBase30) == 0x30, "NPC_9bc600::actorBase30 offset");

struct Policy_9bc600
{
    virtual void          Slot00() = 0;                                                                   // 00
    virtual void          Slot01() = 0;                                                                   // 08
    virtual void          Slot02() = 0;                                                                   // 10
    virtual void          Slot03() = 0;                                                                   // 18
    virtual std::uint64_t GetHandle_20(std::uint32_t a_formType, const void* a_form) = 0;                 // 20
    virtual void          Slot05() = 0;                                                                   // 28
    virtual void          Slot06() = 0;                                                                   // 30
    virtual void          Slot07() = 0;                                                                   // 38
    virtual NPC_9bc600*   ResolveForm_40(std::uint32_t a_formType, std::uint64_t a_handle) = 0;           // 40
};

struct Host_9bc600
{
    virtual void           Slot00() = 0;  // 000
    virtual void           Slot01() = 0;  // 008
    virtual void           Slot02() = 0;  // 010
    virtual void           Slot03() = 0;  // 018
    virtual void           Slot04() = 0;  // 020
    virtual void           Slot05() = 0;  // 028
    virtual void           Slot06() = 0;  // 030
    virtual void           Slot07() = 0;  // 038
    virtual void           Slot08() = 0;  // 040
    virtual void           Slot09() = 0;  // 048
    virtual void           Slot10() = 0;  // 050
    virtual void           Slot11() = 0;  // 058
    virtual void           Slot12() = 0;  // 060
    virtual void           Slot13() = 0;  // 068
    virtual void           Slot14() = 0;  // 070
    virtual void           Slot15() = 0;  // 078
    virtual void           Slot16() = 0;  // 080
    virtual void           Slot17() = 0;  // 088
    virtual void           Slot18() = 0;  // 090
    virtual void           Slot19() = 0;  // 098
    virtual void           Slot20() = 0;  // 0A0
    virtual void           Slot21() = 0;  // 0A8
    virtual void           Slot22() = 0;  // 0B0
    virtual void           Slot23() = 0;  // 0B8
    virtual void           Slot24() = 0;  // 0C0
    virtual void           Slot25() = 0;  // 0C8
    virtual void           Slot26() = 0;  // 0D0
    virtual void           Slot27() = 0;  // 0D8
    virtual void           Slot28() = 0;  // 0E0
    virtual void           Slot29() = 0;  // 0E8
    virtual void           Slot30() = 0;  // 0F0
    virtual void           Slot31() = 0;  // 0F8
    virtual void           Slot32() = 0;  // 100
    virtual void           Slot33() = 0;  // 108
    virtual void           Slot34() = 0;  // 110
    virtual void           Slot35() = 0;  // 118
    virtual void           Slot36() = 0;  // 120
    virtual void           Slot37() = 0;  // 128
    virtual void           Slot38() = 0;  // 130
    virtual void           Slot39() = 0;  // 138
    virtual void           Slot40() = 0;  // 140
    virtual void           Slot41() = 0;  // 148
    virtual void           Slot42() = 0;  // 150
    virtual void           Slot43() = 0;  // 158
    virtual void           Slot44() = 0;  // 160
    virtual Policy_9bc600* GetPolicy_168() = 0;  // 168
};

struct ScriptObject_9bc600
{
    static void Release_630200(ScriptObject_9bc600* a_obj);  // callee at 0x630200
};

struct ScriptPtr_9bc600
{
    // Releases the referenced script object.
    ~ScriptPtr_9bc600()
    {
        ScriptObject_9bc600::Release_630200(ptr);
    }

    ScriptObject_9bc600* ptr;  // 00
};
static_assert(sizeof(ScriptPtr_9bc600) == 0x8, "ScriptPtr_9bc600 size");

struct ScrapStorage_9bc600
{
    // Initializes empty scrap-heap array storage.
    ScrapStorage_9bc600() :
        allocator(nullptr),
        data(nullptr),
        capacity(0u)
    {}

    void Free_ce11f0();  // callee at 0xce11f0

    void*            allocator;  // 00
    ScriptPtr_9bc600* data;      // 08
    std::uint32_t    capacity;   // 10
    std::uint32_t    unk14;      // 14
};
static_assert(sizeof(ScrapStorage_9bc600) == 0x18, "ScrapStorage_9bc600 size");

struct ArrayCount_9bc600
{
    ArrayCount_9bc600();   // callee at 0xce0970
    ~ArrayCount_9bc600();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};
static_assert(sizeof(ArrayCount_9bc600) == 0x4, "ArrayCount_9bc600 size");

struct ScrapArray_9bc600 : ScrapStorage_9bc600, ArrayCount_9bc600
{
    // Initializes an empty scrap array.
    ScrapArray_9bc600() :
        ScrapStorage_9bc600(),
        ArrayCount_9bc600()
    {}

    // Destroys all elements and frees the scrap storage buffer.
    ~ScrapArray_9bc600()
    {
        if (data) {
            ScriptPtr_9bc600* cur = data;
            const std::uint32_t count = size;
            for (std::uint32_t i = 0u; i < count; ++i) {
                cur[i].~ScriptPtr_9bc600();
            }
            Free_ce11f0();
            size = 0u;
        }
    }
};
static_assert(sizeof(ScrapArray_9bc600) == 0x20, "ScrapArray_9bc600 size");

struct VM_9bc600
{
    void GetBoundScripts_1488420(std::uint64_t a_handle, ScrapArray_9bc600* a_out);    // callee at 0x1488420
    void AttachScripts_1488da0(std::uint64_t a_handle, ScrapArray_9bc600* a_scripts);  // callee at 0x1488da0

    std::uint64_t unk00;   // 00
    Host_9bc600*  host08;  // 08
};
static_assert(offsetof(VM_9bc600, host08) == 0x08, "VM_9bc600::host08 offset");

void Function9bc600(VM_9bc600* a_vm, std::uint64_t a_handle);  // compared: 0x9bc600

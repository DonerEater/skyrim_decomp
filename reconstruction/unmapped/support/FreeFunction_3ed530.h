// Source exposure: binary-analysis (the pinned image listing; executable run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESForm, TESTopicInfo: EXE_RTTI
// MemoryManager_3ed530, BSString_3ed530, DeallocateBlock, FormRef_3ed530, Format_118990, g_empty_3ed530, g_fmtWithSub_3ed530, g_fmtNoSub_3ed530, g_memInit_3ed530, g_memMgr_3ed530, Function3ed530: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryManager_3ed530;

extern const char g_empty_3ed530[];
extern const char g_fmtWithSub_3ed530[];
extern const char g_fmtNoSub_3ed530[];
extern std::uint32_t g_memInit_3ed530;
extern MemoryManager_3ed530 g_memMgr_3ed530;

int Format_118990(char* dst, std::size_t size, const char* fmt, ...);

struct MemoryManager_3ed530 {
    void Init_cde810(std::uint32_t* initState);
    void Free_cde6a0(void* ptr, bool aligned);

    static MemoryManager_3ed530* GetSingleton()
    {
        if (g_memInit_3ed530 != 2u) {
            g_memMgr_3ed530.Init_cde810(&g_memInit_3ed530);
        }
        return &g_memMgr_3ed530;
    }

    std::uint64_t unk00;
};

struct BSString_3ed530 {
    // noexcept: target exception data has a terminate state covering the deallocator call
    static void DeallocateBlock(void* ptr) noexcept
    {
        MemoryManager_3ed530::GetSingleton()->Free_cde6a0(ptr, false);
    }

    ~BSString_3ed530()
    {
        if (data00 != nullptr) {
            DeallocateBlock(data00);
            data00 = nullptr;
        }
    }

    const char* c_str() const
    {
        return data00 != nullptr ? data00 : g_empty_3ed530;
    }

    char* data00 = nullptr;
    std::uint16_t len08 = 0u;
    std::uint16_t cap0A = 0u;
};
static_assert(sizeof(BSString_3ed530) == 0x10, "BSString_3ed530 size");

struct FormRef_3ed530 {
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual void Slot30();
    virtual void Slot38();
    virtual void Slot40();
    virtual void Slot48();
    virtual void Slot50();
    virtual void Slot58();
    virtual void Slot60();
    virtual void Slot68();
    virtual void Slot70();
    virtual void Slot78();
    virtual void Slot80();
    virtual void Slot88();
    virtual void Slot90();
    virtual void Slot98();
    virtual void SlotA0();
    virtual void SlotA8();
    virtual void SlotB0();
    virtual void SlotB8();
    virtual void SlotC0();
    virtual void SlotC8();
    virtual void SlotD0();
    virtual void SlotD8();
    virtual void SlotE0();
    virtual void SlotE8();
    virtual void SlotF0();
    virtual void SlotF8();
    virtual void Slot100();
    virtual void Slot108();
    virtual void Slot110();
    virtual void Slot118();
    virtual void Slot120();
    virtual void Slot128();
    virtual void Slot130();
    virtual void Slot138();
    virtual void Slot140();
    virtual void Slot148();
    virtual void Slot150();
    virtual void Slot158();
    virtual void Slot160();
    virtual void Slot168();
    virtual void Slot170();
    virtual void Slot178();
    virtual void Slot180();
    virtual void Slot188();
    virtual const char* GetEditorId190() const;

    std::uint8_t unk08[0x0C];
    std::uint32_t formId14;
    std::uint8_t unk18[0x28];
    FormRef_3ed530* sub40;
};
static_assert(offsetof(FormRef_3ed530, formId14) == 0x14, "formId14 offset");
static_assert(offsetof(FormRef_3ed530, sub40) == 0x40, "sub40 offset");

class TESForm {
public:
    virtual ~TESForm();
};

class TESTopicInfo : public TESForm {
public:
    void GetName_3f2630(BSString_3ed530* out, bool flag);

    std::uint8_t unk08[0x0C];
    std::uint32_t formId14;
    std::uint8_t unk18[0x08];
    FormRef_3ed530* owner20;
};
static_assert(offsetof(TESTopicInfo, formId14) == 0x14, "formId14 offset");
static_assert(offsetof(TESTopicInfo, owner20) == 0x20, "owner20 offset");

void Function3ed530(void* unused, TESForm* form);  // compared: 0x3ed530

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of an actor shared-faction condition check.
// Function331010, TESFaction_331010, FactionRank_331010, BSTArrayIterator_331010, BSTArray_331010, TESActorBaseData_331010, TESActorBase_331010, TESObjectREFR_331010, ConsoleLog_331010, g_playerCharacter_331010, g_consoleMode_331010, g_consoleLog_331010, g_consoleFmt_331010: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstdint>

struct TESFaction_331010;

struct FactionRank_331010 {
    TESFaction_331010* faction;
    std::int8_t rank;
};

static_assert(sizeof(FactionRank_331010) == 0x10, "FactionRank_331010 size");

template <class T>
struct BSTArrayIterator_331010 {
    T* cur;

    explicit BSTArrayIterator_331010(T* a_cur) : cur(a_cur) {}
    BSTArrayIterator_331010(const BSTArrayIterator_331010& a_rhs) : cur(a_rhs.cur) {}
    ~BSTArrayIterator_331010() {}

    BSTArrayIterator_331010& operator++() {
        ++cur;
        return *this;
    }

    bool operator!=(const BSTArrayIterator_331010& a_rhs) const {
        return cur != a_rhs.cur;
    }

    T& operator*() const {
        return *cur;
    }

    T* operator->() const {
        return cur;
    }
};

template <class T>
struct BSTArray_331010 {
    T* data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t size;

    BSTArrayIterator_331010<T> begin() const {
        if (size == 0) {
            return BSTArrayIterator_331010<T>(nullptr);
        }
        return BSTArrayIterator_331010<T>(data);
    }

    BSTArrayIterator_331010<T> end() const {
        if (size == 0) {
            return BSTArrayIterator_331010<T>(nullptr);
        }
        return BSTArrayIterator_331010<T>(data + size);
    }
};

struct TESActorBaseData_331010 {
    std::uint64_t vftable;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    BSTArray_331010<FactionRank_331010> factions;

    std::int8_t GetFactionRank(TESFaction_331010* a_faction, bool a_isPlayer) const;
};

struct TESActorBase_331010 {
    std::uint64_t vftable;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    TESActorBaseData_331010 actorBaseData;
};

struct TESObjectREFR_331010 {
    std::uint64_t vftable;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint16_t unk18;
    std::uint8_t formType;
    std::uint8_t unk1B;
    std::uint32_t unk1C;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    TESActorBase_331010* baseForm;

    TESObjectREFR_331010* AsActor() {
        return formType == 0x3Eu ? this : nullptr;
    }
};

struct ConsoleLog_331010 {
    void Print(const char* a_fmt, ...);
};

extern TESObjectREFR_331010* g_playerCharacter_331010;
extern __declspec(thread) std::uint8_t g_consoleMode_331010;
extern ConsoleLog_331010* g_consoleLog_331010;
extern const char g_consoleFmt_331010[];

bool Function331010(
    TESObjectREFR_331010* a_thisObj,
    TESObjectREFR_331010* a_other,
    void* a_param2,
    double& a_result);

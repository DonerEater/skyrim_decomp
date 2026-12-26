// Source exposure: mixed (community headers; the pinned image listing, its run-time type information and its std::function tables).
// Code origin: original reconstruction from the pinned image listing; the callback bodies are read from their std::function tables.
// SPDX-License-Identifier: CC0-1.0
// 0x12bdab0 Obj12bdab0::Function12bdab0
// CI hash: 0x12bdab0 ?Function12bdab0@Obj12bdab0@@QEAA?AW4BNetResult@BSPlatform@@AEAV?$BSTArray@VBSUserContent@BSPlatform@@@@@Z
// 0x12bdcf0 Obj12bdab0::Function12bdcf0
// CI hash: 0x12bdcf0 ?Function12bdcf0@Obj12bdab0@@QEAA?AW4BNetResult@BSPlatform@@AEAV?$BSTArray@VBSUserContent@BSPlatform@@@@@Z
// 0x12be160 Obj12bdab0::Function12be160
// CI hash: 0x12be160 ?Function12be160@Obj12bdab0@@QEAA?AW4BNetResult@BSPlatform@@AEAV?$BSTArray@VBSUserContent@BSPlatform@@@@@Z
// 0x12be3a0 Obj12bdab0::Function12be3a0
// CI hash: 0x12be3a0 ?Function12be3a0@Obj12bdab0@@QEAA?AW4BNetResult@BSPlatform@@AEAV?$BSTArray@VBSUserContent@BSPlatform@@@@@Z
// Adapted bodies: none.
#include "Obj12bdab0_12bdab0.h"

// Empties a_out. When state is set and its unk0A too, starts a search on every source, waits for it
// and returns the result that the request recorded. Otherwise returns kNoAnswer. The callback copies the content when its result is zero.
// NOTE: the value the callback stores in result is replaced after the wait, as in the original.
BSPlatform::BNetResult Obj12bdab0::Function12bdab0(BSTArray<BSPlatform::BSUserContent>& a_out)
{
    auto result = kNoAnswer;
    ClearContent12bdab0(a_out);
    if (state && state->unk0A) {
        const auto request = Start12c02c0([&a_out, &result](BSPlatform::BNetResult a_result, std::uint64_t, const BSTArray<BSPlatform::BSUserContent>& a_content) {
            if (!a_result) {
                CopyContent12c1b50(a_content, a_out);
            }
            result = a_result;
        });
        const BSPlatform::searchResultHandler* handler = request.get();
        for (std::uint32_t i = 0; i < handler->requestIds.size; ++i) {
            const std::uint64_t* requestIds = static_cast<const std::uint64_t*>(handler->requestIds.data);
            Wait_12b2be0(requestIds[i]);
        }
        result = handler->result;
    }
    return result;
}

// The same as Function12bdab0 with the search that Start12c0450 starts; the callback does not store its result.
BSPlatform::BNetResult Obj12bdab0::Function12bdcf0(BSTArray<BSPlatform::BSUserContent>& a_out)
{
    auto result = kNoAnswer;
    ClearContent12bdab0(a_out);
    if (state && state->unk0A) {
        const auto request = Start12c0450([&a_out](BSPlatform::BNetResult a_result, std::uint64_t, const BSTArray<BSPlatform::BSUserContent>& a_content) {
            if (!a_result) {
                CopyContent12c1b50(a_content, a_out);
            }
        });
        const BSPlatform::searchResultHandler* handler = request.get();
        for (std::uint32_t i = 0; i < handler->requestIds.size; ++i) {
            const std::uint64_t* requestIds = static_cast<const std::uint64_t*>(handler->requestIds.data);
            Wait_12b2be0(requestIds[i]);
        }
        result = handler->result;
    }
    return result;
}

// The same as Function12bdab0 with the search that Start12c05e0 starts.
BSPlatform::BNetResult Obj12bdab0::Function12be160(BSTArray<BSPlatform::BSUserContent>& a_out)
{
    auto result = kNoAnswer;
    ClearContent12bdab0(a_out);
    if (state && state->unk0A) {
        const auto request = Start12c05e0([&a_out, &result](BSPlatform::BNetResult a_result, std::uint64_t, const BSTArray<BSPlatform::BSUserContent>& a_content) {
            if (!a_result) {
                CopyContent12c1b50(a_content, a_out);
            }
            result = a_result;
        });
        const BSPlatform::searchResultHandler* handler = request.get();
        for (std::uint32_t i = 0; i < handler->requestIds.size; ++i) {
            const std::uint64_t* requestIds = static_cast<const std::uint64_t*>(handler->requestIds.data);
            Wait_12b2be0(requestIds[i]);
        }
        result = handler->result;
    }
    return result;
}

// The same as Function12bdcf0 with the search that Start12c0760 starts.
BSPlatform::BNetResult Obj12bdab0::Function12be3a0(BSTArray<BSPlatform::BSUserContent>& a_out)
{
    auto result = kNoAnswer;
    ClearContent12bdab0(a_out);
    if (state && state->unk0A) {
        const auto request = Start12c0760([&a_out](BSPlatform::BNetResult a_result, std::uint64_t, const BSTArray<BSPlatform::BSUserContent>& a_content) {
            if (!a_result) {
                CopyContent12c1b50(a_content, a_out);
            }
        });
        const BSPlatform::searchResultHandler* handler = request.get();
        for (std::uint32_t i = 0; i < handler->requestIds.size; ++i) {
            const std::uint64_t* requestIds = static_cast<const std::uint64_t*>(handler->requestIds.data);
            Wait_12b2be0(requestIds[i]);
        }
        result = handler->result;
    }
    return result;
}

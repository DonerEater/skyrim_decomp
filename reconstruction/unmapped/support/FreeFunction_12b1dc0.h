// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12b1dc0, ErrorCategory_12b1dc0, ErrorRecord_12b1dc0, category, result, message, GetCategoryName_12b1dc0, FindResultKind_12b4840, GetResultText_1326980, GetKindName_12b4f70, LogError_12b1d30, g_unknown_1909270, g_initialization_1ad8d08, g_configuration_1ad8d18, g_threadManagement_1ad8d28, g_sessionRefresh_1ad8d40, g_runtime_1ad8d50, g_telemetry_1ad8d58, g_null_1ad26f8, g_errorFormat_1ad8de8, kUnknown, kInitialization, kConfiguration, kThreadManagement, kSessionRefresh, kRuntime, kTelemetry, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class ErrorCategory_12b1dc0 : std::int32_t
{
    kUnknown = 0,
    kInitialization = 1,
    kConfiguration = 2,
    kThreadManagement = 3,
    kSessionRefresh = 4,
    kRuntime = 5,
    kTelemetry = 6
};

struct ErrorRecord_12b1dc0
{
    ErrorCategory_12b1dc0 category;     // 00
    std::uint64_t         result;       // 08
    std::uint8_t          unk10[0x10];  // 10
    char                  message[1];   // 20, the length is unknown
};
static_assert(offsetof(ErrorRecord_12b1dc0, result) == 0x08, "ErrorRecord_12b1dc0::result offset");
static_assert(offsetof(ErrorRecord_12b1dc0, message) == 0x20, "ErrorRecord_12b1dc0::message offset");

extern const char g_unknown_1909270[];           // external: 0x1909270
extern const char g_initialization_1ad8d08[];    // external: 0x1ad8d08
extern const char g_configuration_1ad8d18[];     // external: 0x1ad8d18
extern const char g_threadManagement_1ad8d28[];  // external: 0x1ad8d28
extern const char g_sessionRefresh_1ad8d40[];    // external: 0x1ad8d40
extern const char g_runtime_1ad8d50[];           // external: 0x1ad8d50
extern const char g_telemetry_1ad8d58[];         // external: 0x1ad8d58
extern const char g_null_1ad26f8[];              // external: 0x1ad26f8
extern const char g_errorFormat_1ad8de8[];       // external: 0x1ad8de8

std::uint32_t FindResultKind_12b4840(std::uint64_t a_result);  // external: 0x12b4840
const char*   GetResultText_1326980(std::uint64_t a_result);   // external: 0x1326980
const char*   GetKindName_12b4f70(std::uint32_t a_kind);       // external: 0x12b4f70
void          LogError_12b1d30(const char* a_format, ...);     // external: 0x12b1d30

// The display name of an error category.
inline const char* GetCategoryName_12b1dc0(ErrorCategory_12b1dc0 a_category)
{
    switch (a_category) {
    case ErrorCategory_12b1dc0::kUnknown:
        return g_unknown_1909270;
    case ErrorCategory_12b1dc0::kInitialization:
        return g_initialization_1ad8d08;
    case ErrorCategory_12b1dc0::kConfiguration:
        return g_configuration_1ad8d18;
    case ErrorCategory_12b1dc0::kThreadManagement:
        return g_threadManagement_1ad8d28;
    case ErrorCategory_12b1dc0::kSessionRefresh:
        return g_sessionRefresh_1ad8d40;
    case ErrorCategory_12b1dc0::kRuntime:
        return g_runtime_1ad8d50;
    case ErrorCategory_12b1dc0::kTelemetry:
        return g_telemetry_1ad8d58;
    default:
        return g_null_1ad26f8;
    }
}

void Function12b1dc0(const ErrorRecord_12b1dc0* a_error);  // compared: 0x12b1dc0

// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ObjInterface_9a6970, Value_9a6970, CallbackParams_9a6970, g_val_9a6970, g_str_9a6970, g_fmt_9a6970, g_buf_9a6970, g_method_9a6970, FormatString_9a6970, Function9a6970: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Value_9a6970;

class ObjInterface_9a6970 {
public:
    void ObjectAddRef(Value_9a6970* a_val, void* a_obj);                                                                                       // callee at 0xcf6830
    void ObjectRelease(Value_9a6970* a_val, void* a_obj);                                                                                      // callee at 0xcf6890
    bool Invoke(void* a_obj, Value_9a6970* a_result, const char* a_name, const Value_9a6970* a_args, std::uint64_t a_numArgs, bool a_isDObj);  // callee at 0xcf6160
};

class Value_9a6970 {
public:
    static constexpr std::uint32_t kManagedBit = 6;
    static constexpr std::uint32_t kTypeMask = 0x8F;
    static constexpr std::uint32_t kUndefined = 0;
    static constexpr std::uint32_t kString = 4;
    static constexpr std::uint32_t kDisplayObject = 8;

    Value_9a6970() : objectInterface(nullptr), type(kUndefined) {}

    Value_9a6970(const Value_9a6970& a_rhs) : objectInterface(nullptr), type(a_rhs.type), data(a_rhs.data)
    {
        if (a_rhs.IsManagedValue()) {
            objectInterface = a_rhs.objectInterface;
            objectInterface->ObjectAddRef(this, data);
        }
    }

    ~Value_9a6970()
    {
        if (IsManagedValue()) {
            objectInterface->ObjectRelease(this, data);
        }
    }

    bool IsManagedValue() const { return ((type >> kManagedBit) & 1) != 0; }
    bool IsUndefined() const { return (type & kTypeMask) == kUndefined; }
    bool IsDisplayObject() const { return (type & kTypeMask) == kDisplayObject; }

    void SetString(const char* a_str)
    {
        if (IsManagedValue()) {
            objectInterface->ObjectRelease(this, data);
            objectInterface = nullptr;
        }
        type = kString;
        str = a_str;
    }

    bool Invoke(const char* a_name, Value_9a6970* a_result, const Value_9a6970* a_args, std::uint64_t a_numArgs)
    {
        return objectInterface->Invoke(data, a_result, a_name, a_args, a_numArgs, IsDisplayObject());
    }

    ObjInterface_9a6970* objectInterface;  // 0x00
    std::uint32_t type;                    // 0x08
    union {
        void* data;
        const char* str;
    };                                     // 0x10
};
static_assert(sizeof(Value_9a6970) == 0x18, "Value_9a6970 size");

struct CallbackParams_9a6970 {
    std::uint8_t unk00[0x28];   // 0x00
    const Value_9a6970* args;   // 0x28
};
static_assert(offsetof(CallbackParams_9a6970, args) == 0x28, "args offset");

extern std::uint32_t g_val_9a6970;
extern const char g_str_9a6970[];
extern const char g_fmt_9a6970[];
extern char g_buf_9a6970[0x104];
extern const char g_method_9a6970[];

extern "C" int FormatString_9a6970(char* a_buf, std::size_t a_size, const char* a_fmt, ...);  // callee at 0x118990

// Formats a status string into g_buf_9a6970 and invokes g_method_9a6970 on the first callback argument if defined.
void Function9a6970(const CallbackParams_9a6970* a_params);  // compared: 0x9a6970

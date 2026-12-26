// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1f3c40, Function1f3d70, a_path, a_name, FixedStr_1f3c40, FixedStrCI_1f3c40, LookupTable_1f3c40, TableOwner_1f3c40, Request_1f3c40, GetDefaultStr_17eed0, g_suffix_1f3c40, a_req: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class FixedStr_1f3c40
{
public:
    FixedStr_1f3c40(const FixedStr_1f3c40& a_rhs);
    FixedStr_1f3c40(const char* a_str);
    ~FixedStr_1f3c40();

    FixedStr_1f3c40& operator=(const FixedStr_1f3c40& a_rhs);

    const char* data;
};

const FixedStr_1f3c40& GetDefaultStr_17eed0();

class FixedStrCI_1f3c40 : public FixedStr_1f3c40
{
public:
    FixedStrCI_1f3c40()
        : FixedStr_1f3c40(GetDefaultStr_17eed0())
    {
    }
    explicit FixedStrCI_1f3c40(const char* a_str)
        : FixedStr_1f3c40(a_str)
    {
        if (!a_str) {
            FixedStr_1f3c40::operator=(GetDefaultStr_17eed0());
        }
    }
};

extern const char g_suffix_1f3c40[];

struct LookupTable_1f3c40
{
    void* Lookup_1f3eb0(const FixedStrCI_1f3c40* a_name);

    std::uint32_t count;
};

class TableOwner_1f3c40
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void Unk_42();
    virtual void Unk_43();
    virtual void Unk_44();
    virtual LookupTable_1f3c40* GetTable_45();
};

struct Request_1f3c40
{
    const char*        path;
    TableOwner_1f3c40* owner;
};

void* Function1f3c40(Request_1f3c40* a_req, void*);  // compared: 0x1f3c40
bool Function1f3d70(const char** a_path, FixedStrCI_1f3c40& a_name);  // compared: 0x1f3d70

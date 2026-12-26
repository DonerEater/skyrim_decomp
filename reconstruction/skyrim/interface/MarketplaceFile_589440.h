// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MarketplaceFile, MarketplaceFileCollection: GUESS(low) STANDIN; the classes are MarketplaceContent and MarketplaceContentCollection, whose merged declarations have no typed members
// PathText, PathText::Set, text, length, ContentInfo, CollectionInfo, Load, path: GUESS(low) STANDIN; the engine string, and two readers of the attributes of the file with that name
// Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14: GUESS(low); the vtable position, in decimal
// a_value, unk28, unk8A, unk8B: GUESS(low)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, HasFlagE5, CheckFlagE5, HasFlag8A: GUESS(low)
// flagDA, flagDB, flagDE, flagE3, flagE5, flag8A, flag8B, unk00, unk08, unk10, unk18, unk88, unk8C, unkD8, unkDC, unkDF, unkE4, unkE6: GUESS(low)
// g_emptyText: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern const char g_emptyText[];  // external: 0x1b58020, the empty string

// A string that owns its copy of the text.
class PathText
{
public:
    PathText() : text(nullptr), length(0) {}
    PathText(const char* a_text) : PathText() { Set(a_text, 0); }
    PathText(const PathText& a_other);
    ~PathText();

    void Set(const char* a_text, int a_maxLength);  // callee at 0x10d710

    char*         text;    // 00
    std::uint32_t length;  // 08
};

// Reads the attributes of a piece of content. Only the flags the functions return are named.
class ContentInfo
{
public:
    explicit ContentInfo(PathText a_path);  // callee at 0x15bde20
    ~ContentInfo();  // callee at 0x15bdb80

    bool Load();  // callee at 0x15bd060

    std::uint64_t unk00;  // 00
    std::uint64_t unk08[26];  // 08
    std::uint8_t unkD8[0x2];  // D8
    bool         flagDA;  // DA
    bool         flagDB;  // DB
    std::uint8_t unkDC[0x2];  // DC
    bool         flagDE;  // DE
    std::uint8_t unkDF[0x4];  // DF
    bool         flagE3;  // E3
    std::uint8_t unkE4[0x1];  // E4
    bool         flagE5;  // E5
    std::uint8_t unkE6[0x82];  // E6
};

// The same for a collection.
class CollectionInfo
{
public:
    explicit CollectionInfo(PathText a_path);  // callee at 0x15bfca0
    ~CollectionInfo();  // callee at 0x15bfad0

    bool Load();  // callee at 0x15be1d0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08[16];  // 08
    std::uint8_t unk88[0x2];  // 88
    bool         flag8A;  // 8A
    bool         flag8B;  // 8B
    std::uint8_t unk8C[0x6C];  // 8C
};

class MarketplaceFile
{
public:
    virtual ~MarketplaceFile();  // 00
    virtual bool Slot01();       // 01
    virtual bool Slot02();       // 02
    virtual void Slot03();       // 03
    virtual bool Slot04();       // 04
    virtual void Slot05();       // 05
    virtual bool Slot06();       // 06
    virtual void Slot07();              // 07
    virtual void Slot08();              // 08
    virtual void Slot09();              // 09
    virtual void Slot10(bool a_value);  // 0A
    virtual void Slot11(bool a_value);  // 0B
    virtual void Slot12();              // 0C
    virtual void Slot13();              // 0D
    virtual void Slot14(bool a_value);  // 0E

    bool HasFlagE5();
    bool CheckFlagE5();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    const char*   path;   // 20
    std::uint8_t  unk28[0x62];  // 28
    bool          unk8A;        // 8A
    bool          unk8B;        // 8B
};

class MarketplaceFileCollection : public MarketplaceFile
{
public:
    bool Slot02() override;  // 02

    bool HasFlag8A();
};

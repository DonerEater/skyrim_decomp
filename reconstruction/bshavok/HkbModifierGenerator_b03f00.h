// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HkbModifierGenerator_b03f00: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveNode_b03f00, ActiveNodeList_b03f00, GeneratorNode_b03f00, ModifierNode_b03f00, BehaviorGraph_b03f00, Character_b03f00, Context_b03f00, CopyMem_b03f00, GetClassA_b03f00, GetClassB_b03f00, LookupNodeIndex_b03f00, Unk_00, GetClassType, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, ModifySyncInfo, ResolveTemplate, GetNodeClone, UpdateSyncInfo, flag4E, shadowIndex68, isShadow89, data, cloneState42, enable48, activeNodes98, nodeMapA0, behaviorGraph58, character00, modifier48, generator50, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk43, unk44, unk48, unk49, unk4A, unk4C, unk4F, unk50, unk58, unk60, unk6C, unk70, unk78, unk80, unk88, unk8A, unk8C, unk90: GUESS(low)
#pragma once

#include <cstdint>

struct Context_b03f00;

struct ActiveNode_b03f00
{
    std::uint64_t unk00;          // 00
    std::uint64_t unk08;          // 08
    std::uint64_t unk10;          // 10
    std::uint64_t unk18;          // 18
    std::uint64_t unk20;          // 20
    std::uint64_t unk28;          // 28
    std::uint64_t unk30;          // 30
    std::uint64_t unk38;          // 38
    std::uint64_t unk40;          // 40
    std::uint32_t unk48;          // 48
    std::uint16_t unk4C;          // 4C
    std::uint8_t  flag4E;         // 4E
    std::uint8_t  unk4F;          // 4F
    std::uint64_t unk50;          // 50
    std::uint64_t unk58;          // 58
    std::uint64_t unk60;          // 60
    std::int32_t  shadowIndex68;  // 68
    std::uint32_t unk6C;          // 6C
    std::uint64_t unk70;          // 70
    std::uint64_t unk78;          // 78
    std::uint64_t unk80;          // 80
    std::uint8_t  unk88;          // 88
    std::uint8_t  isShadow89;     // 89
    std::uint16_t unk8A;          // 8A
    std::uint32_t unk8C;          // 8C
};

struct ActiveNodeList_b03f00
{
    ActiveNode_b03f00* data;  // 00
};

struct GeneratorNode_b03f00
{
    std::uint64_t unk00;         // 00
    std::uint64_t unk08;         // 08
    std::uint64_t unk10;         // 10
    std::uint64_t unk18;         // 18
    std::uint64_t unk20;         // 20
    std::uint64_t unk28;         // 28
    std::uint64_t unk30;         // 30
    std::uint64_t unk38;         // 38
    std::uint16_t unk40;         // 40
    std::uint8_t  cloneState42;  // 42
    std::uint8_t  unk43;         // 43
    std::uint32_t unk44;         // 44
};

class ModifierNode_b03f00
{
public:
    virtual void        Unk_00();                                                  // 00
    virtual const void* GetClassType() const;                                      // 08
    virtual void        Unk_02();                                                  // 10
    virtual void        Unk_03();                                                  // 18
    virtual void        Unk_04();                                                  // 20
    virtual void        Unk_05();                                                  // 28
    virtual void        Unk_06();                                                  // 30
    virtual void        Unk_07();                                                  // 38
    virtual void        Unk_08();                                                  // 40
    virtual void        Unk_09();                                                  // 48
    virtual void        Unk_0A();                                                  // 50
    virtual void        Unk_0B();                                                  // 58
    virtual void        Unk_0C();                                                  // 60
    virtual void        Unk_0D();                                                  // 68
    virtual void        Unk_0E();                                                  // 70
    virtual void        Unk_0F();                                                  // 78
    virtual void        Unk_10();                                                  // 80
    virtual void        Unk_11();                                                  // 88
    virtual void        Unk_12();                                                  // 90
    virtual void        Unk_13();                                                  // 98
    virtual void        Unk_14();                                                  // A0
    virtual void        Unk_15();                                                  // A8
    virtual void        Unk_16();                                                  // B0
    virtual void        Unk_17();                                                  // B8
    virtual void        ModifySyncInfo(Context_b03f00& a_context, ActiveNode_b03f00& a_info);  // C0

    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    std::uint64_t unk20;     // 20
    std::uint64_t unk28;     // 28
    std::uint64_t unk30;     // 30
    std::uint64_t unk38;     // 38
    std::uint64_t unk40;     // 40
    std::uint8_t  enable48;  // 48
    std::uint8_t  unk49;     // 49
    std::uint16_t unk4A;     // 4A
    std::uint32_t unk4C;     // 4C
};

struct BehaviorGraph_b03f00
{
    GeneratorNode_b03f00* ResolveTemplate(GeneratorNode_b03f00* a_node);
    ModifierNode_b03f00*  GetNodeClone(ModifierNode_b03f00* a_node);

    std::uint64_t          unk00;          // 00
    std::uint64_t          unk08;          // 08
    std::uint64_t          unk10;          // 10
    std::uint64_t          unk18;          // 18
    std::uint64_t          unk20;          // 20
    std::uint64_t          unk28;          // 28
    std::uint64_t          unk30;          // 30
    std::uint64_t          unk38;          // 38
    std::uint64_t          unk40;          // 40
    std::uint64_t          unk48;          // 48
    std::uint64_t          unk50;          // 50
    std::uint64_t          unk58;          // 58
    std::uint64_t          unk60;          // 60
    std::uint64_t          unk68;          // 68
    std::uint64_t          unk70;          // 70
    std::uint64_t          unk78;          // 78
    std::uint64_t          unk80;          // 80
    std::uint64_t          unk88;          // 88
    std::uint64_t          unk90;          // 90
    ActiveNodeList_b03f00* activeNodes98;  // 98
    void*                  nodeMapA0;      // A0
};

struct Character_b03f00
{
    std::uint64_t         unk00;            // 00
    std::uint64_t         unk08;            // 08
    std::uint64_t         unk10;            // 10
    std::uint64_t         unk18;            // 18
    std::uint64_t         unk20;            // 20
    std::uint64_t         unk28;            // 28
    std::uint64_t         unk30;            // 30
    std::uint64_t         unk38;            // 38
    std::uint64_t         unk40;            // 40
    std::uint64_t         unk48;            // 48
    std::uint64_t         unk50;            // 50
    BehaviorGraph_b03f00* behaviorGraph58;  // 58
};

struct Context_b03f00
{
    Character_b03f00* character00;  // 00
};

std::int32_t LookupNodeIndex_b03f00(void* a_map, GeneratorNode_b03f00* a_node, std::int32_t a_default);
void         CopyMem_b03f00(void* a_dst, const void* a_src, std::int32_t a_numBytes);
const void*  GetClassA_b03f00();
const void*  GetClassB_b03f00();

struct HkbModifierGenerator_b03f00
{
    // Copies child sync info and delegates modification when an enabled modifier matches.
    void UpdateSyncInfo(Context_b03f00& a_context, ActiveNode_b03f00& a_info);

    std::uint64_t         unk00;        // 00
    std::uint64_t         unk08;        // 08
    std::uint64_t         unk10;        // 10
    std::uint64_t         unk18;        // 18
    std::uint64_t         unk20;        // 20
    std::uint64_t         unk28;        // 28
    std::uint64_t         unk30;        // 30
    std::uint64_t         unk38;        // 38
    std::uint64_t         unk40;        // 40
    ModifierNode_b03f00*  modifier48;   // 48
    GeneratorNode_b03f00* generator50;  // 50
};

// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included headers).
// Code origin: adapted from ScriptClassSetup::Register in reconstruction/thirdparty/scaleform/ScriptClassSetup.h, with the constructor of TextField in place of the global object. No Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASStyleSheetCtorFunction: GUESS(medium) STANDIN; the script class is the one whose functions and global name the image uses here; the name follows GASStageCtorFunction, which the CrashLogger PDB names
// StyleSheetObject, StyleSheetObject::styles, StyleTable, StyleTable::table, unk08, unk10, unk18, StyleSheetPrototype, TextFieldObject, TextFieldPrototype, kTextFieldType, unk68, HeldFunction, HeldFunction::function, HeldFunction::localFrame, HeldFunction::flags, GetFunction, SetLocalFramed17890, a_other, a_frame, a_weak, textField, RegisterStyleSheete561f0, Functione55e40, g_functions1a3f470, a_context, a_prototype, a_globalContext, context, constructor, prototype: GUESS(low) STANDIN
// StringLH: CRASHLOGGER_PDB(59818@2026.10.24); from StringLH_cfd1b0.h, labelled there
#pragma once

#include "ScriptClassSetup.h"
#include "StringLH_cfd1b0.h"

// The number of the class that StyleSheet belongs to.
constexpr int kTextFieldType = 0x0A;

// Holds one reference to a script function and its frame while it is used. The merged FunctionRef has the same
// members, but declares no copy step and leaves the frame pointer as it is when it lets go.
struct HeldFunction
{
    // Takes a reference to the function; the frame is only counted when the other holder counts it.
    explicit HeldFunction(const FunctionRef& a_other)
    {
        flags = 0;
        function = a_other.function;
        if (function) {
            function->AddReference();
        }
        localFrame = nullptr;
        if (a_other.localFrame) {
            SetLocalFramed17890(a_other.localFrame, a_other.flags & FunctionRef::kWeakFrame);
        }
    }
    // Lets go of both parts unless they are weak.
    ~HeldFunction()
    {
        if ((flags & FunctionRef::kWeakFunction) == 0 && function) {
            function->DropReference();
        }
        function = nullptr;
        if ((flags & FunctionRef::kWeakFrame) == 0 && localFrame) {
            localFrame->DropReference();
        }
        localFrame = nullptr;
    }

    // The function as a script object.
    GASObject* GetFunction() const { return static_cast<GASObject*>(function); }

    // Replaces the frame and says whether it is weak; the merged Functiond17890 has the body.
    void SetLocalFramed17890(CollectedBase* a_frame, bool a_weak);  // callee at 0xd17890

    CollectedBase* function;    // 00
    CollectedBase* localFrame;  // 08
    std::uint8_t   flags;       // 10
};
static_assert(sizeof(HeldFunction) == 0x18, "HeldFunction size");

// The styles of a sheet, presumably by name. The merged StyleTable_e34760 declares its constructor without a body.
struct StyleTable
{
    // Starts without styles.
    StyleTable() :
        table(nullptr), unk08(2)
    {
    }

    void*               table;  // 00
    std::uint32_t       unk08;  // 08
    Scaleform::StringLH unk10;  // 10
    std::uint64_t       unk18;  // 18
};
static_assert(sizeof(StyleTable) == 0x20, "StyleTable size");

// An object that holds the styles of text fields. The merged StyleSheet_e55a20 cannot be used here: its header brings
// in another GASPrototypeBase.
class StyleSheetObject : public GASObject
{
public:
    static constexpr int kType = 0x21;

    StyleSheetObject(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context)
    {
        AttachPrototype(a_context, a_prototype);
    }
    ~StyleSheetObject() override;

    StyleTable styles;  // 68
};
static_assert(sizeof(StyleSheetObject) == 0x88, "StyleSheetObject size");

// The function that script code calls to make an object of the class; not defined here (0xe55e40).
void Functione55e40();

// The functions of the prototype object.
extern const NameFunction g_functions1a3f470[];

class GASStyleSheetCtorFunction : public GASCFunctionObject
{
public:
    explicit GASStyleSheetCtorFunction(GASStringContext* a_context) :
        GASCFunctionObject(a_context, &Functione55e40)
    {
    }
    ~GASStyleSheetCtorFunction() override;
};

using StyleSheetPrototype = BuiltinPrototype<StyleSheetObject, g_functions1a3f470>;

// The script object of a text field; only its size matters here.
class TextFieldObject : public GASObject
{
public:
    ~TextFieldObject() override;

    std::uint64_t unk68[2];  // 68
};
static_assert(sizeof(TextFieldObject) == 0x78, "TextFieldObject size");

// The prototype object of TextField, which knows the constructor function of that class.
class TextFieldPrototype : public TextFieldObject, public GASPrototypeBase
{
public:
    ~TextFieldPrototype() override;
};
static_assert(sizeof(TextFieldPrototype) == 0xB8, "TextFieldPrototype size");

// Puts the class StyleSheet into the constructor of TextField.
FunctionRef RegisterStyleSheete561f0(GASGlobalContext* a_globalContext);  // compared: 0xe561f0

// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASSharedObject, GASSharedObject::WriteFile_dcd7e0, GASSharedObjectProto, GASSharedObjectProto::GetSize: CRASHLOGGER_PDB(59818@2026.10.24)
// g_className_1a2d658: OBSERVED; the class names in the image
// GASSharedObjectProto::clear, GASSharedObjectProto::flush: OBSERVED; the names of native functions in the tables of the image
// Text_1905a90, SharedObjectManager::CreateWriter, SizeVisitor::Visit, SizeVisitor::env, SizeVisitor::size, GASSharedObject::SetData_dce310, GASSharedObject::GetDataSize, GASSharedObject::name, GASSharedObject::localPath: GUESS(low)
// SharedObjectWriter, SharedObjectManager, SizeVisitor: GUESS(low) STANDIN
// Adapted bodies, all MIT and treated as adapted: GString::~GString and GString::DataDesc::Release, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GString.cpp:84 and src/RE/G/GString.cpp:24.
#pragma once

#include "GFxSprite_d606c0.h"

extern const char g_className_1a2d658[];  // 0x1a2d658, the script name of the SharedObject class
extern const char Text_1905a90[];          // 0x1905a90, the name of the member with the data

// Writes the data of a shared object to its file.
class SharedObjectWriter : public RefCountBase
{
};

// Finds the files of the shared objects.
class SharedObjectManager : public GFxState
{
public:
    virtual void Slot01();
    virtual SharedObjectWriter* CreateWriter(const GString& a_name, const GString& a_localPath, GFxState* a_fileOpener);  // 02
};

// Adds up the sizes of the members of an object.
class SizeVisitor : public MemberVisitor
{
public:
    explicit SizeVisitor(GASEnvironment* a_env) : env(a_env), size(0) {}
    virtual ~SizeVisitor() {}
    virtual void Visit(const ASConstString& a_name, const GASValue& a_value, std::uint8_t a_flags);  // its unit is not known

    GASEnvironment* env;  // 08
    std::size_t size;     // 10
};

// The script SharedObject object: its data is kept in a file.
class GASSharedObject : public GASObject
{
public:
    void SetData_dce310(GASEnvironment* a_env, GASObject* a_data);
    void WriteFile_dcd7e0(GASEnvironment* a_env, SharedObjectWriter* a_writer);

    std::size_t GetDataSize(GASEnvironment* a_env)
    {
        GASValue data;
        GetConstMember(a_env, Text_1905a90, 4, &data);
        GASObject* object = data.ToObject_d0e3b0(a_env);
        SizeVisitor visitor(a_env);
        object->VisitMembers(&a_env->stringContext, &visitor);  // NOTE: the object is not tested for null
        return visitor.size;
    }

    GString name;       // 68
    GString localPath;  // 70
};
static_assert(offsetof(GASSharedObject, name) == 0x68, "GASSharedObject::name offset");

// The native functions of the script SharedObject class that this unit holds.
class GASSharedObjectProto
{
public:
    static void clear(const GASFnCall& a_call);
    static void flush(const GASFnCall& a_call);
    static void GetSize(const GASFnCall& a_call);
};

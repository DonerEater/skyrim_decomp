// Source exposure: mixed (community library source: JsonCpp, MIT; the pinned image listing; the sibling momusdigital/f4_decomp@ac7151ed for resemblance only, its files were not opened while drafting).
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Code origin: adapted from JsonCpp include/json/assertions.h, config.h, forwards.h and value.h and from src/lib_json/json_value.cpp; an assert takes its line as an argument.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1414840a0.cpp:38 resembles releaseStringValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141488a00.cpp:360 resembles ValueIteratorBase::operator==, ValueIteratorBase::operator!= (:361), ValueIteratorBase::operator- (:362), ValueConstIterator::operator-- (:403), ValueConstIterator::operator++ (:407), ValueConstIterator::operator* (:411), ValueConstIterator::operator-> (:412), ValueIterator::operator-- (:440), ValueIterator::operator++ (:444), ValueIterator::operator* (:448), ValueIterator::operator-> (:449) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141498920.cpp:1872 resembles decodePrefixedString (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Labels: v2
// Json, Int, UInt, __int64, Int64, UInt64, LargestInt, LargestUInt, ArrayIndex, Value, ValueIteratorBase, ValueIterator, ValueConstIterator, ValueType, nullValue, intValue, uintValue, realValue, stringValue, booleanValue, arrayValue, objectValue, CommentPlacement, commentBefore, commentAfterOnSameLine, commentAfter, numberOfCommentPlacement, StaticString, czstring, c_str_, c_str, Members, iterator, const_iterator, null, nullRef, minLargestInt, maxLargestInt, maxLargestUInt, minInt, maxInt, maxUInt, minInt64, maxInt64, maxUInt64, CZString, DuplicationPolicy, noDuplication, duplicate, duplicateOnCopy, index, str, length, other, data, isStaticString, swap, StringStorage, policy_, length_, cstr_, index_, storage_, ObjectValues, type, value, beginValue, endValue, swapPayload, compare, asCString, asString, getString, end, asInt, asUInt, asInt64, asUInt64, asLargestInt, asLargestUInt, asFloat, asDouble, asBool, isNull, isBool, isInt, isInt64, isUInt, isUInt64, isIntegral, isDouble, isNumeric, isString, isArray, isObject, isConvertibleTo, size, empty, clear, resize, get, defaultValue, isValidIndex, append, key, find, demand, removeMember, removed, removeIndex, i, isMember, getMemberNames, setComment, comment, placement, len, hasComment, getComment, toStyledString, begin, setOffsetStart, start, setOffsetLimit, limit, getOffsetStart, getOffsetLimit, initBasic, allocated, resolveReference, CommentInfo, text, comment_, ValueHolder, int_, uint_, real_, bool_, string_, map_, value_, type_, allocated_, comments_, start_, limit_, T, U, InRange, d, min, max, decodePrefixedString, isPrefixed, prefixed, releaseStringValue, duplicateStringValue, duplicateAndPrefixStringValue, PathArgument, Path, Kind, kindNone, kindIndex, kindKey, key_, kind_, path, a1, a2, a3, a4, a5, resolve, root, make, InArgs, Args, makePath, in, addPathInArg, itInArg, kind, invalidPath, location, args_, bidirectional_iterator_tag, iterator_category, difference_type, SelfType, current, isEqual, computeDistance, name, memberName, deref, increment, decrement, copy, current_, isNull_, value_type, reference, pointer, throwRuntimeError, throwLogicError, msg, JSON_ASSERT, JSON_ASSERT_MESSAGE, JSON_FAIL_MESSAGE, oss, condition, message: COMMUNITY(open-source-parsers/jsoncpp@9cb88d2c, MIT)
// JSON_ASSERT_AT, line, jsoncppSourceFile, FailMessageStream: GUESS(low); our names for the assert written out, for the library's file name in it and for its stream
// _wassert, file: OBSERVED; the image imports the C runtime's assert by this name
// abort, free: declared in the included header cstdlib
// policy: GUESS(low); our name for a parameter
// kSlash, kBackslash: GUESS(low); our names for two characters
#pragma once

#include <cstddef>
#include <cstdlib>
#include <cstring>
#include <map>
#include <sstream>
#include <string>
#include <vector>


extern "C" __declspec(dllimport) void __cdecl _wassert(const wchar_t* message, const wchar_t* file, unsigned line);

namespace Json {
// The file name that every assert of the library reports.
extern const wchar_t jsoncppSourceFile[];

// The stream that builds the text of a failed assert.
typedef std::ostringstream FailMessageStream;

// The library declares this without [[noreturn]]. It is true of this function: its body (0xa8f520, compared in the Value
// unit of this change) ends in abort().
[[noreturn]] void throwRuntimeError(std::string const& msg);
void throwLogicError(std::string const& msg);
}  // namespace Json

// The C runtime's assert with the line of the library's joined source file.
#define JSON_ASSERT_AT(condition, line) \
    (void)((!!(condition)) || (_wassert(_CRT_WIDE(#condition), Json::jsoncppSourceFile, (unsigned)(line)), 0))

#define JSON_ASSERT(condition, line) JSON_ASSERT_AT(condition, line)

#define JSON_FAIL_MESSAGE(message, line) \
    { \
        Json::FailMessageStream oss; oss << message; \
        JSON_ASSERT_AT(false && oss.str().c_str(), line); \
        abort(); \
    }

#define JSON_ASSERT_MESSAGE(condition, message, line) \
    if (!(condition)) { \
        JSON_FAIL_MESSAGE(message, line); \
    }

// Two characters that the publication checks refuse in quotes.
constexpr char kSlash = 0x2F;      // forward slash
constexpr char kBackslash = 0x5C;  // backslash

namespace Json {
typedef int Int;
typedef unsigned int UInt;
typedef __int64 Int64;
typedef unsigned __int64 UInt64;
typedef Int64 LargestInt;
typedef UInt64 LargestUInt;
typedef unsigned int ArrayIndex;

class Value;
class ValueIteratorBase;
class ValueIterator;
class ValueConstIterator;

// The kinds of a value.
enum ValueType {
    nullValue = 0,
    intValue,
    uintValue,
    realValue,
    stringValue,
    booleanValue,
    arrayValue,
    objectValue
};

// Where a comment stands.
enum CommentPlacement {
    commentBefore = 0,
    commentAfterOnSameLine,
    commentAfter,
    numberOfCommentPlacement
};

// A text that is kept by pointer and never copied.
class StaticString {
public:
    // Wraps a text.
    explicit StaticString(const char* czstring) : c_str_(czstring) {}
    // Returns the text.
    operator const char*() const { return c_str_; }
    // Returns the text.
    const char* c_str() const { return c_str_; }

private:
    const char* c_str_;  // 00
};

// One value of a document: a number, a text, an array or an object.
class Value {
    friend class ValueIteratorBase;

public:
    typedef std::vector<std::string> Members;
    typedef ValueIterator iterator;
    typedef ValueConstIterator const_iterator;
    typedef Json::UInt UInt;
    typedef Json::Int Int;
    typedef Json::UInt64 UInt64;
    typedef Json::Int64 Int64;
    typedef Json::LargestInt LargestInt;
    typedef Json::LargestUInt LargestUInt;
    typedef Json::ArrayIndex ArrayIndex;

    static const Value& null;
    static const Value& nullRef;
    static const LargestInt minLargestInt = LargestInt(~(LargestUInt(-1) / 2));
    static const LargestInt maxLargestInt = LargestInt(LargestUInt(-1) / 2);
    static const LargestUInt maxLargestUInt = LargestUInt(-1);
    static const Int minInt = Int(~(UInt(-1) / 2));
    static const Int maxInt = Int(UInt(-1) / 2);
    static const UInt maxUInt = UInt(-1);
    static const Int64 minInt64 = Int64(~(UInt64(-1) / 2));
    static const Int64 maxInt64 = Int64(UInt64(-1) / 2);
    static const UInt64 maxUInt64 = UInt64(-1);

private:
    // The key of an array element or of an object's member.
    class CZString {
    public:
        // Who owns the text of a key.
        enum DuplicationPolicy {
            noDuplication = 0,
            duplicate,
            duplicateOnCopy
        };
        CZString(ArrayIndex index);
        CZString(char const* str, unsigned length, DuplicationPolicy policy);
        CZString(CZString const& other);
        ~CZString();
        CZString& operator=(CZString other);
        bool operator<(CZString const& other) const;
        bool operator==(CZString const& other) const;
        ArrayIndex index() const;
        char const* data() const;
        unsigned length() const;
        bool isStaticString() const;

    private:
        void swap(CZString& other);

        // Owner and length of a text.
        struct StringStorage {
            DuplicationPolicy policy_ : 2;
            unsigned length_ : 30;
        };

        char const* cstr_;  // 00
        union {
            ArrayIndex index_;       // 08
            StringStorage storage_;  // 08
        };
    };

public:
    typedef std::map<CZString, Value> ObjectValues;

    Value(ValueType type = nullValue);
    Value(Int value);
    Value(UInt value);
    Value(Int64 value);
    Value(UInt64 value);
    Value(double value);
    Value(const char* value);
    Value(const char* beginValue, const char* endValue);
    Value(const StaticString& value);
    Value(const std::string& value);
    Value(bool value);
    Value(const Value& other);
    ~Value();
    Value& operator=(Value other);
    void swap(Value& other);
    void swapPayload(Value& other);
    ValueType type() const;
    bool operator<(const Value& other) const;
    bool operator<=(const Value& other) const;
    bool operator>=(const Value& other) const;
    bool operator>(const Value& other) const;
    bool operator==(const Value& other) const;
    bool operator!=(const Value& other) const;
    int compare(const Value& other) const;
    const char* asCString() const;
    std::string asString() const;
    bool getString(char const** str, char const** end) const;
    Int asInt() const;
    UInt asUInt() const;
    Int64 asInt64() const;
    UInt64 asUInt64() const;
    LargestInt asLargestInt() const;
    LargestUInt asLargestUInt() const;
    float asFloat() const;
    double asDouble() const;
    bool asBool() const;
    bool isInt() const;
    bool isInt64() const;
    bool isUInt() const;
    bool isUInt64() const;
    bool isNumeric() const;
    ArrayIndex size() const;
    bool isNull() const;
    bool isBool() const;
    bool isIntegral() const;
    bool isDouble() const;
    bool isString() const;
    bool isArray() const;
    bool isObject() const;
    bool isConvertibleTo(ValueType other) const;
    bool empty() const;
    bool operator!() const;
    void clear();
    void resize(ArrayIndex size);
    Value& operator[](ArrayIndex index);
    Value& operator[](int index);
    const Value& operator[](ArrayIndex index) const;
    const Value& operator[](int index) const;
    Value get(ArrayIndex index, const Value& defaultValue) const;
    bool isValidIndex(ArrayIndex index) const;
    Value& append(const Value& value);
    Value& operator[](const char* key);
    const Value& operator[](const char* key) const;
    Value& operator[](const std::string& key);
    const Value& operator[](const std::string& key) const;
    Value& operator[](const StaticString& key);
    Value get(const char* key, const Value& defaultValue) const;
    Value get(const char* key, const char* end, const Value& defaultValue) const;
    Value get(const std::string& key, const Value& defaultValue) const;
    Value const* find(char const* key, char const* end) const;
    Value const* demand(char const* key, char const* end);
    Value removeMember(const char* key);
    Value removeMember(const std::string& key);
    bool removeMember(const char* key, Value* removed);
    bool removeMember(std::string const& key, Value* removed);
    bool removeMember(const char* key, const char* end, Value* removed);
    bool removeIndex(ArrayIndex i, Value* removed);
    bool isMember(const char* key) const;
    bool isMember(const std::string& key) const;
    bool isMember(const char* key, const char* end) const;
    Members getMemberNames() const;
    void setComment(const char* comment, CommentPlacement placement);
    void setComment(const char* comment, size_t len, CommentPlacement placement);
    void setComment(const std::string& comment, CommentPlacement placement);
    bool hasComment(CommentPlacement placement) const;
    std::string getComment(CommentPlacement placement) const;
    std::string toStyledString() const;
    const_iterator begin() const;
    const_iterator end() const;
    iterator begin();
    iterator end();
    void setOffsetStart(size_t start);
    void setOffsetLimit(size_t limit);
    size_t getOffsetStart() const;
    size_t getOffsetLimit() const;

private:
    void initBasic(ValueType type, bool allocated = false);
    Value& resolveReference(const char* key);
    Value& resolveReference(const char* key, const char* end);

    // One comment of a value.
    struct CommentInfo {
        CommentInfo();
        ~CommentInfo();
        void setComment(const char* text, size_t len);

        char* comment_;  // 00
    };

    // The payload; the kind of the value says which member counts.
    union ValueHolder {
        LargestInt int_;
        LargestUInt uint_;
        double real_;
        bool bool_;
        char* string_;
        ObjectValues* map_;
    } value_;                    // 00
    ValueType type_ : 8;         // 08
    unsigned int allocated_ : 1; // 09
    CommentInfo* comments_;      // 10
    size_t start_;               // 18
    size_t limit_;               // 20
};
static_assert(sizeof(Value) == 0x28, "Value size");

// Says whether a number lies between two limits, both included.
template <typename T, typename U>
inline bool InRange(double d, T min, U max)
{
    return d >= min && d <= max;
}

// Gives length and characters of a stored text, which has its length in front when the value owns it.
inline void decodePrefixedString(bool isPrefixed, char const* prefixed, unsigned* length, char const** value)
{
    if (!isPrefixed) {
        *length = strlen(prefixed);
        *value = prefixed;
    } else {
        *length = *reinterpret_cast<unsigned const*>(prefixed);
        *value = prefixed + sizeof(unsigned);
    }
}

// Frees a text that duplicateStringValue() or duplicateAndPrefixStringValue() made.
inline void releaseStringValue(char* value) { free(value); }

char* duplicateStringValue(const char* value, size_t length);
char* duplicateAndPrefixStringValue(const char* value, unsigned int length);

// One step of a path: an index or a key.
class PathArgument {
public:
    friend class Path;
    PathArgument();
    PathArgument(ArrayIndex index);
    PathArgument(const char* key);
    PathArgument(const std::string& key);

private:
    // What a step holds.
    enum Kind {
        kindNone = 0,
        kindIndex,
        kindKey
    };
    std::string key_;   // 00
    ArrayIndex index_;  // 20
    Kind kind_;         // 24
};
static_assert(sizeof(PathArgument) == 0x28, "PathArgument size");

// A way to a value inside a document.
class Path {
public:
    Path(const std::string& path,
         const PathArgument& a1 = PathArgument(),
         const PathArgument& a2 = PathArgument(),
         const PathArgument& a3 = PathArgument(),
         const PathArgument& a4 = PathArgument(),
         const PathArgument& a5 = PathArgument());
    const Value& resolve(const Value& root) const;
    Value resolve(const Value& root, const Value& defaultValue) const;
    Value& make(Value& root) const;

private:
    typedef std::vector<const PathArgument*> InArgs;
    typedef std::vector<PathArgument> Args;
    void makePath(const std::string& path, const InArgs& in);
    void addPathInArg(const std::string& path, const InArgs& in, InArgs::const_iterator& itInArg, PathArgument::Kind kind);
    void invalidPath(const std::string& path, int location);

    Args args_;  // 00
};

// What the two iterators over a value's members share.
class ValueIteratorBase {
public:
    typedef std::bidirectional_iterator_tag iterator_category;
    typedef unsigned int size_t;
    typedef int difference_type;
    typedef ValueIteratorBase SelfType;

    ValueIteratorBase();
    explicit ValueIteratorBase(const Value::ObjectValues::iterator& current);
    // Compares two positions.
    bool operator==(const SelfType& other) const { return isEqual(other); }
    // Compares two positions.
    bool operator!=(const SelfType& other) const { return !isEqual(other); }
    // Returns the number of steps between two positions.
    difference_type operator-(const SelfType& other) const { return other.computeDistance(*this); }
    Value key() const;
    UInt index() const;
    std::string name() const;
    char const* memberName() const;
    char const* memberName(char const** end) const;

protected:
    Value& deref() const;
    void increment();
    void decrement();
    difference_type computeDistance(const SelfType& other) const;
    bool isEqual(const SelfType& other) const;
    void copy(const SelfType& other);

private:
    Value::ObjectValues::iterator current_;  // 00
    bool isNull_;                            // 08
};
static_assert(sizeof(ValueIteratorBase) == 0x10, "ValueIteratorBase size");

// Walks over the members of a constant value.
class ValueConstIterator : public ValueIteratorBase {
    friend class Value;

public:
    typedef const Value value_type;
    typedef const Value& reference;
    typedef const Value* pointer;
    typedef ValueConstIterator SelfType;

    ValueConstIterator();

private:
    explicit ValueConstIterator(const Value::ObjectValues::iterator& current);

public:
    SelfType& operator=(const ValueIteratorBase& other);
    // Steps to the next member.
    SelfType& operator++() { increment(); return *this; }
    // Steps to the member before.
    SelfType& operator--() { decrement(); return *this; }
    // Returns the member.
    reference operator*() const { return deref(); }
    // Returns the member.
    pointer operator->() const { return &deref(); }
};

// Walks over the members of a value.
class ValueIterator : public ValueIteratorBase {
    friend class Value;

public:
    typedef Value value_type;
    typedef unsigned int size_t;
    typedef int difference_type;
    typedef Value& reference;
    typedef Value* pointer;
    typedef ValueIterator SelfType;

    ValueIterator();
    ValueIterator(const ValueConstIterator& other);
    ValueIterator(const ValueIterator& other);

private:
    explicit ValueIterator(const Value::ObjectValues::iterator& current);

public:
    SelfType& operator=(const SelfType& other);
    // Steps to the next member.
    SelfType& operator++() { increment(); return *this; }
    // Steps to the member before.
    SelfType& operator--() { decrement(); return *this; }
    // Returns the member.
    reference operator*() const { return deref(); }
    // Returns the member.
    pointer operator->() const { return &deref(); }
};
}  // namespace Json

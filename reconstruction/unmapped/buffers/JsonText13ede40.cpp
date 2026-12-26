// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included headers).
// Code origin: reconstruction from the pinned image listing; the error reports follow JsonFieldExtractors1.cpp and the append step FixedText1259ff0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13ede40 JsonText13ede40::ReadField
// CI hash: 0x13ede40 ??$ReadField@V?$FixedText1259ff0@$0PP@UParts13ede40@@@@@JsonText13ede40@@SA_NPEAUJsonFieldExtractors1JsonReader@@PEBDPEAV?$FixedText1259ff0@$0PP@UParts13ede40@@@@_N3@Z
// 0x13eeea0 JsonText13ede40::ReadField
// CI hash: 0x13eeea0 ??$ReadField@V?$FixedText1259ff0@$0EP@UParts13eeea0@@@@@JsonText13ede40@@SA_NPEAUJsonFieldExtractors1JsonReader@@PEBDPEAV?$FixedText1259ff0@$0EP@UParts13eeea0@@@@_N3@Z
// 0x1438650 JsonText13ede40::ReadField
// CI hash: 0x1438650 ??$ReadField@V?$FixedText1259ff0@$0PP@UParts1438650@@@@@JsonText13ede40@@SA_NPEAUJsonFieldExtractors1JsonReader@@PEBDPEAV?$FixedText1259ff0@$0PP@UParts1438650@@@@_N3@Z
// Adapted bodies: ReadField follows JsonFieldExtractors1::Wrap13ed8a0 (unmapped/wrappers/JsonFieldExtractors1.cpp), AppendCharacter follows
// FixedText1259ff0::AppendText (unmapped/buffers/FixedText1259ff0.h); both are of this project, CC0-1.0.
#include "JsonText13ede40.h"

namespace
{
// What the lookup returns when it finds no such field, or a null.
constexpr int kFieldMissing = 0x21;
constexpr int kFieldNull = 0x22;
// Error codes of the reader.
constexpr unsigned long long kMissingFieldError = 0x1000000010001ull;
constexpr unsigned long long kBadFieldError = 0x1000000010002ull;
// The slash as its character code, like kBackslash in the included header.
constexpr char kSlash = 0x2F;
// Length of an escape with four hexadecimal digits, the backslash included.
constexpr std::size_t kEscapeLength = 6;
}  // namespace

// Separate functions at their own addresses.
extern template std::size_t UnescapedText13710a0::AppendTo(const char*, std::size_t, Text13ede40*);  // callee at 0x13f34b0
extern template std::size_t UnescapedText13710a0::AppendTo(const char*, std::size_t, Text13eeea0*);  // callee at 0x13f3de0
extern template std::size_t UnescapedText13710a0::AppendTo(const char*, std::size_t, Text1438650*);  // callee at 0x14396d0

// guess: a logging macro; the program repeats this sequence at each use instead of calling a function.
// Writes one error line, unless the channel filters it out.
#define JSONTEXT_LOG_ERROR(...)                                                             \
    do {                                                                                    \
        if (!LogFilter_128c360(gLogChannel_20d5040, 1)) {                                   \
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= 1) { \
                LogConsole_12d7c70(1, __VA_ARGS__);                                         \
            }                                                                               \
            if (LogSinkEn_128c1a0(1, gLogChannel_20d5040)) {                                \
                LogSink_12d7cb0(1, __VA_ARGS__);                                            \
            }                                                                               \
        }                                                                                   \
    } while (0)

// Appends one character if the text has room for it. FixedText1259ff0::AppendText takes a pointer and a count; this takes the character itself.
template <std::size_t Capacity, class Parts>
inline void JsonText13ede40::AppendCharacter(FixedText1259ff0<Capacity, Parts>* a_out, char a_character)
{
    Parts::CheckRoom(a_out, a_out->length + 1 <= Capacity, InlineTextShared::text1acd350);
    const std::size_t room = Capacity - a_out->length;
    const std::size_t added = room > 1 ? 1 : room;
    Parts::Copier::Copy(a_out->text + a_out->length, added, &a_character, added);
    a_out->length += added;
    a_out->text[a_out->length] = 0;
}

// Appends the text of a node and resolves its escapes. A backslash with a character that has no meaning here gives a space.
template <class Text>
inline void JsonText13ede40::Decode(JsonFieldExtractors1JsonNode* a_node, Text* a_out)
{
    // The merged node type holds both halves as numbers; for a text they are its address and its length.
    const char* source = reinterpret_cast<const char*>(a_node->low);
    const char* const end = source + a_node->high;
    bool escaped = false;
    for (; source != end; ++source) {
        const char character = *source;
        char decoded;
        if (escaped) {
            if (character == 'u') {
                source += UnescapedText13710a0::AppendTo(source - 1, kEscapeLength, a_out) - 2;
                escaped = false;
                continue;
            }
            escaped = false;
            decoded = ' ';
            switch (character) {
            case '"': decoded = '"'; break;
            case kBackslash: decoded = kBackslash; break;
            case kSlash: decoded = kSlash; break;
            case 'n': decoded = '\n'; break;
            case 'r': decoded = '\r'; break;
            case 't': decoded = '\t'; break;
            }
        } else if (character == kBackslash) {
            escaped = true;
            continue;
        } else {
            decoded = character;
        }
        AppendCharacter(a_out, decoded);
    }
}

// Looks up a field and appends its text to a_out. When that fails, sets the error of the reader and writes a log line, unless the caller
// asked for silence: a_quietNull silences a null, a_quietError every other failure.
template <class Text>
bool JsonText13ede40::ReadField(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Text* a_out, bool a_quietError, bool a_quietNull)
{
    JsonFieldExtractors1JsonNode node = { 0, 0 };
    const int result = JsonLookup_13e71d0(a_reader->doc, a_key, &node);
    if (result == 0) {
        Decode(&node, a_out);
        return true;
    }
    if (result == kFieldNull) {
        if (!a_quietNull) {
            JsonFormatErr_13a06d0(a_reader->errBuf, Text_1b01720, a_reader->name, a_key);
            a_reader->errState->code = kBadFieldError;
            JSONTEXT_LOG_ERROR(Text_1b01740, a_reader->errBuf->text);
        }
        return false;
    }
    if (!a_quietError) {
        if (result == kFieldMissing) {
            JsonFormatErr_13a06d0(a_reader->errBuf, Text_1b01760, a_reader->name, a_key);
            a_reader->errState->code = kMissingFieldError;
            JSONTEXT_LOG_ERROR(Text_1b01780, a_reader->name, a_key);
        } else {
            JsonFormatErr_13a06d0(a_reader->errBuf, Text_1b0fdc8, a_reader->name, a_key);
            a_reader->errState->code = kBadFieldError;
            JSONTEXT_LOG_ERROR(Text_1b01740, a_reader->errBuf->text);
        }
    }
    return false;
}

// One copy for every text type.
template bool JsonText13ede40::ReadField(JsonFieldExtractors1JsonReader*, const char*, Text13ede40*, bool, bool);
template bool JsonText13ede40::ReadField(JsonFieldExtractors1JsonReader*, const char*, Text13eeea0*, bool, bool);
template bool JsonText13ede40::ReadField(JsonFieldExtractors1JsonReader*, const char*, Text1438650*, bool, bool);

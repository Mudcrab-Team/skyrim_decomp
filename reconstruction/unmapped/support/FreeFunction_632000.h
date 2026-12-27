// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function632000.
// Function632000: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is our own, the body is adapted from the sibling
// GlobalData_632000, Result_632000, Reporter_632000, get_manager_632000, errorCode, unused, id, target, zero, query, kind, result, created, found, fallback, manager, mode, detail, message, code, handle, flags, global, object, first, second: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// Query_632000: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the word is the sibling's, not known as a class of the engine
// GlobalData_632000::pointer330: OBSERVED; places read from the pinned image, not taken from the file named in the .cpp
// Function6132c0, Function6205b0, Function614100, Function6208f0, Function6218e0, Function6160b0, Function620450, Function1fb910, Function1fba60, g_pointer3223e18, g_table_190b4c0, g_table_190b520, g_table_190b580, value00, pointer08, pointer330, unk0C, unk10, unk00, unk14, unk18, unk30: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// NiPoint3_632000, Result_632000::locationID, Result_632000::baseID, Result_632000::newLocationID, Result_632000::cellX, Result_632000::cellY, Result_632000::location, Result_632000::angle, Result_632000::flags, Query_632000::changeFlags, Query_632000::data, kReferenceType_632000, kCreated_632000, kCellChanged_632000, interior, world: GUESS(low); names chosen here
#pragma once

#include <cstdint>

// What the code uses of GlobalData: pointer330; the unknown members only keep the places.
struct GlobalData_632000
{
    std::uint64_t unk00[102];  // 00
    void*         pointer330;  // 330
};

// What the save file holds for a form: which of its parts have changed, and its data.
struct Query_632000
{
    std::uint32_t changeFlags = 0;   // 00
    void*         data = nullptr;  // 08
};
static_assert(sizeof(Query_632000) == 0x10, "Query_632000 size");

// A place or an angle, zero until it is read.
struct NiPoint3_632000
{
    NiPoint3_632000() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Where a reference was before it was changed and where it is now.
struct Result_632000
{
    std::uint32_t   locationID;     // 00
    std::uint32_t   baseID;         // 04
    std::uint32_t   newLocationID;  // 08
    std::uint32_t   cellX;          // 0C
    std::uint32_t   cellY;          // 10
    NiPoint3_632000 location;       // 14
    NiPoint3_632000 angle;          // 20
    std::uint8_t    flags;          // 2C
};
static_assert(sizeof(Result_632000) == 0x30, "Result_632000 size");

extern const char g_table_190b4c0[];  // address 0x190b4c0
extern const char g_table_190b520[];  // address 0x190b520
extern const char g_table_190b580[];  // address 0x190b580
extern GlobalData_632000* g_pointer3223e18;  // address 0x3223e18

bool Function6132c0(void* manager, std::uint32_t id, Query_632000* query);  // callee at 0x6132c0
std::uint32_t Function6205b0(std::uint32_t id, std::uint32_t mode, std::uint32_t detail);  // callee at 0x6205b0
void Function614100(const char* a_format, ...);  // callee at 0x614100
void Function6208f0(void** handle, std::uint32_t kind, Result_632000* result);  // callee at 0x6208f0
void* Function6218e0(std::uint32_t id, Result_632000* result, std::uint32_t flags);  // callee at 0x6218e0
void Function6160b0(GlobalData_632000* global, void* object);  // callee at 0x6160b0
bool Function620450(Result_632000* result, void** found, void** fallback);  // callee at 0x620450
void Function1fb910(void* target, void* found, std::uint32_t id, std::uint32_t flags);  // callee at 0x1fb910
void Function1fba60(void* target, void* fallback, std::uint32_t first, std::uint32_t second, std::uint32_t id, std::uint32_t flags);  // callee at 0x1fba60

// The form type of a reference, and the two kinds of first data that name a place.
constexpr std::uint32_t kReferenceType_632000 = 0x3D;
constexpr std::uint32_t kCreated_632000 = 5;
constexpr std::uint32_t kCellChanged_632000 = 6;

// The saved changes of the save file that is loaded.
inline void* get_manager_632000()
{
    return g_pointer3223e18->pointer330;
}

// Puts a reference that the save file has created or moved to another cell into the table of its new place.
void Function632000(void* unused, std::uint32_t id, void* target);

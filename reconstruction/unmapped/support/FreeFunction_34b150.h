// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemoryManager_34b150, g_memMgr_34b150, g_memState_34b150, g_errUnknownCmd_34b150, g_errDisallowedCmd_34b150, g_errNotCmd_34b150, g_errMissingName_34b150, g_errMissingExpr_34b150, ScriptName_34b150, ScriptLine_34b150, ScriptLineNode_34b150, ScriptToken_34b150, ScriptCompileData_34b150, ScriptCompiler_34b150, CopyBuffer_34b150, InitOnce, Allocate, Instance, Set, Append, ScriptError, GetNextLine, ParseToken, Function34b150, kLineSize, lineNumber, line, size, offset, output, outputSize, expression, refObjectIndex, scriptError, item, next, text, refIndex, type, opcode, input, inputOffset, compileMode, scriptName, lastError, lineCount, lines, unk*, a_*: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class MemoryManager_34b150
{
public:
    static MemoryManager_34b150& Instance();

    void  InitOnce(std::uint32_t* a_state);                                                 // callee at 0xcde810
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired); // callee at 0xcde250
};

extern MemoryManager_34b150 g_memMgr_34b150;    // data at 0x369a810
extern std::uint32_t        g_memState_34b150;  // data at 0x369ac98

inline MemoryManager_34b150& MemoryManager_34b150::Instance()
{
    if (g_memState_34b150 != 2) {
        g_memMgr_34b150.InitOnce(&g_memState_34b150);
    }
    return g_memMgr_34b150;
}

extern const char g_errUnknownCmd_34b150[];     // data at 0x183b248
extern const char g_errDisallowedCmd_34b150[];  // data at 0x183b278
extern const char g_errNotCmd_34b150[];         // data at 0x183b2a8
extern const char g_errMissingName_34b150[];    // data at 0x183b2c8
extern const char g_errMissingExpr_34b150[];    // data at 0x183b2f0

void CopyBuffer_34b150(char* a_dst, std::size_t a_dstSize, const char* a_src, std::size_t a_count);  // callee at 0x10c1d0

struct ScriptName_34b150
{
    bool Set(const char* a_text, std::uint32_t a_minSize = 0);  // callee at 0x10d710

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(ScriptName_34b150) == 0x10, "ScriptName_34b150 size");

struct ScriptLine_34b150
{
    static constexpr std::uint32_t kLineSize = 0x200;

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager_34b150::Instance().Allocate(a_size, 0, false);
    }

    static void operator delete(void* a_ptr, std::size_t a_size)
    {
        ::operator delete(a_ptr, a_size);
    }

    ScriptLine_34b150() :
        lineNumber(0),
        size(0),
        offset(0),
        outputSize(0),
        scriptError(0)
    {
        std::memset(line, 0, sizeof(line));
        std::memset(output, 0, sizeof(output));
    }

    std::uint32_t lineNumber;      // 000
    char          line[kLineSize]; // 004
    std::uint32_t size;            // 204
    std::uint32_t offset;          // 208
    char          output[kLineSize]; // 20C
    std::uint32_t outputSize;      // 40C
    std::int32_t  expression;      // 410
    std::uint32_t refObjectIndex;  // 414
    std::int32_t  scriptError;     // 418
};
static_assert(sizeof(ScriptLine_34b150) == 0x41C, "ScriptLine_34b150 size");
static_assert(offsetof(ScriptLine_34b150, output) == 0x20C, "ScriptLine_34b150::output offset");
static_assert(offsetof(ScriptLine_34b150, expression) == 0x410, "ScriptLine_34b150::expression offset");
static_assert(offsetof(ScriptLine_34b150, scriptError) == 0x418, "ScriptLine_34b150::scriptError offset");

struct ScriptLineNode_34b150
{
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager_34b150::Instance().Allocate(a_size, 0, false);
    }

    ScriptLineNode_34b150(ScriptLine_34b150* a_item) :
        item(a_item),
        next(nullptr)
    {
    }

    void Append(ScriptLine_34b150* a_item)
    {
        ScriptLineNode_34b150* tail = this;
        while (tail->next) {
            tail = tail->next;
        }
        if (tail->item) {
            tail->next = new ScriptLineNode_34b150(a_item);
        } else {
            tail->item = a_item;
        }
    }

    ScriptLine_34b150*     item;  // 00
    ScriptLineNode_34b150* next;  // 08
};
static_assert(sizeof(ScriptLineNode_34b150) == 0x10, "ScriptLineNode_34b150 size");

struct ScriptToken_34b150
{
    ScriptToken_34b150()
    {
        refIndex = 0;
        opcode = 0;
        unk20C = 0;
        type = 0;
        unk210 = 0;
        std::memset(text, 0, sizeof(text));
    }

    char          text[0x200];  // 000
    std::uint32_t refIndex;     // 200
    char          type;         // 204
    std::uint32_t opcode;       // 208
    std::uint32_t unk20C;       // 20C
    std::uint64_t unk210;       // 210
};
static_assert(offsetof(ScriptToken_34b150, refIndex) == 0x200, "ScriptToken_34b150::refIndex offset");
static_assert(offsetof(ScriptToken_34b150, type) == 0x204, "ScriptToken_34b150::type offset");
static_assert(offsetof(ScriptToken_34b150, opcode) == 0x208, "ScriptToken_34b150::opcode offset");
static_assert(sizeof(ScriptToken_34b150) == 0x218, "ScriptToken_34b150 size");

struct ScriptCompileData_34b150
{
    const char*           input;        // 00
    std::uint32_t         inputOffset;  // 08
    std::uint32_t         compileMode;  // 0C
    ScriptName_34b150     scriptName;   // 10
    std::int32_t          lastError;    // 20
    std::uint32_t         unk24;        // 24
    std::uint32_t         lineCount;    // 28
    std::uint8_t          unk2C[0x4C];  // 2C
    ScriptLineNode_34b150 lines;        // 78
};
static_assert(offsetof(ScriptCompileData_34b150, scriptName) == 0x10, "ScriptCompileData_34b150::scriptName offset");
static_assert(offsetof(ScriptCompileData_34b150, lastError) == 0x20, "ScriptCompileData_34b150::lastError offset");
static_assert(offsetof(ScriptCompileData_34b150, lineCount) == 0x28, "ScriptCompileData_34b150::lineCount offset");
static_assert(offsetof(ScriptCompileData_34b150, lines) == 0x78, "ScriptCompileData_34b150::lines offset");

class ScriptCompiler_34b150
{
public:
    static void          ScriptError(ScriptCompileData_34b150* a_data, const char* a_format, ...);  // callee at 0x34a130
    static std::uint32_t GetNextLine(ScriptCompileData_34b150* a_data, ScriptLine_34b150* a_line);  // callee at 0x34b550
    static std::int32_t  ParseToken(
        ScriptCompileData_34b150* a_data,
        ScriptToken_34b150*       a_token,
        const char*               a_line,
        std::uint32_t*            a_offset,
        bool                      a_allowRef,
        bool                      a_allowCommand);  // callee at 0x34bfd0

    std::int32_t Function34b150(ScriptCompileData_34b150* a_data);  // compared: 0x34b150
};

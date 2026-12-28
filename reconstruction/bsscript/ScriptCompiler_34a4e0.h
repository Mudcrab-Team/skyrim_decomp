// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; community declarations; the pinned image listing; what is labelled there in the included bscore/BSSimpleList.h, bsscript/ScriptVariable_387520.h and skyrim_shared/refs/Hazard.h; fo4-private through the included string header; further sibling resemblances named in the header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies are named in the .cpp.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_7_o2.cpp:962 resembles SCRIPT_WORD::SCRIPT_WORD (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; ours follows the file named in the .cpp; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00aa0000_od_ob1_variant.cpp:8368 resembles CopyBytes (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:48139 resembles CopyBytes (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// SCRIPT_FUNCTION, SCRIPT_PARAMETER, SCRIPT_REFERENCED_OBJECT, ScriptCompileData, ScriptCompiler, Script: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views; the merged units declare fewer members or none of the functions used here
// functionName, shortName, output, helpString, referenceFunction, numParams, params, executeFunction, compileFunction, conditionFunction, editorFilter, Compile_t, lineNumber, line, SCRIPT_LINE::size, SCRIPT_LINE::offset, outputSize, SCRIPT_LINE::expression, refObjectIndex, scriptError, editorID, form, variableID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptCompiler::CompileLine, ScriptError, GetNextWord, CheckParentheses, CountIfLines, ReplaceVariablesAndFunctions, IsValidVariableName, GetReferencedObject, FindVariable, SCRIPT_LINE, SCRIPT_WORD, CExpression, InfixToPostfix: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// text, reference, variableType, function, SCRIPT_WORD::variable, error, ScriptCompileData::code, outputOffset, variableCount, isQuestScript, variables, referenceObjects: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling spells these names with prefixes
// ScriptCompiler::CountBlockLines: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling's name, the body adapted from the merged bsscript/FreeFunction_34b7f0.cpp, itself adapted from that sibling
// strcpy_s, tolower: LIBRARY(C runtime)
// kBegin, kEnd, kShort, kLong, kFloat, kUnknownOpcode: GUESS(low); as in the merged bsscript/FreeFunction_34b7f0.h
// ScriptLineKind, kSet, kIf, kElse, kElseIf, kEndIf, kReferencedObject, kScriptName, kReturn, kReference: GUESS(low); by the commands that the texts of the errors name, and by the words of the language
// ScriptCompiler::GetFunction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling has it outside the class
// ScriptCompiler::IsSeparator, ScriptCompiler::ExpandExpression, ScriptCompiler::CompileBlockParameters, ScriptCompiler::StoreBlockBegin, SCRIPT_LINE::SetRemainder: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body; the name is ours
// CopyBytes: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the one-line copy resembles that body, which was not opened; the name is ours
// lines, IsReservedWord, kOpenBlockMarker, kLineHeadSize, unk00, unk04, unk3C, unk70: GUESS(low)
// LookupByEditorID: GUESS(low); after the community name of a static function of TESForm
// g_blockTypes20985e0, g_blockStart31dfc20, g_consoleCommands208d130, g_scriptCommands207ea90, g_expressionErrors207e448, g_invalidBlockType183b548, g_questScriptBlock183b520, g_mismatchedBlock183b500, g_beginWithoutEnd183b928, g_nestedBlock183b8a0, g_mismatchedBlockLine183b958, g_missingBlockType183b580, g_blockNotStored183b5b8, g_invalidVariableName183b5f8, g_missingDeclarationName183b630, g_missingSetName183b660: GUESS(low); the merged units name some of these objects otherwise
// g_setParentheses183b6d0, g_missingSetExpression183b708, g_postfixError183b740, g_missingTo183b6a0, g_unknownVariable183b688, g_mismatchedParentheses183b758, g_mismatchedIf183b770, g_unknownFunction183b790, g_referenceRequired183b7b0, g_invalidReference183b7f0, g_scriptTooLong183b868: GUESS(low)
// a_numParams: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_parameters, a_variableName, a_line, a_data, a_size, a_index, a_block, a_length, a_word, a_addVariable, a_allowUnknown, a_name, a_outId, a_infix, a_editorID, a_format, a_offset, a_allowVariable, a_start, a_input, a_output, a_character, a_beginLine, a_code, a_script, a_target, a_source, newVariable, word, converter, buffer, i, found, compile, node, to, position, length, postfix, object, count, foundEnd: GUESS(low)
// BSSimpleList, m_item, m_pkNext: from bscore/BSSimpleList.h, labelled there
// TESForm, TESObjectREFR: from skyrim_shared/forms/TESForm.h, skyrim_shared/refs/Hazard.h, labelled there
// ScriptVariable, ScriptVariable::id, ScriptVariable::value, ScriptVariable::isInteger, ScriptVariable::name, ScriptName, BSStringT, DynamicMemoryManagementPol, Set, QString, _stricmp: from bsscript/ScriptVariable_387520.h, bscore/BSStringT_10c5b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../bscore/BSSimpleList.h"
#include "ScriptVariable_387520.h"
#include "../skyrim_shared/refs/Hazard.h"

class  Script;
class  ScriptCompileData;
struct SCRIPT_LINE;
struct SCRIPT_PARAMETER;

// guess: what a line does, as far as the language itself knows it. The commands of the tables have higher codes.
enum ScriptLineKind : std::uint32_t
{
    kBegin = 0x10,
    kEnd = 0x11,
    kShort = 0x12,
    kLong = 0x13,
    kFloat = 0x14,
    kSet = 0x15,
    kIf = 0x16,
    kElse = 0x17,
    kElseIf = 0x18,
    kEndIf = 0x19,
    kReferencedObject = 0x1C,
    kScriptName = 0x1D,
    kReturn = 0x1E,
    kReference = 0x1F,
    kUnknownOpcode = 0xFFFF,
};

// Keeps the place for the length of a block while the line that begins the block is compiled.
constexpr std::uint32_t kOpenBlockMarker = 0x55555555;

// The head that a line gets in front of its output: what the line does and the size of the output, two bytes each.
constexpr std::uint32_t kLineHeadSize = 4;

// A command of the script language: its names, its parameters and the functions that handle it.
struct SCRIPT_FUNCTION
{
    typedef bool Compile_t(std::uint16_t a_numParams, const SCRIPT_PARAMETER* a_parameters, SCRIPT_LINE* a_line, ScriptCompileData* a_data);

    const char*       functionName;       // 00
    const char*       shortName;          // 08
    std::uint16_t     output;             // 10
    const char*       helpString;         // 18
    bool              referenceFunction;  // 20
    std::uint16_t     numParams;          // 22
    SCRIPT_PARAMETER* params;             // 28
    void*             executeFunction;    // 30
    Compile_t*        compileFunction;    // 38
    void*             conditionFunction;  // 40
    bool              editorFilter;       // 48
};
static_assert(sizeof(SCRIPT_FUNCTION) == 0x50, "SCRIPT_FUNCTION size");

// One line of a script with what it has been turned into.
struct SCRIPT_LINE
{
    // Starts out empty.
    SCRIPT_LINE() : lineNumber(0), size(0), offset(0), outputSize(0), scriptError(0)
    {
        std::memset(line, 0, sizeof(line));
        std::memset(output, 0, sizeof(output));
    }

    // Takes over what another line has behind its offset, as a line of the same number that has not been compiled yet.
    void SetRemainder(const SCRIPT_LINE& a_source)
    {
        strcpy_s(line, sizeof(line), a_source.line + a_source.offset);
        outputSize = 0;
        lineNumber = a_source.lineNumber;
    }

    std::uint32_t lineNumber;      // 000
    char          line[512];       // 004
    std::uint32_t size;            // 204
    std::uint32_t offset;          // 208
    char          output[512];     // 20C
    std::uint32_t outputSize;      // 40C
    std::int32_t  expression;      // 410
    std::uint32_t refObjectIndex;  // 414
    std::uint32_t scriptError;     // 418
};
static_assert(sizeof(SCRIPT_LINE) == 0x41C, "SCRIPT_LINE size");

// One word of a line and what it names.
struct SCRIPT_WORD
{
    // Starts out empty.
    SCRIPT_WORD()
    {
        reference = 0;
        function = 0;
        variableType = 0;
        variable = 0;
        form = nullptr;
        std::memset(text, 0, sizeof(text));
    }

    char          text[512];     // 000
    std::uint32_t reference;     // 200
    char          variableType;  // 204
    std::int32_t  function;      // 208
    std::uint32_t variable;      // 20C
    TESForm*      form;          // 210
};
static_assert(sizeof(SCRIPT_WORD) == 0x218, "SCRIPT_WORD size");

// One object or reference variable that a script uses.
struct SCRIPT_REFERENCED_OBJECT
{
    ScriptName    editorID;    // 00
    TESForm*      form;        // 10
    std::uint32_t variableID;  // 18
};

// The state of one compilation: the output so far, the variables, the objects and the lines.
class ScriptCompileData
{
public:
    SCRIPT_REFERENCED_OBJECT* GetReferencedObject(std::uint32_t a_index);                                      // callee at 0x347680
    bool GetReferencedObject(SCRIPT_WORD* a_word, bool a_addVariable, bool a_allowUnknown);  // callee at 0x347400

    std::uint8_t                            unk00[0x30];       // 00
    char*                                   code;              // 30
    std::uint32_t                           outputOffset;      // 38
    std::uint8_t                            unk3C[0xC];        // 3C
    std::uint32_t                           variableCount;     // 48
    bool                                    isQuestScript;     // 4C
    BSSimpleList<ScriptVariable*>           variables;         // 50
    BSSimpleList<SCRIPT_REFERENCED_OBJECT*> referenceObjects;  // 60
    std::uint8_t                            unk70[8];          // 70
    BSSimpleList<SCRIPT_LINE*>              lines;             // 78
};
static_assert(offsetof(ScriptCompileData, lines) == 0x78, "lines offset");

// A script of the old kind.
// No data members: partial view of Script.
class Script
{
public:
    bool FindVariable(const char* a_variableName, std::uint32_t* a_outId) const;  // callee at 0x344430
};

// Work space that puts an expression into postfix order.
class CExpression
{
public:
    CExpression();   // callee at 0x32e200
    ~CExpression();  // callee at 0x32e230

    char* InfixToPostfix(char* a_infix, std::uint32_t& a_size);  // callee at 0x32e240

    std::int32_t error;         // 000
    std::uint8_t unk04[0x70C];  // 004
};

// Finds a form by its editor id, or returns null.
TESForm* LookupByEditorID(const char* a_editorID);  // callee at 0x1e5a30

// guess: true when the word is one that the language or a command has already.
bool IsReservedWord(SCRIPT_WORD* a_word);  // callee at 0x34be50

// The kinds of blocks that begin can open.
extern SCRIPT_FUNCTION g_blockTypes20985e0[36];  // data at 0x20985e0

// The commands of the console and those of scripts.
extern SCRIPT_FUNCTION g_consoleCommands208d130[0x1C1];  // data at 0x208d130
extern SCRIPT_FUNCTION g_scriptCommands207ea90[0x2E1];   // data at 0x207ea90

// The texts for the errors of CExpression.
extern const char* g_expressionErrors207e448[];  // data at 0x207e448

// The texts for the errors of a line.
extern const char g_invalidBlockType183b548[];  // data at 0x183b548: the block type after begin is not known
extern const char g_questScriptBlock183b520[];  // data at 0x183b520: the block type needs a reference, and a quest script has none
extern const char g_mismatchedBlock183b500[];  // data at 0x183b500: begin and end do not go together
extern const char g_beginWithoutEnd183b928[];  // data at 0x183b928: the block that starts in this line has no end; takes the line number
extern const char g_nestedBlock183b8a0[];  // data at 0x183b8a0: a block starts inside another one
extern const char g_mismatchedBlockLine183b958[];  // data at 0x183b958: begin and end do not go together; takes the line number
extern const char g_missingBlockType183b580[];  // data at 0x183b580: nothing stands after begin
extern const char g_blockNotStored183b5b8[];  // data at 0x183b5b8: end without an open block
extern const char g_invalidVariableName183b5f8[];  // data at 0x183b5f8: the name cannot be used for a variable; takes the name
extern const char g_missingDeclarationName183b630[];  // data at 0x183b630: a declaration without a name
extern const char g_missingSetName183b660[];  // data at 0x183b660: nothing stands after set
extern const char g_setParentheses183b6d0[];  // data at 0x183b6d0: parentheses that do not match in a set line
extern const char g_missingSetExpression183b708[];  // data at 0x183b708: nothing stands behind the word to
extern const char g_postfixError183b740[];  // data at 0x183b740: the expression could not be put into postfix order
extern const char g_missingTo183b6a0[];  // data at 0x183b6a0: a set line without the word to
extern const char g_unknownVariable183b688[];  // data at 0x183b688: the word names no variable; takes the word
extern const char g_mismatchedParentheses183b758[];  // data at 0x183b758: parentheses that do not match in an if line
extern const char g_mismatchedIf183b770[];  // data at 0x183b770: if, else and endif do not go together
extern const char g_unknownFunction183b790[];  // data at 0x183b790: no command has this code; takes the code
extern const char g_referenceRequired183b7b0[];  // data at 0x183b7b0: the command needs a reference, and a quest script has none
extern const char g_invalidReference183b7f0[];  // data at 0x183b7f0: the word names no object in the world; takes the word
extern const char g_scriptTooLong183b868[];  // data at 0x183b868: the compiled script does not fit

// Copies a block of plain data of the given size.
inline void CopyBytes(void* a_target, const void* a_source, std::size_t a_size)
{
    std::memcpy(a_target, a_source, a_size);
}

// Where the output of the open block begins, or zero outside a block.
static std::uint32_t g_blockStart31dfc20;  // data at 0x31dfc20

// Turns the lines of a script of the old language into its compiled form.
// No data members: partial view of ScriptCompiler.
class ScriptCompiler
{
public:
    static void ScriptError(ScriptCompileData* a_data, const char* a_format, ...);  // callee at 0x34a130
    static int GetNextWord(ScriptCompileData* a_data, SCRIPT_WORD* a_word, const char* a_line, std::uint32_t& a_offset, bool a_allowVariable, bool a_allowUnknown);  // callee at 0x34bfd0
    static bool CheckParentheses(const char* a_line, std::uint32_t a_offset);  // callee at 0x34c3e0
    int CountIfLines(ScriptCompileData* a_data, SCRIPT_LINE* a_start);  // callee at 0x34b8d0
    std::uint32_t ReplaceVariablesAndFunctions(ScriptCompileData* a_data, const SCRIPT_LINE* a_line, const char* a_input, char* a_output);  // callee at 0x34b9f0

    // Writes out an expression with its variables and functions replaced, and how long the result is. Returns false when nothing
    // is left of the expression.
    bool ExpandExpression(ScriptCompileData* a_data, const SCRIPT_LINE* a_line, const char* a_input, char* a_output, std::uint32_t& a_length)
    {
        a_length = ReplaceVariablesAndFunctions(a_data, a_line, a_input, a_output);
        return a_length != 0;
    }

    // A variable needs a name that no form and no command has.
    static bool IsValidVariableName(const char* a_name)
    {
        if (!*a_name || LookupByEditorID(a_name)) {
            return false;
        }
        SCRIPT_WORD word;
        strcpy_s(word.text, sizeof(word.text), a_name);
        return !IsReservedWord(&word);
    }

    // The characters between two words.
    static bool IsSeparator(char a_character)
    {
        switch (a_character) {
        case ' ':
        case '\t':
        case ',':
            return true;
        default:
            return false;
        }
    }

    // Counts the lines between begin and end. Declarations of short, long and float variables do not count, those of references
    // do. Reports an error and returns -1 when the block is not complete or another one starts inside it.
    int CountBlockLines(ScriptCompileData* a_data, const std::uint32_t& a_beginLine)
    {
        int count = 0;
        int foundEnd = 0;
        for (BSSimpleList<SCRIPT_LINE*>* node = &a_data->lines; node && (node->m_pkNext || node->m_item); node = node->m_pkNext) {
            if (foundEnd) {
                return count;
            }
            SCRIPT_LINE* line = node->m_item;
            if (line->lineNumber > a_beginLine) {
                switch (line->expression) {
                case kBegin:
                    ScriptError(a_data, g_nestedBlock183b8a0);
                    return -1;
                case kEnd:
                    foundEnd = 1;
                    break;
                case kShort:
                case kLong:
                case kFloat:
                    break;
                case kUnknownOpcode:
                    ScriptError(a_data, g_beginWithoutEnd183b928, a_beginLine);
                    return -1;
                default:
                    ++count;
                    break;
                }
            }
        }
        if (foundEnd) {
            return count;
        }
        ScriptError(a_data, g_mismatchedBlockLine183b958, a_beginLine);
        return -1;
    }

    // Compiles what stands behind the name of a kind of block, with the compile function of that kind, and puts the result behind
    // the output that the line has already. Without a kind of block or without parameters there is nothing to compile. Returns
    // false when a quest script cannot hold such a block and when the compile function refuses the parameters.
    static bool CompileBlockParameters(const SCRIPT_FUNCTION* a_block, ScriptCompileData* a_data, SCRIPT_LINE* a_line)
    {
        if (!a_block) {
            return true;
        }
        if (a_block->referenceFunction && a_data->isQuestScript) {
            ScriptError(a_data, g_questScriptBlock183b520);
            return false;
        }
        // These two locals are named after the members they copy.
        SCRIPT_PARAMETER* params = a_block->params;
        if (params) {
            SCRIPT_FUNCTION::Compile_t* compile = a_block->compileFunction;
            std::uint16_t               numParams = a_block->numParams;
            SCRIPT_LINE                 line;
            line.SetRemainder(*a_line);
            if (!compile(numParams, params, &line, a_data)) {
                return false;
            }
            CopyBytes(&a_line->output[a_line->outputSize], line.output, line.outputSize);
            a_line->outputSize += line.outputSize;
        }
        return true;
    }

    // Puts into the place that the begin line keeps for it where the output of that line ends, for there the block itself begins. The
    // end line turns this into the length of the block. Outside a block no place is kept.
    static void StoreBlockBegin(ScriptCompileData* a_data, SCRIPT_LINE* a_line)
    {
        if (g_blockStart31dfc20) {
            *reinterpret_cast<std::uint32_t*>(&a_line->output[g_blockStart31dfc20 - a_data->outputOffset]) = a_line->outputSize + a_data->outputOffset;
        }
    }

    // The command with this code, or null when no command has it.
    static SCRIPT_FUNCTION* GetFunction(std::int32_t a_code)
    {
        if (a_code >= 0x100 && a_code <= 0x2C0) {
            return &g_consoleCommands208d130[a_code - 0x100];
        }
        if (a_code >= 0x1000 && a_code <= 0x12E0) {
            return &g_scriptCommands207ea90[a_code - 0x1000];
        }
        return nullptr;
    }

    // Compiles one line of a script into its output and, unless it declares a variable, puts that output behind what is there
    // already. Returns false when the line cannot be compiled and reports why. Two cases fail without a message from here: an if
    // or elseif without an expression, and parameters that the compile function of a command or of a kind of block refuses.
    bool CompileLine(Script* a_script, ScriptCompileData* a_data, SCRIPT_LINE* a_line);
};

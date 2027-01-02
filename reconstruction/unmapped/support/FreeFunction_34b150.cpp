// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x34b150 ScriptCompiler_34b150::Function34b150
#include "FreeFunction_34b150.h"

// Reads the next script source line, parses its leading command token, validates syntax, and appends the line.
std::int32_t ScriptCompiler_34b150::Function34b150(ScriptCompileData_34b150* a_data)
{
    if (a_data->inputOffset >= std::strlen(a_data->input)) {
        return 0xFFFF;
    }

    ScriptLine_34b150* const line = new ScriptLine_34b150();
    line->lineNumber = a_data->lineCount + 1;

    const std::uint32_t readLen = GetNextLine(a_data, line);
    if (readLen == 0) {
        a_data->lastError = line->scriptError;
        delete line;
        return 0xFFFF;
    }

    a_data->inputOffset += readLen;

    ScriptToken_34b150 token;
    if (!ParseToken(a_data, &token, line->line, &line->offset, true, true)) {
        ScriptError(a_data, g_errUnknownCmd_34b150, line->line);
        delete line;
        return 0xFFFF;
    }

    line->refObjectIndex = token.refIndex;

    const bool isCommand = (token.type == 'X');
    if (isCommand) {
        if (token.opcode >= 0x100 && token.opcode <= 0x2C0 && a_data->compileMode != 1) {
            ScriptError(a_data, g_errDisallowedCmd_34b150, token.text);
            delete line;
            return 0xFFFF;
        }
    } else {
        ++a_data->lineCount;
        ScriptError(a_data, g_errNotCmd_34b150, token.text);
        a_data->lastError = 13;
    }

    if (isCommand) {
        line->expression = static_cast<std::int32_t>(token.opcode);
        line->size -= line->offset;
        CopyBuffer_34b150(line->line, ScriptLine_34b150::kLineSize, line->line + line->offset, line->size + 1);
        a_data->lineCount = line->lineNumber;

        if (line->expression == 0x1D) {
            std::uint32_t      nameOffset = 0;
            ScriptToken_34b150 nameToken;
            if (ParseToken(a_data, &nameToken, line->line, &nameOffset, false, false)) {
                a_data->scriptName.Set(nameToken.text, 0);
            } else {
                ScriptError(a_data, g_errMissingName_34b150);
                a_data->lastError = 1;
                delete line;
                return 0xFFFF;
            }
        }

        if ((line->expression == 0x16 || line->expression == 0x18) && line->line[0] == 0) {
            ScriptError(a_data, g_errMissingExpr_34b150);
            a_data->lastError = 6;
        } else {
            a_data->lines.Append(line);
            return line->expression;
        }
    }

    delete line;
    return 0xFFFF;
}

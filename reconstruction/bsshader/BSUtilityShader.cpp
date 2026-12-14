// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Code origin: original body written from the local listing; declarations from CommonLibSSE-NG.
// Adapted bodies: none.
// 0x1566500 BSUtilityShader::Function1566500
// 0x15666e0 BSUtilityShader::Function15666e0
// 0x15673e0 Leaf15673e0::Invoke
// 0x15689c0 BSUtilityShader::Function15689c0
// 0x1568ab0 BSUtilityShader::Function1568ab0
#include "BSUtilityShader.h"

// RestoreMaterial: the target has no work to do.
void BSUtilityShader::RestoreMaterial(const BSShaderMaterial* a_material)
{
}

// Hands the shader's two state blocks to the partner manager's setup routine.
bool BSUtilityShader::Function15666e0(void* a_arg)
{
    g_shaderPartnerManager->Function1562800(a_arg, unknown28, unknown58);
    return true;
}

// Clears the cached render state a technique change invalidates, then runs the common update.
// guess: 0x1E00000 groups the technique families that carry render state, and
// (a_technique - 0x2B) & 0x2000 is a second family test that also resets the render target.
void BSUtilityShader::Function1566500(std::uint32_t a_technique)
{
    if (a_technique & 0x1E00000u) {
        if (g_shaderPtr20CFD50 != nullptr) {
            g_shaderDirtyFlags2 |= 0x4u;
            g_shaderPtr20CFD50 = nullptr;
        }
        if (g_shaderPtr20CFD58 != nullptr) {
            g_shaderDirtyFlags2 |= 0x8u;
            g_shaderPtr20CFD58 = nullptr;
        }
        if (g_shaderPtr20CFD60 != nullptr) {
            g_shaderDirtyFlags2 |= 0x10u;
            g_shaderPtr20CFD60 = nullptr;
        }
        if (g_shaderPtr20CFD70 != nullptr) {
            g_shaderDirtyFlags2 |= 0x40u;
            g_shaderPtr20CFD70 = nullptr;
        }
        if (g_shaderState20CFCA4 != 0) {
            g_shaderDirtyFlags |= 0x1000u;
            g_shaderState20CFCA4 = 0;
        }
        if ((a_technique - 0x2Bu) & 0x2000u) {
            if (g_shaderState20CFCB4 != 0) {
                g_shaderDirtyFlags |= 0x100u;
                g_shaderState20CFCB4 = 0;
            }
            std::int32_t idx = g_renderTargetTable.Function1015790();
            if (g_shaderPtr20CFD50 == g_depthStencilEntries[idx].ptr) {
                g_shaderDirtyFlags2 |= 0x4u;
                g_shaderDirtyFlags |= 0x1u;
                g_shaderPtr20CFD50 = nullptr;
                g_shaderState3331F72 = 0;
            }
            if (g_shaderState20CFC88 != 3) {
                g_shaderState20CFC88 = 3;
                if (g_shaderState20CFC8C != 3) {
                    g_shaderDirtyFlags |= 0x4u;
                } else {
                    g_shaderDirtyFlags &= ~0x4u;
                }
            }
            if (g_shaderState20CFCA0 != 0) {
                g_shaderDirtyFlags |= 0x40u;
                g_shaderState20CFCA0 = 0;
            }
        }
    }

    if ((unknown90 & 0x1200u) == 0x1200u) {
        if (g_shaderState20CFC90 != 0 || g_shaderState20CFC94 != 0xFFu) {
            g_shaderDirtyFlags |= 0x8u;
            g_shaderState20CFC90 = 0;
            g_shaderState20CFC94 = 0xFFu;
        }
        if (g_shaderState20CFCB0 != 1) {
            g_shaderDirtyFlags |= 0x80u;
            g_shaderState20CFCB0 = 1;
        }
    }

    Function1579240();
}

// Refreshes the render state the technique argument selects and returns it to the light list state.
// guess: 0x100000 names the family whose render state is dropped; unk1C == 10 is taken as that family's id.
void BSUtilityShader::Function15689c0(const Function15689c0Arg* a_arg) const
{
    std::uint32_t flags = unknown90;
    std::uint32_t masked = flags & 0x1200u;

    if (flags & 0x100000u) {
        if (g_shaderState20CFCA0 != 0) {
            g_shaderDirtyFlags |= 0x40u;
            g_shaderState20CFCA0 = 0;
        }
        if (g_shaderState20CFC88 != 3) {
            g_shaderState20CFC88 = 3;
            if (g_shaderState20CFC8C != 3) {
                g_shaderDirtyFlags |= 0x4u;
            } else {
                g_shaderDirtyFlags &= ~0x4u;
            }
        }
    }

    if (masked != 0x1200u && a_arg->unk1C == 10) {
        if (g_shaderState20CFC90 != 0 || g_shaderState20CFC94 != 0xFFu) {
            g_shaderDirtyFlags |= 0x8u;
            g_shaderState20CFC90 = 0;
            g_shaderState20CFC94 = 0xFFu;
        }
    }

    std::uint32_t val = g_shaderState20D9140;
    if (val != 13) {
        if (g_shaderState20CFCB0 != val) {
            g_shaderDirtyFlags |= 0x80u;
            g_shaderState20CFCB0 = val;
        }
        g_shaderState20D9140 = 13;
    }
}

// Appends the technique name each set flag selects to the caller's buffer.
// Function1568ab0, masked1200, flag8000: GUESS(low); flag word, masked field and bit test recovered from the listing order
void BSUtilityShader::Function1568ab0(std::uint32_t a_flags, char* a_buffer, std::uint32_t a_value)
{
    FormatBuffer118990(a_buffer, a_value, "BSUtility");
    if ((a_flags & 0x1u) != 0) {
        g_stringAppend17C91D8(a_buffer, a_value, "Vc");
    }
    if ((a_flags & 0x2u) != 0) {
        g_stringAppend17C91D8(a_buffer, a_value, "T");
    }
    if ((a_flags & 0x4u) != 0) {
        g_stringAppend17C91D8(a_buffer, a_value, "Sk");
    }
    if ((a_flags & 0x8u) != 0) {
        g_stringAppend17C91D8(a_buffer, a_value, "N");
    }
    if ((a_flags & 0x10u) != 0) {
        g_stringAppend17C91D8(a_buffer, a_value, "BT");
    }
    if ((a_flags & 0x20u) != 0) {
        g_stringAppend17C91D8(a_buffer, a_value, "L");
    }
    if ((a_flags & 0x80u) != 0) {
        g_stringAppend17C91D8(a_buffer, a_value, "At");
    }
    if ((a_flags & 0x100u) != 0) {
        g_stringAppend17C91D8(a_buffer, a_value, "Llod");
    }
    std::uint32_t masked1200 = a_flags & 0x1200u;
    if (masked1200 == 0x200u) {
        g_stringAppend17C91D8(a_buffer, a_value, "Norm");
    }
    if ((a_flags & 0x400u) != 0) {
        g_stringAppend17C91D8(a_buffer, a_value, "NFall");
    }
    if ((a_flags & 0x800u) != 0) {
        g_stringAppend17C91D8(a_buffer, a_value, "NClamp");
    }
    if (masked1200 == 0x1000u) {
        g_stringAppend17C91D8(a_buffer, a_value, "NClear");
    }
    if ((a_flags & 0x2000u) != 0) {
        g_stringAppend17C91D8(a_buffer, a_value, "Depth");
    }
    if ((a_flags & 0x4000u) != 0) {
        g_stringAppend17C91D8(a_buffer, a_value, "Sm");
    }
    std::uint32_t flag8000 = a_flags & 0x8000u;
    if (flag8000 != 0) {
        g_stringAppend17C91D8(a_buffer, a_value, "Smclamp");
    }
    if ((a_flags & 0x10000u) != 0) {
        g_stringAppend17C91D8(a_buffer, a_value, "Smpb");
    }
    if ((a_flags & 0x20000u) != 0) {
        g_stringAppend17C91D8(a_buffer, a_value, "DbgCol");
    }
    if ((a_flags & 0x40000u) != 0) {
        g_stringAppend17C91D8(a_buffer, a_value, "Pssm");
    }
    if ((a_flags & 0x80000u) != 0) {
        g_stringAppend17C91D8(a_buffer, a_value, "SilCol");
    }
    if ((a_flags & 0x100000u) != 0) {
        g_stringAppend17C91D8(a_buffer, a_value, "GryMsk");
    }
    if ((a_flags & 0x200000u) != 0) {
        g_stringAppend17C91D8(a_buffer, a_value, "Shdwmsk");
    }
    if ((a_flags & 0x400000u) != 0) {
        g_stringAppend17C91D8(a_buffer, a_value, "ShdwmskSpot");
    }
    if ((a_flags & 0x800000u) != 0) {
        g_stringAppend17C91D8(a_buffer, a_value, "ShdwmskPb");
    }
    if ((a_flags & 0x1000000u) != 0) {
        g_stringAppend17C91D8(a_buffer, a_value, "ShdwmskDpb");
    }
    if ((a_flags & 0x2000000u) != 0) {
        g_stringAppend17C91D8(a_buffer, a_value, "BaseTex");
    }
    if ((a_flags & 0x10000000u) != 0) {
        g_stringAppend17C91D8(a_buffer, a_value, "FogOfWar");
    }
    if (masked1200 == 0x1200u) {
        g_stringAppend17C91D8(a_buffer, a_value, "Stencil");
    }
    if ((a_flags & 0x20000000u) != 0) {
        g_stringAppend17C91D8(a_buffer, a_value, "OpaqEffs");
    }
    if (flag8000 != 0) {
        g_stringAppend17C91D8(a_buffer, a_value, "OpqFGAlpha");
    }
    if ((a_flags & 0x14000u) == 0x10000u) {
        g_stringAppend17C91D8(a_buffer, a_value, "Aam");
    }
}

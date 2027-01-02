// Near miss: 86.0% | control-flow
// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, the FNV sibling decompilation, and community headers and sibling sources through the shared headers).
// Code origin: adapted the order of the steps of the FNV sibling's packfile loader to the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/serialize/util/hknativepackfileutils.cpp:610
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted steps, name guessed in the header
// 0xc3c950 LoadPackfile
// Adapted bodies: LoadPackfile follows the steps of the cited FNV sibling (CC0-1.0).
#include "include/c3c950/FreeFunction_c3c950.h"

// Copy the sections, then replace their offsets by addresses, then finish the objects in them.
void* LoadPackfile(const void* a_input, std::int32_t a_inputSize, void* a_output, std::int32_t a_outputSize, const hkTypeInfoRegistry* a_registry)
{
    auto* source = static_cast<const PackfileHeader_c3c950*>(a_input);
    auto* sourceSections = source->numSections > 0 ? reinterpret_cast<const PackfileSectionHeader_c3d680*>(source + 1) : nullptr;
    auto* loaded = static_cast<LoadedPackfile_c3c950*>(a_output);

    loaded->magic = LoadedPackfile_c3c950::kMagic;
    new (&loaded->sections) BorrowedArray_c3c950<PackfileSectionHeader_c3d680>(reinterpret_cast<PackfileSectionHeader_c3d680*>(loaded + 1),
        source->numSections, source->numSections);

    std::int32_t dataStart = sizeof(LoadedPackfile_c3c950) + source->numSections * sizeof(PackfileSectionHeader_c3d680);
    for (std::int32_t i = 0; i < source->numSections; ++i) {
        PackfileSectionHeader_c3d680&       target = loaded->sections._data[i];
        const PackfileSectionHeader_c3d680& sourceSection = sourceSections[i];
        CopySectionAndSize(sourceSection, target, dataStart, a_input, a_output, a_inputSize, a_outputSize);
        if (i == source->rootSection) {
            loaded->rootOffset = dataStart + source->rootOffset;
        }
        Functionc3d420(reinterpret_cast<const Sectionc3d420&>(sourceSection), reinterpret_cast<int*>(&target), dataStart,
            static_cast<char*>(const_cast<void*>(a_input)), static_cast<char*>(a_output));
        dataStart += target.endOffset;
    }

    for (std::int32_t i = 0; i < source->numSections; ++i) {
        const PackfileSectionHeader_c3d680& sourceSection = sourceSections[i];
        if (sourceSection.virtualFixupsOffset - sourceSection.globalFixupsOffset != 0) {
            reinterpret_cast<Ownerc3d380*>(const_cast<PackfileSectionHeader_c3d680*>(&sourceSection))->Functionc3d380(
                reinterpret_cast<const SectionC3d380*>(&loaded->sections._data[i]), static_cast<const std::uint8_t*>(a_input),
                static_cast<std::uint8_t*>(a_output), reinterpret_cast<const RecordC3d380*>(loaded->sections._data));
        }
    }

    // What is left of the buffer holds the list of finished objects.
    new (&loaded->entries) BorrowedArray_c3c950<FinishedEntry_c3d490>(
        reinterpret_cast<FinishedEntry_c3d490*>(static_cast<char*>(a_output) + dataStart), 0, a_outputSize - dataStart);

    const hkTypeInfoRegistry* registry = a_registry ? a_registry : g_builtinTypeRegistry->GetLoadedObjectRegistry();
    loaded->rootInfo = nullptr;
    for (std::int32_t i = 0; i < source->numSections; ++i) {
        const PackfileSectionHeader_c3d680& sourceSection = sourceSections[i];
        if (sourceSection.exportsOffset - sourceSection.virtualFixupsOffset != 0) {
            FinishSection(sourceSection, loaded->sections._data[i], static_cast<const char*>(a_input), static_cast<char*>(a_output),
                loaded->sections._data, &loaded->entries, *registry);
        }
    }
    return static_cast<char*>(a_output) + loaded->rootOffset;
}

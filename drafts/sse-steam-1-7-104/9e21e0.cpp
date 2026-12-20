// Near miss: 96.82% | eh-frame
// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction; names and declarations as labelled.
// 0x9e21e0 SkyrimVM::ReloadScripts
// Adapted bodies: none known. The origin check reports MemoryContext::MemoryContext, MemoryContext::~MemoryContext as similar to the sibling bodies cited below (CC0-1.0); the unit was drafted from the pinned image listing, and no reuse of that body is known.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:41882
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00ba0000_o2.cpp:15441
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:41883
#include "include/9e21e0/SkyrimVM_9e21e0.h"

// g_text_1992300: GUESS(low) STANDIN
extern const char g_text_1992300[];
// g_text_1992520: GUESS(low) STANDIN
extern const char g_text_1992520[];
// g_text_1992540: GUESS(low) STANDIN
extern const char g_text_1992540[];
// g_text_1992550: GUESS(low) STANDIN
extern const char g_text_1992550[];
// g_text_1992568: GUESS(low) STANDIN
extern const char g_text_1992568[];

namespace
{
    constexpr std::uint32_t kScriptMemoryContext = 20;

    class MemoryContext
    {
    public:
        explicit MemoryContext(std::uint32_t context) : previous(g_memoryContext_tls_0x768)
        {
            g_memoryContext_tls_0x768 = context;
        }

        ~MemoryContext()
        {
            g_memoryContext_tls_0x768 = previous;
        }

    private:
        std::uint32_t previous;
    };
}

inline void* BSMemStorageAllocated::operator new(std::size_t bytes) throw()
{
    if (g_reloadHeapState != 2) {
        g_reloadHeap.Initialize(g_reloadHeapState);
    }
    return g_reloadHeap.Allocate(bytes, 0, false);
}

void SkyrimVM::ReloadScripts(const ScriptReloadBatch& batch, bool preserveState)
{
    MemoryContext context(kScriptMemoryContext);
    bool success = false;
    logger.PostMessage(g_text_1992520, 0);

    BSStorage* savedState = nullptr;
    if (preserveState) {
        FreezeScripts(true);
        const auto start = GetTickCount64Ms();
        const auto timeout = static_cast<std::int64_t>(g_freezeTimeoutScale * 30000.0f);
        bool expired = false;
        while (!IsFrozen() && !expired) {
            Update(0.0f);
            impl->UpdateTasklets(0.0f);
            if (GetTickCount64Ms() - start > timeout) {
                logger.PostMessage(g_text_1992300, 2);
                expired = true;
            }
        }
        objectBindPolicy.PrepareForSave();
        UnregisterScriptEventSinks();

        if (IsFrozen() && saveLoadInterface) {
            BSCounterStorage counter;
            const bool measured = WritePapyrusData(&counter, true);
            savedState = new BSMemStorageAllocated(counter.GetLength());
            success = measured && WritePapyrusData(savedState, false);
            saveLoadInterface->CleanupSave();
        }
    } else {
        success = true;
    }

    if (success) {
        PrepareScriptReload();
        ScriptNameArray names;
        impl->BuildReloadList(batch, names);
        for (std::uint32_t i = 0; i < names.size.count; ++i) {
            auto* machine = impl;
            const auto* name = names.names[i].text;
            machine->ReloadType(name);
            char message[1024];
            const auto* reloadedName = names.names[i].text;
            FormatMessage(message, sizeof(message), g_text_1992540, reloadedName);
            impl->Trace(message, 0);
        }
        objectBindPolicy.RefreshBindings();

        if (preserveState && savedState) {
            savedState->Seek(0, 0);
            bool corrupt;
            success = ReadPapyrusData(savedState, corrupt);
            saveLoadInterface->FinishLoad();
        }
    }

    if (preserveState) {
        if (saveLoadInterface) {
            saveLoadInterface->FinishLoad();
            saveLoadInterface->CleanupSave();
        }
        RegisterScriptEventSinks();
        objectBindPolicy.FinishReload();
        frozenLock.Lock();
        UpdateLockGuard lock(&frozenLock);
        isFrozen = false;
    }

    delete savedState;
    if (!success) {
        logger.PostMessage(g_text_1992550, 2);
    } else {
        logger.PostMessage(g_text_1992568, 0);
    }
}

// Source exposure: binary-analysis
// BSTObjectArenaDtor_01: GUESS(low); standin BSTObjectArena destructor shard
#pragma once

#include <cstddef>
#include <cstdint>

struct BSTObjectArenaDtor_01 {};

namespace BSTObjectArenaDtor_01_ns {

struct ArenaBase {
    std::uint64_t base0;
    void FreePage(void* page);
    ~ArenaBase();
};

template <std::size_t PageBytes>
struct Page {
    std::uint8_t items[PageBytes];
    Page* next;
};

struct Arena_20ab60 : ArenaBase {
    using PageT = Page<0x400>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x8;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_20ab60() noexcept;
};

struct Arena_20aca0 : ArenaBase {
    using PageT = Page<0x200>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x10;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_20aca0() noexcept;
};

struct Arena_244d60 : ArenaBase {
    using PageT = Page<0x400>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x8;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_244d60() noexcept;
};

struct Arena_3de580 : ArenaBase {
    using PageT = Page<0x400>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x8;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_3de580() noexcept;
};

struct Arena_42a1f0 : ArenaBase {
    using PageT = Page<0x400>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x8;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_42a1f0() noexcept;
};

struct Arena_42a330 : ArenaBase {
    using PageT = Page<0x400>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x8;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_42a330() noexcept;
};

struct Arena_506c00 : ArenaBase {
    using PageT = Page<0x400>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x8;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_506c00() noexcept;
};

struct Arena_50d080 : ArenaBase {
    using PageT = Page<0x400>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x8;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_50d080() noexcept;
};

struct Arena_512670 : ArenaBase {
    using PageT = Page<0x400>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x8;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_512670() noexcept;
};

struct Arena_51dfb0 : ArenaBase {
    using PageT = Page<0x400>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x8;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_51dfb0() noexcept;
};

struct Arena_bc6010 : ArenaBase {
    using PageT = Page<0x400>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x8;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_bc6010() noexcept;
};

struct Arena_be2eb0 : ArenaBase {
    using PageT = Page<0x100>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x8;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_be2eb0() noexcept;
};

struct Arena_be3160 : ArenaBase {
    using PageT = Page<0x300>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x18;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_be3160() noexcept;
};

struct Arena_fd42f0 : ArenaBase {
    using PageT = Page<0x400>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x8;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_fd42f0() noexcept;
};

struct Arena_107a3a0 : ArenaBase {
    using PageT = Page<0x100>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x8;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_107a3a0() noexcept;
};

struct Arena_1174ce0 : ArenaBase {
    using PageT = Page<0x400>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x8;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_1174ce0() noexcept;
};

} // namespace BSTObjectArenaDtor_01_ns

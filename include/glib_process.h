#ifndef GLIB_PROCESS_H
#define GLIB_PROCESS_H
#include "glib_scene_object.h"

// nw4r::ut::LinkListNode / detail::LinkListImpl
struct GlibLinkNode {
    GlibLinkNode *next;
    GlibLinkNode *prev;
};
struct GlibLinkList {
    u32 size;
    GlibLinkNode end;
};
struct GlibLinkIter {
    GlibLinkNode *node;
};

typedef void (*GlibProcFunc)(void *user, s32 arg);

// glib::Process: nw4r::g3d::ScnObj con una funcion de usuario
struct GlibProcess : public GlibSceneObject {
    GlibProcFunc func;          // 0xEC
    void *user;                 // 0xF0
};


// Proceso con recurso y enlace en la lista de dibujo.
struct GlibDrawProcess : public GlibProcess {
    s32 drawFlags;              // 0xF4
    void *resource;             // 0xF8
    GlibLinkNode drawLink;      // 0xFC
};
#endif

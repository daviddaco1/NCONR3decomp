#include "types.h"
#include "m2c_macros.h"
#include "tcg_list.h"

extern "C" {

struct CLinkNode {
    u8 flags;
    u8 linked;
    u8 pad_2[2];
    s32 id;
    s32 value;
    CLinkNode *prev;
    CLinkNode *next;
};
struct CLinkList {
    u8 ownsNodes;
    u8 pad_1[3];
    CLinkNode *nodes;
    u8 allowZero;
    u8 pad_9[7];
    s32 count;
    s32 capacity;
    s32 cursor;
    CLinkNode *first;
    CLinkNode *last;
};
extern u8 lbl_80359980[];

/* Raiz registrada en tcg_list (id de 12 bits del handle). */
struct CLinkRoot {
    s16 id;
    u8 pad_2[0x2];
    TcgListObj *obj;
};
extern CLinkRoot lbl_803A4830[0x80];

/* Conjunto de objetos pendientes (sin repetidos, maximo 0x100). */
struct CLinkPending {
    void *items[0x100];
    u32 count;
};
extern CLinkPending lbl_803A4C30;

/* Objeto con destructor virtual (vptr en 0xC). */
class CLinkItem {
public:
    u8 data[0xC];
    virtual ~CLinkItem();
};
/* Tabla ordenada de items. */
struct CLinkTable {
    s32 size;
    s32 misses;
    u8 pad_8[0x4];
    CLinkItem **items;
};

void fn_800340D8(s32 *arg0, s32 arg1);
void fn_80034128(s32 *arg0, s8 *arg1);
s32 fn_8005E7D4(s32 arg0, s32 arg1);
s32 fn_8005E8F0(u32 arg0);
TcgListObj *fn_8012FE70(u32 handle);
TcgListObj *fn_8012FED4(TcgListObj *obj, s32 index);
void fn_80130100(TcgListObj *obj);
s32 fn_8013652C(s32 key, s32 lo, s32 hi);
void fn_80130348(u32 handle);
void fn_80130410(void);
void fn_80130478(s32 arg0, s8 *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 * fn_801305BC(u32 handle);
void fn_80130640(u32 handle);
s32 fn_80130674(void);
void fn_8013067C(void);
void fn_80130680(void);
void fn_801306FC(s32 n, s32 *keys, f32 *floats);
s32 fn_8013098C(s8 *arg0);
void fn_801309EC(s8 *arg);
s32 fn_80130A78(s8 *arg0, s32 arg1, s32 arg2);
u8 fn_80130AE8(s8 *arg0, u8 arg1);
s32 fn_80130AF8(s8 *arg0, u8 *arg1);
u8 * fn_80130B30(s8 *arg0, s32 arg1);
s32 fn_80130C28(s8 *arg0, s8 *arg1, u8 *arg2, s32 arg3);
u8 * fn_80130D4C(s8 *arg0, s32 arg1);
s8 * fn_80130F38(s8 *arg0);
s32 fn_80130F40(CLinkList *arg0, s32 arg1);
s32 fn_80130FD0(CLinkList *arg0, s32 *arg1);
s32 fn_80131060(s8 *arg0, s32 arg1);
s32 fn_8013123C(s32 arg0);
s32 fn_80136CA8(s32 arg0);
void fn_80136D48(s32 arg0);
void fn_801A9384(s32 arg0, s32 arg1, s32 arg2, ...);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_80130478(s32 arg0, s8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    TcgListObj *obj = (TcgListObj *) arg1;
    s32 spC;
    s32 sp8;

    if ((arg1 != NULL) && ((s32) (arg4 & 0x08000000) == 0)) {
        if ((fn_8005E8F0((u32) (0U)) == 0) && (fn_8005E7D4((s32) (0), (s32) (1)) == 0)) {
            spC = (s32) (obj->model);
            fn_80034128((s32 *) (&spC), (s8 *) ((s8 *)0x40));
            return;
        }
        sp8 = (s32) (obj->model);
        fn_800340D8((s32 *) (&sp8), (s32) (0x40));
    }
}

s32 * fn_801305BC(u32 handle) {
    TcgListObj *node = fn_8012FE70(handle);
    if (node == 0) {
        return 0;
    }
    if (!(node->flags & 0x00020000)) {
        node->flags |= 0x00020000;
        return (s32 *) node;
    }
    TcgListLink *curr = node->children;
    while ((node = curr->obj) != (TcgListObj *) 1) {
        if (!(node->flags & 0x00020000)) {
            node->flags |= 0x00020000;
            return (s32 *) node;
        }
        curr = curr->next;
    }
    return 0;
}

void fn_80130640(u32 handle) {
    s32 *temp_r3;

    temp_r3 = (s32 *) (fn_8012FE70(handle));
    if (temp_r3 != NULL) {
        *temp_r3 &= 0xFFFDFFFF;
    }
}

s32 fn_80130674(void) {
    return (s32) (1);
}

void fn_8013067C(void) {
    fn_80130680();
}

void fn_80130680(void) {
    lbl_803A4C30.count = 0;
    memset((s32) lbl_803A4C30.items, 0, sizeof(lbl_803A4C30.items));
}

/* Agrega un objeto al conjunto de pendientes si no estaba ya. */
void fn_8013069C(void *item) {
    u32 i;

    if (item == NULL) {
        return;
    }
    if (lbl_803A4C30.count >= 0x100) {
        return;
    }
    for (i = 0; i < lbl_803A4C30.count; i++) {
        if (lbl_803A4C30.items[i] == item) {
            return;
        }
    }
    lbl_803A4C30.items[lbl_803A4C30.count] = item;
    lbl_803A4C30.count++;
}

/* Marca en uso el primer objeto libre (raiz o hijo) y devuelve su handle. */
s32 fn_80130504(u32 handle) {
    s32 index = 1;
    TcgListObj *obj;
    TcgListLink *child;

    obj = fn_8012FE70(handle);
    if (obj == NULL) {
        return -1;
    }
    if (!(obj->flags & 0x20000)) {
        obj->flags |= 0x20000;
        return ((handle >> 8) & 0xFFF) << 8;
    }
    for (child = obj->children; (obj = child->obj) != (TcgListObj *) 1; child = child->next) {
        if (!(obj->flags & 0x20000)) {
            obj->flags |= 0x20000;
            return (((handle >> 8) & 0xFFF) << 8) | (u8) index;
        }
        index++;
    }
    return -1;
}

/* Procesa el objeto del handle; con indice 0xFF, la raiz y todos sus hijos. */
void fn_80130348(u32 handle) {
    s32 i;
    s32 j;
    s32 sub;
    s32 id;
    TcgListObj *obj;

    id = (handle >> 8) & 0xFFF;
    sub = handle & 0xFF;

    for (i = 0; i < 0x80; i++) {
        if (id == lbl_803A4830[i].id) {
            break;
        }
    }
    if (i == 0x80) {
        return;
    }
    if (sub != 0xFF) {
        fn_80130100(fn_8012FED4(lbl_803A4830[i].obj, sub));
        return;
    }
    j = 0;
    for (;;) {
        obj = fn_8012FED4(lbl_803A4830[i].obj, j);
        if (obj == NULL) {
            break;
        }
        fn_80130100(obj);
        j++;
    }
}

/* Inserta un item en su posicion; si la clave no existe lo destruye. */
s32 fn_80131288(CLinkTable *table, s32 key, CLinkItem *item) {
    s32 ret = 1;
    s32 pos;

    pos = fn_8013652C(key, 0, table->size - 1);
    if (key == pos) {
        table->items[pos] = item;
    } else {
        table->misses++;
        delete item;
        ret = 0;
    }
    return ret;
}

void fn_801306FC(s32 n, s32 *keys, f32 *floats) {
    s32 i, j;
    n--;
    for (i = 0; i < n; i++) {
        for (j = 0; j < n - i; j++) {
            if (floats[j + 1] < floats[j]) {
                f32 ftmp = floats[j];
                floats[j] = floats[j + 1];
                floats[j + 1] = ftmp;
                s32 ktmp = keys[j];
                keys[j] = keys[j + 1];
                keys[j + 1] = ktmp;
            }
        }
    }
}

s32 fn_8013098C(s8 *arg0) {
    CLinkList *list = (CLinkList *) arg0;
    s32 temp_r3;

    if ((s32) list->ownsNodes != 0) {
        temp_r3 = (s32) (list->nodes);
        if (temp_r3 != 0) {
            fn_80136D48((s32) (temp_r3));
            list->nodes = 0;
        }
        list->ownsNodes = (u8) (0U);
        return (s32) (1);
    }
    return (s32) (0);
}

s32 fn_80130A78(s8 *arg0, s32 arg1, s32 arg2) {
    CLinkList *list = (CLinkList *) arg0;
    fn_8013098C((s8 *) (arg0));
    if (arg2 != 0) {
        list->ownsNodes = (s8) (0);
        list->nodes = (CLinkNode *) arg2;
    } else {
        list->ownsNodes = (s8) (1);
        list->nodes = (CLinkNode *) (fn_80136CA8((s32) (arg1 * 0x14)));
    }
    list->capacity = (s32) (arg1);
    return (s32) (1);
}

u8 fn_80130AE8(s8 *arg0, u8 arg1) {
    u8 old = *(u8 *)(arg0 + 8);
    *(u8 *)(arg0 + 8) = arg1;
    return old;
}

s32 fn_80130AF8(s8 *arg0, u8 *arg1) {
    CLinkList *list = (CLinkList *) arg0;
    CLinkNode *node = (CLinkNode *) arg1;
    CLinkNode *temp_r5;
    CLinkNode *temp_r5_2;

    temp_r5 = (CLinkNode *) (node->prev);
    if (temp_r5 == NULL) {
        list->first = node;
    } else {
        temp_r5->next = node;
    }
    temp_r5_2 = (CLinkNode *) (node->next);
    if (temp_r5_2 == NULL) {
        list->last = node;
    } else {
        temp_r5_2->prev = node;
    }
    return (s32) (1);
}

u8 * fn_80130D4C(s8 *arg0, s32 arg1) {
    CLinkList *list = (CLinkList *) arg0;
    CLinkNode *temp_r3;

    temp_r3 = (CLinkNode *) (fn_80130B30((s8 *) (arg0), (s32) (0)));
    if (temp_r3 != NULL) {
        temp_r3->value = (s32) (arg1);
        fn_80130C28((s8 *) (arg0), (s8 *) (list->last), (u8 *) (temp_r3), (s32) (1));
    }
    return (u8 *) (temp_r3);
}

s8 * fn_80130F38(s8 *arg0) {
    CLinkList *list = (CLinkList *) arg0;
    return (s8 *) (list->first);
}

s32 fn_80131060(s8 *arg0, s32 arg1) {
    CLinkList *list = (CLinkList *) arg0;
    s32 var_r5;

    var_r5 = (s32) (0);
    if ((arg1 > (s32) -(s32) list->allowZero) && (arg1 < (s32) list->capacity)) {
        var_r5 = (s32) (1);
    }
    return (s32) (var_r5);
}

#pragma dont_inline on
s32 fn_80130C28(s8 *arg0, s8 *arg1, u8 *arg2, s32 arg3) {
    CLinkList *list = (CLinkList *) arg0;
    CLinkNode *node = (CLinkNode *) arg2;
    CLinkNode *at = (CLinkNode *) arg1;
    CLinkNode *var_r0;
    CLinkNode *var_r0_2;

    if ((s32) node->linked != 0) {
        fn_801A9384((s32) &lbl_80359980, 0x11E, (s32) ((s8 *) &lbl_80359980 + 0x46));
    }
    if (arg1 == NULL) {
        if ((arg3 != 0) && ((s32) list->last != 0)) {
            fn_801A9384((s32) &lbl_80359980, 0x122, (s32) ((s8 *) &lbl_80359980 + 0x9D));
            return (s32) (0);
        }
        if ((s32) list->first != 0) {
            fn_801A9384((s32) &lbl_80359980, 0x126, (s32) ((s8 *) &lbl_80359980 + 0xE3));
            return (s32) (0);
        }
        goto block_8;
    }
block_8:
    if (arg3 != 0) {
        node->prev = at;
        if (arg1 != NULL) {
            var_r0 = (CLinkNode *) (at->next);
        } else {
            var_r0 = (CLinkNode *) (NULL);
        }
        node->next = var_r0;
    } else {
        if (arg1 != NULL) {
            var_r0_2 = (CLinkNode *) (at->prev);
        } else {
            var_r0_2 = (CLinkNode *) (NULL);
        }
        node->prev = var_r0_2;
        node->next = at;
    }
    node->linked = (u8) (1U);
    fn_80130AF8((s8 *) (arg0), (u8 *) (arg2));
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80130410(void) {
    s16 temp_r0;
    s32 var_r29;

    var_r29 = (s32) (0);
    do {
        temp_r0 = lbl_803A4830[var_r29].id;
        if (temp_r0 != -1) {
            ((void (*)(u32))fn_80130348)(((temp_r0 & 0xFFF) << 8) | 0xFF);
        }
        var_r29 += 1;
    } while (var_r29 < 0x80);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801309EC(s8 *arg) {
    CLinkList *arg0 = (CLinkList *) arg;
    CLinkNode *nodes;
    s32 i;

    nodes = (CLinkNode *) (arg0->nodes);
    if (nodes != NULL) {
        memset((s32) (nodes), (s32) (0), (s32) (arg0->capacity * 0x14));
        for (i = 0; i < arg0->capacity; i++) {
            nodes[i].id = i;
        }
    }
    arg0->count = 0;
    arg0->cursor = 0;
    arg0->first = 0;
    arg0->last = 0;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80130F40(CLinkList *arg0, s32 arg1) {
    s32 temp_ret;

    if ((s32) arg0->nodes == 0) {
        fn_801A9384((s32) &lbl_80359980, 0x270, (s32) ((s8 *) &lbl_80359980 + 0x27C));
    }
    temp_ret = (s32) (fn_80131060((s8 *) (arg0), (s32) (arg1)));
    if (temp_ret == 0) {
        fn_801A9384((s32) &lbl_80359980, 0x271, (s32) ((s8 *) &lbl_80359980 + 0x2AC));
    }
    return (s32) &arg0->nodes[arg1];
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80130FD0(CLinkList *arg0, s32 *arg1) {
    s32 i;
    s32 n;
    CLinkNode *p;

    for (i = 0; i < arg0->capacity; i++) {
        arg1[i] = -1;
    }
    p = (CLinkNode *) (fn_80130F38((s8 *) (arg0)));
    n = (s32) (0);
    while (1) {
        if (p == NULL) {
            arg1[n] = -1;
            break;
        }
        arg1[n] = p->id;
        p = p->next;
        n++;
    }
    return (s32) (n);
}
#pragma dont_inline reset

#pragma peephole on
#pragma dont_inline on
s32 fn_8013123C(s32 arg0) {
    if ((u32) (arg0 - 0x24) <= 0x19U) {
        return (s32) (arg0 + 0x1A);
    }
    if ((u32) (arg0 - 0x58) <= 0x14U) {
        return (s32) (arg0 + 0x1A);
    }
    if ((u32) (arg0 - 0x6E) <= 3U) {
        return (s32) (arg0 + 0x19);
    }
    if (arg0 == 0x6D) {
        arg0 = (s32) (0x50);
    }
    return (s32) (arg0);
}
#pragma dont_inline reset
#pragma peephole reset

} // extern "C"

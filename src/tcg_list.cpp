#include "types.h"
#include "m2c_macros.h"
#include "system_work.h"
#include "rvl_mtx.h"

extern "C" {

struct S_fn_8012EADC_arg1 {
    f32 f_0;
    f32 f_4;
    f32 f_8;
    f32 f_C;
};
struct S_fn_8012FC38_temp_r7 {
    s16 f_0;
    u8 pad_2[0x2];
    s32 f_4;
};
struct S_fn_8012FD18_temp_r6 {
    s16 f_0;
    u8 pad_2[0x2];
    s32 f_4;
};

struct S_fn_8012FED4_var_r5 { s8 * f_0; u8 pad_4[0x4]; S_fn_8012FED4_var_r5 * f_8; };
struct S_fn_8012FCB0_e { s16 f_0; s32 f_4; };
extern u8 lbl_8034FA9C[];
extern u8 lbl_8034FAC0[];
/* Recurso de la lista: el principal y el de reserva apuntan a cabeceras de 8 bytes. */
struct TcgListRes {
    s8 *primary;
    s8 *fallback;
    s32 unk_8;
};
extern TcgListRes lbl_803A4530[];
struct TcgListObj;
struct TcgListEntry {
    s16 id;
    u8 pad_2[0x2];
    TcgListObj *obj;
};
extern TcgListEntry lbl_803A4830[];
extern s32 lbl_8049D6E0;
extern s32 lbl_8049D6E4;
extern s32 *lbl_8049D6E8;
extern s32 lbl_8049D9D0;
extern s32 lbl_8049D9E0;
__declspec(section ".sdata2") extern const f32 lbl_804A0A50[];

void fn_80019D94(s32 **arg0, s32 arg1);
void fn_8002211C(s8 *arg0);
s32 fn_80028E40(s32 *arg0, s32 *arg1);
s32 * fn_80028E8C(s32 *arg0, s32 arg1);
void fn_80028EBC(s32 *arg0, s32 *arg1);
s32 fn_80028EC8(s32 arg0);
s32 ** fn_80028F70(s32 **arg0);
s32 fn_80029024(s32 *arg0);
s32 fn_8002B060(s32 arg0, s32 arg1);
s32 fn_80029090(s32 arg0);
s32 fn_8012365C(s32 arg0);
void fn_80125B48(s32 arg0, s32 arg1);
void fn_8012E444(s8 *arg0);
void fn_8012E4B0(s8 *arg0);
s32 fn_8012E5F4(s32 *arg0, u32 arg1);
s32 * fn_8012E61C(s32 arg0);
s32 * fn_8012E624(void);
s32 fn_8012E62C(s32 arg0);
void fn_8012E634(s32 arg0, s32 arg1);
s32 fn_8012E63C(s32 arg0, s32 arg1);
void fn_8012E66C(s8 *arg0, s8 *arg1);
void fn_8012E680(s32 arg0, s32 arg1);
void fn_8012E688(s32 arg0, s32 arg1, s32 arg2);
s32 fn_8012E690(s32 *arg0, s32 *arg1);
s32 fn_8012E6D0(s32 *arg0, s32 *arg1);
s32 fn_8012E708(s32 arg0);
s32 * fn_8012E73C(s32 *arg0, s32 arg1);
s32 fn_8012E76C(s32 arg0);
s32 fn_8012E7F0(s32 arg0);
s32 fn_8012E814(s32 arg0);
s32 fn_8012E864(s32 arg0, s32 arg1);
s32 fn_8012E894(s32 arg0);
s32 fn_8012E8C8(s8 *arg0);
s32 fn_8012E8D0(u32 arg0);
u32 fn_8012E900(u32 arg0);
f32 fn_8012E9EC(s32 arg0);
void fn_8012EADC(u32 arg0, S_fn_8012EADC_arg1 *arg1, s32 arg2, s32 arg3);
s32 fn_8012EC24(s32 arg0);
s32 fn_8012EDB4(u32 *arg0);
void fn_8012EDE4(s32 arg0, s32 arg1, s32 arg2, u32 *arg3, s8 *arg4, s32 arg5);
void fn_8012EE98(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s8 *arg4);
void fn_8012EEB4(u32 *arg0, s8 *arg1);
s8 * fn_8012EF08(void);
s32 fn_8012EF10(void);
void fn_8012EF18(void);
void fn_8012EF1C(void);
s32 fn_8012EF20(s32 arg0);
void fn_8012F03C(s32 arg0);
s32 fn_8012F0A8(s32 arg0, s32 arg1);
s32 fn_8012F11C(s32 arg0, s32 arg1);
s8 * fn_8012F15C(s32 arg0);
void fn_8012F18C(s32 arg0, s32 arg1);
s32 fn_8012F3A8(s8 *arg0, s32 arg1, s32 arg2);
void fn_8012F658(s32 arg0);
void fn_8012F678(s8 *arg0, s32 arg1);
void fn_8012F6F4(s32 kind);
void fn_8012F780(s8 *arg0, s32 arg1, s32 arg2);
void fn_8012F79C(s8 *arg0, s32 arg1, s32 arg2);
void fn_8012F7B8(s8 *arg0, s32 arg1, f32 farg0);
s32 fn_8012F7D4(s8 *arg0, s32 arg1);
void fn_8012F99C(s32 arg0, s32 arg1);
void fn_8012FA30(s32 arg0, u32 arg1);
s32 fn_8012FB14(s32 arg0);
s32 fn_8012FB1C(s32 *arg0, s32 arg1);
s32 fn_8012FC38(void);
void fn_8012FC70(void);
s32 fn_8012FCB0(s32 arg0, s32 arg1);
void fn_8012FD18(s32 arg0);
void fn_8012FD5C(s32 arg0);
s32 fn_8012FDBC(s32 arg0);
s8 * fn_8012FED4(s8 *arg0, s32 arg1);
void fn_80130410(void);
void fn_80170E84(s32 arg0, s8 *arg1);
void fn_8017743C(s32 arg0, s32 arg1);
void fn_8017776C(s32 arg0);
void fn_80191C78(s8 *arg0);
void fn_801A9384(s32 arg0, s32 arg1, s32 arg2, ...);

void fn_8012E444(s8 *arg0) {
    s32 temp_r3;
    u16 *temp_r31;

    temp_r31 = (u16 *) (M2C_FIELD(arg0, s8 **, 0x2B0));
    if (temp_r31 != NULL) {
        fn_80191C78((s8 *) (temp_r31));
        if ((s32) (*temp_r31 & 4) != 0) {
            temp_r3 = (s32) (M2C_FIELD(arg0, s32 *, 0));
            if ((s32) (temp_r3 & 0x40000) != 0) {
                M2C_FIELD(arg0, s32 *, 0) = (s32) ((temp_r3 | 0x80000000));
            }
        }
    }
}

s32 * fn_8012E61C(s32 arg0) {
    return (s32 *) (&lbl_8049D9E0);
}

s32 * fn_8012E624(void) {
    return (s32 *) (&lbl_8049D9D0);
}

s32 fn_8012E62C(s32 arg0) {
    return (s32) (arg0 + 0x10);
}

void fn_8012E634(s32 arg0, s32 arg1) {
    fn_8012E63C((s32) (arg0 + 0x44), (s32) (arg1));
}

s32 fn_8012E63C(s32 arg0, s32 arg1) {
    fn_8012E66C((s8 *) ((s8 *) arg0), (s8 *) ((s8 *) arg1));
    return (s32) (arg0);
}

void fn_8012E66C(s8 *arg0, s8 *arg1) {
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
}

void fn_8012E680(s32 arg0, s32 arg1) {
    fn_8002B060((s32) (arg0 + 0x38), (s32) (arg1));
}

void fn_8012E688(s32 arg0, s32 arg1, s32 arg2) {
    fn_8002B060((s32) (arg0 + 0x2C), (s32) (arg1));
}

s32 fn_8012E690(s32 *arg0, s32 *arg1) {
    s32 spC;
    s32 sp8;

    sp8 = (s32) (*arg1);
    spC = (s32) (*arg0);
    return (s32) (fn_8012E6D0((s32 *) (&spC), (s32 *) (&sp8)) == 0);
}

s32 fn_8012E6D0(s32 *arg0, s32 *arg1) {
    s32 spC;
    s32 sp8;

    sp8 = (s32) (*arg1);
    spC = (s32) (*arg0);
    return (s32) (fn_80028E40((s32 *) (&spC), (s32 *) (&sp8)));
}

s32 fn_8012E708(s32 arg0) {
    s32 spC;
    s32 sp8;

    sp8 = (s32) (fn_80028EC8((s32) (arg0)));
    return (s32) (*fn_8012E73C((s32 *) (&spC), (s32) (&sp8)));
}

s32 * fn_8012E73C(s32 *arg0, s32 arg1) {
    fn_80028EBC((s32 *) (arg0), (s32 *) ((s32 *) arg1));
    return (s32 *) (arg0);
}

s32 fn_8012E76C(s32 arg0) {
    fn_80028F70((s32 **) ((s32 **) arg0));
    return (s32) (arg0);
}

s32 fn_8012E7F0(s32 arg0) {
    return (s32) (fn_8012E814((s32) (fn_80029024((s32 *) (arg0)))));
}

s32 fn_8012E864(s32 arg0, s32 arg1) {
    fn_80028EBC((s32 *) ((s32 *) arg0), (s32 *) ((s32 *) arg1));
    return (s32) (arg0);
}

#pragma dont_inline on
s32 fn_8012E894(s32 arg0) {
    s32 spC;
    s32 sp8;

    sp8 = fn_80029090(arg0);
    return *fn_8012E73C(&spC, (s32)&sp8);
}
#pragma dont_inline reset

s32 fn_8012E8C8(s8 *arg0) {
    return (s32) (M2C_FIELD(arg0, s32 *, 0x10));
}

u32 fn_8012E900(u32 arg0) {
    if (arg0 >= 0xFFU) {
        return (u32) (-1U);
    }
    return (u32) (arg0 / 357U);
}

void fn_8012EDE4(s32 arg0, s32 arg1, s32 arg2, u32 *arg3, s8 *arg4, s32 arg5) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r31;
    s32 var_r3;

    var_r3 = (s32) (0);
    if ((arg3 != NULL) && (arg4 != NULL)) {
        M2C_FIELD(arg4, s32 *, 0) = (s32) (0);
        M2C_FIELD(arg4, s32 *, 4) = (s32) (0);
        M2C_FIELD(arg4, s32 *, 0x14) = (s32) (arg2);
        M2C_FIELD(arg4, s32 *, 0x18) = (s32) (0);
        M2C_FIELD(arg4, s32 *, 0x1C) = (s32) (0x14);
        M2C_FIELD(arg4, s32 *, 0x20) = (s32) (0x16);
        M2C_FIELD(arg4, s32 *, 0x24) = (s32) (0x10);
        M2C_FIELD(arg4, s32 *, 0x28) = (s32) (0x16);
        temp_r31 = (s32) (arg5 & 2);
        if (temp_r31 == 0) {
            var_r3 = (s32) (fn_8012EDB4((u32 *) (arg3)));
        }
        if (temp_r31 != 0) {
            temp_r0 = (s32) (arg1 * 0x64);
            M2C_FIELD(arg4, s32 *, 8) = (s32) (temp_r0);
            M2C_FIELD(arg4, s32 *, 0xC) = (s32) (temp_r0);
            return;
        }
        temp_r0_2 = (s32) ((arg1 * 0x64) / var_r3);
        M2C_FIELD(arg4, s32 *, 8) = (s32) (temp_r0_2);
        M2C_FIELD(arg4, s32 *, 0xC) = (s32) (temp_r0_2);
    }
}

void fn_8012EE98(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s8 *arg4) {
    if (arg4 != NULL) {
        M2C_FIELD(arg4, s32 *, 0x1C) = (s32) (arg0);
        M2C_FIELD(arg4, s32 *, 0x20) = (s32) (arg1);
        M2C_FIELD(arg4, s32 *, 0x24) = (s32) (arg2);
        M2C_FIELD(arg4, s32 *, 0x28) = (s32) (arg3);
    }
}

s8 * fn_8012EF08(void) {
    return (s8 *) (lbl_8049D6E8);
}

s32 fn_8012EF10(void) {
    return (s32) (0x110);
}

void fn_8012EF18(void) {
}

void fn_8012EF1C(void) {
}

void fn_8012F658(s32 arg0) {
    lbl_803C1A40.cmd = (s32) (0x3E9);
    lbl_803C1A40.unk_7B4 = (s32) (arg0);
    fn_8017743C((s32) (0x8000), (s32) (&lbl_803C1A40));
}

void fn_8012F678(s8 *arg0, s32 arg1) {
    if ((s32) (arg1 & 2) != 0) {
        lbl_8049D6E8 = (s32 *) arg0;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (0xF0);
        fn_8012F3A8((s8 *) (arg0 + 0xC), (s32) (0), (s32) (0));
    }
    if ((s32) (arg1 & 1) != 0) {
        fn_8002211C((s8 *) (arg0 + 0x40));
    }
    fn_80019D94((s32 **) ((s32 **) lbl_8049D6E0), (s32) (arg0));
}

void fn_8012F79C(s8 *arg0, s32 arg1, s32 arg2) {
    if (arg0 != NULL) {
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x20) + (arg1 * 4)), s32 *, 0x60) = (s32) (arg2);
    }
}

void fn_8012F7B8(s8 *arg0, s32 arg1, f32 farg0) {
    if (arg0 != NULL) {
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x20) + (arg1 * 4)), f32 *, 0x60) = farg0;
    }
}

s32 fn_8012FB14(s32 arg0) {
    return (s32) (arg0 + 0x34);
}

s32 fn_8012FB1C(s32 *arg0, s32 arg1) {
    s32 *temp_r31;
    s32 *temp_r31_2;
    s32 temp_r0;

    if (arg1 != 0) {
        if ((s32) (arg1 & 1) != 0) {
            *arg0 = 0xF0;
            temp_r31 = (s32 *) (lbl_8049D6E8);
            fn_8012FA30((s32) (0), (u32) ((u32) arg1));
            lbl_8049D6E8 = temp_r31;
        } else if ((s32) (arg1 & 0x1F8) == 0) {
            temp_r31_2 = (s32 *) (lbl_8049D6E8);
            fn_8012FA30((s32) (0), (u32) ((u32) arg1));
            lbl_8049D6E8 = temp_r31_2;
        }
        return (s32) (0);
    }
    temp_r0 = (s32) (*arg0);
    switch (temp_r0) {                              /* irregular */
    case 0x0:
        *arg0 = 1;
        break;
    case 0x1:
        fn_8012F99C((s32) (0), (s32) (0));
        lbl_8049D6E8 = NULL;
        break;
    case 0xF0:
        *arg0 = 1;
        break;
    }
    return (s32) (0);
}

void fn_8012FC70(void) {
    s32 var_r31;

    fn_80130410();
    var_r31 = (s32) (0);
    do {
        fn_8012FD5C((s32) (var_r31));
        var_r31 += 1;
    } while (var_r31 < 0x80);
}

void fn_8012EADC(u32 arg0, S_fn_8012EADC_arg1 *arg1, s32 arg2, s32 arg3) {
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f4;
    s32 temp_r30;
    s32 temp_r31;

    temp_r30 = (s32) (fn_8012EC24((s32) (arg0)));
    temp_r31 = (s32) (fn_8012E8D0((u32) (arg0)));
    temp_f1 = fn_8012E9EC((s32) (temp_r30));
    temp_f4 = lbl_804A0A50[4] * (f32) (temp_r30 % 17);
    temp_f2 = lbl_804A0A50[5] * (f32) ((temp_r30 / 17) % 21);
    switch (temp_r31) {                             /* irregular */
    case 1:
        arg1->f_0 = (f32) (lbl_804A0A50[6] + temp_f4);
        arg1->f_4 = (f32) (lbl_804A0A50[7] + temp_f2);
        arg1->f_8 = (f32) (temp_f4 + (temp_f1 / lbl_804A0A50[8]));
        arg1->f_C = (f32) (lbl_804A0A50[9] + temp_f2);
        return;
    case 2:
        arg1->f_0 = (f32) (lbl_804A0A50[6] + temp_f4);
        arg1->f_4 = (f32) (lbl_804A0A50[7] + temp_f2);
        arg1->f_8 = (f32) (lbl_804A0A50[10] + temp_f4);
        arg1->f_C = (f32) (lbl_804A0A50[9] + temp_f2);
        return;
    default:
        arg1->f_0 = (f32) lbl_804A0A50[0];
        arg1->f_4 = (f32) lbl_804A0A50[0];
        arg1->f_8 = (f32) lbl_804A0A50[0];
        arg1->f_C = (f32) lbl_804A0A50[0];
        return;
    }
}

s32 fn_8012E814(s32 arg0) {
    if (arg0 == 0) {
        fn_801A9384((s32) &lbl_8034FAC0, 0x23D, (s32) &lbl_8034FA9C);
    }
    return (s32) (arg0 - 4);
}

#pragma dont_inline on
s32 fn_8012EF20(s32 arg0) {
    return (s32) ((((((fn_8012EF10() * 4) + 0x34EB) & 0xFFFFFFE0) + 4) * 0x60) + 0x10);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8012F7D4(s8 *arg0, s32 arg1) {
    if (arg0 == NULL) {
        return (s32) (0);
    }
    return (s32) (*(s32 *)(M2C_FIELD(arg0, s8 **, 0x20) + ((arg1 - 0x18) * 4)));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8012F11C(s32 arg0, s32 arg1) {
    s32 temp_r4;

    if (arg1 != 0) {
        *(s32 *)((s8 *) &lbl_803A4530 + (arg0 * 0xC)) = arg1;
    } else {
        temp_r4 = (s32) (arg0 * 0xC);
        *(s32 *)((s8 *) &lbl_803A4530 + temp_r4) = 0;
        M2C_FIELD(((s8 *) &lbl_803A4530 + temp_r4), s32 *, 4) = (s32) (0);
    }
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_8012F15C(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = (s32) (arg0 * 0xC);
    temp_r4 = (s32) (*(s32 *)((s8 *) &lbl_803A4530 + temp_r0));
    if (temp_r4 != 0) {
        return (s8 *) (temp_r4 + 8);
    }
    return (s8 *) ((s8 *) M2C_FIELD(((s8 *) &lbl_803A4530 + temp_r0), s32 *, 4) + 8);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8012FC38(void) {
    s32 i_ctr;
    S_fn_8012FC38_temp_r7 *temp_r7;

    for (i_ctr = 0; i_ctr < 0x80; i_ctr++) {
        temp_r7 = (S_fn_8012FC38_temp_r7 *) ((s8 *) &lbl_803A4830 + (i_ctr * 8));
        temp_r7->f_4 = 0;
        temp_r7->f_0 = -1;
    }
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8012FD18(s32 arg0) {
    s32 i_ctr;
    S_fn_8012FD18_temp_r6 *temp_r6;

    for (i_ctr = 0; i_ctr < 0x80; i_ctr++) {
        temp_r6 = (S_fn_8012FD18_temp_r6 *) ((s8 *) &lbl_803A4830 + (i_ctr * 8));
        if (arg0 == (s16) temp_r6->f_0) {
            temp_r6->f_4 = 0;
            temp_r6->f_0 = -1;
            return;
        }
    }
    return;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8012F03C(s32 arg0) {
    s32 var_r31;

    fn_8012F6F4((s32) (-1));
    var_r31 = (s32) (0);
    do {
        fn_8012F0A8((s32) (var_r31), (s32) (0));
        var_r31 += 1;
    } while (var_r31 < 0x40);
    fn_8012EF1C();
    fn_80170E84((s32) (fn_8012365C((s32) (-2))), (s8 *) ((s8 *) lbl_8049D6E0));
    fn_8017776C((s32) (lbl_8049D6E4));
    lbl_8049D6E4 = 0;
}
#pragma dont_inline reset

void fn_8012E4B0(s8 *arg0) {
    void *r3 = *(void**)(arg0 + 0x2b0);
    if (r3 != 0) {
        fn_80125B48((s32)r3, *(s32*)(arg0 + 0x10));
    }
}

s32 fn_8012E5F4(s32 *arg0, u32 arg1) {
    while (arg0 != 0) {
        if ((u32)arg0 == arg1) {
            return 1;
        }
        arg0 = *(s32 **)arg0;
    }
    return 0;
}

s32 fn_8012E8D0(u32 arg0) {
    if (arg0 > 0xFE) {
        return (arg0 == 0xFFFF) ? 0 : 3;
    }
    return 1;
}

s32 fn_8012EDB4(u32 *arg0) {
    s32 count = 0;
    for (; ; count++, arg0++) {
        if (*arg0 == 0xFFFF) {
            break;
        }
    }
    if (count == 0) {
        count = 1;
    }
    return count;
}

void fn_8012F18C(s32 arg0, s32 arg1) {
    lbl_803A4530[arg0].unk_8 = arg1;
}

void fn_8012F780(s8 *arg0, s32 arg1, s32 arg2) {
    if (arg0 != 0) {
        s32 *arr = **(s32***)(arg0 + 0x34);
        arr[arg1] = arg2;
    }
}

#pragma dont_inline on
#pragma opt_common_subs on
s32 fn_8012FDBC(s32 arg0) {
    s32 var_r7;

    for (var_r7 = 0; var_r7 < 0x80; var_r7++) {
        if ((arg0 == (s16) M2C_FIELD(((s8 *) &lbl_803A4830 + (var_r7 * 8)), s16 *, 0)) && ((s32) M2C_FIELD(((s8 *) &lbl_803A4830 + (var_r7 * 8)), s32 *, 4) != 0)) {
            fn_8012FD5C((s32) ((var_r7)));
            return (s32) ((1));
        }
    }
    return (s32) ((0));
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
void fn_8012EEB4(u32 *arg0, s8 *arg1) {
    if ((arg0 != NULL) && (arg1 != NULL)) {
        M2C_FIELD(arg1, s32 *, 0) = (s32) (0);
        M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 8));
        for (;;) {
 if (*arg0 == 0xFFFF) break;
            M2C_FIELD(arg1, s32 *, 0) = (s32) ((M2C_FIELD(arg1, s32 *, 0) + 1));
            arg0++;
        }
        M2C_FIELD(arg1, s32 *, 8) = (s32) (0x64);
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) (0x64);
        M2C_FIELD(arg1, s32 *, 4) = (s32) (0x64);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8012FCB0(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 0x80; i++) {
        if (((S_fn_8012FCB0_e *) &lbl_803A4830)[i].f_4 == 0) {
            break;
        }
    }
    if (i == 0x80) {
        return (s32) (0);
    }
    ((S_fn_8012FCB0_e *) &lbl_803A4830)[i].f_4 = arg1;
    ((S_fn_8012FCB0_e *) &lbl_803A4830)[i].f_0 = (s16) arg0;
    return (s32) (i);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_8012FED4(s8 *arg0, s32 arg1) {
    S_fn_8012FED4_var_r5 *var_r5;
    s32 var_r6;
    s8 *var_r3;

    var_r3 = (s8 *) (arg0);
    var_r6 = (s32) (1);
    if (arg1 != 0) {
        for (var_r5 = M2C_FIELD(var_r3, S_fn_8012FED4_var_r5 **, 0x18); (var_r3 = var_r5->f_0) != (s8 *)1U; var_r5 = var_r5->f_8) {
            if (arg1 < 0) {
                return (s8 *) (var_r3);
            }
            if (var_r6 == arg1) {
                return (s8 *) (var_r3);
            }
            var_r6 += 1;
        }
        return (s8 *) (NULL);
    }
    return (s8 *) (var_r3);
}
#pragma dont_inline reset


struct TcgListObj {
    u8 pad_00[0x30];
    void *handle;                   /* 0x30 */
};

extern u32 lbl_8034FB10[][65];
extern u8 lbl_8034FACC[];
extern u8 lbl_8034FAF0[];

void fn_80181D3C(void *arg0);
void fn_80186808(void *arg0);

#pragma dont_inline on
f32 fn_8012EAA4(u32 *list, f32 step) {
    f32 total = lbl_804A0A50[3];
    s32 i;
    u32 v;

    for (i = 0; (v = list[i]) != 0xFFFF; i++) {
        if (v == 0xFFFE) {
            total += lbl_804A0A50[3] + step;
        }
    }
    return total;
}

s32 fn_8012E79C(s32 arg0) {
    s32 r = fn_8012E7F0(arg0);

    if (r == 0) {
        fn_801A9384((s32)lbl_8034FAF0, 0x193, (s32)lbl_8034FACC);
    }
    return r;
}

s32 fn_8012FBE4(s32 *a, u32 b) {
    s32 v;

    if (a == 0) {
        return 0;
    }
    v = *a;
    if (v == 0 || v == 0x20) {
        if (b == 0 || b == 0x20) {
            return 1;
        }
    } else if (b == v) {
        return 1;
    }
    return 0;
}

u32 *fn_8012ED50(u32 *list) {
    s32 i;
    s32 j;
    u32 v;
    u32 w;
    u32 *e;

    for (i = 0; i < 0x9C; i++) {
        e = lbl_8034FB10[i];
        for (j = 0; (v = e[j]) != 0xFFFF; j++) {
            w = list[j];
            if (w == 0xFFFF || w != v) {
                break;
            }
        }
        if (v == 0xFFFF) {
            return e;
        }
    }
    return 0;
}

s8 *fn_8012FE70(u32 handle) {
    s32 sub;
    s32 i;
    s32 id;
    id = (handle >> 8) & 0xFFF;
    sub = handle & 0xFF;
    for (i = 0; i < 0x80; i++) {
        if (id == lbl_803A4830[i].id) {
            break;
        }
    }
    if (i == 0x80) {
        return 0;
    }
    return fn_8012FED4((s8 *)lbl_803A4830[i].obj, sub);
}
s8 *fn_801648C4(s32 arg0, s32 arg1, s32 arg2);

#pragma opt_common_subs on
s32 fn_8012F0A8(s32 index, s32 arg1) {
    if (arg1 != 0) {
        lbl_803A4530[index].primary = fn_801648C4(arg1, 5, 0);
    } else {
        lbl_803A4530[index].primary = 0;
        lbl_803A4530[index].fallback = 0;
    }
    return 1;
}
#pragma opt_common_subs reset

#pragma opt_common_subs on
/* Libera el objeto de la entrada index y la marca libre. */
void fn_8012FD5C(s32 index) {
    if (lbl_803A4830[index].obj != 0) {
        fn_80181D3C(lbl_803A4830[index].obj);
        lbl_803A4830[index].obj = 0;
        lbl_803A4830[index].id = -1;
    }
}
#pragma opt_common_subs reset

#pragma opt_common_subs on
void fn_8012FE2C(s32 id) {
    s32 i;
    for (i = 0; i < 0x80; i++) {
        if (id == lbl_803A4830[i].id && lbl_803A4830[i].obj != 0) {
            fn_80186808(lbl_803A4830[i].obj->handle);
            return;
        }
    }
}
#pragma opt_common_subs reset
/* Eslabon de las listas de lbl_803A44F0; item == 1 marca el final. */
struct TcgListLink {
    s8 *item;
    u8 pad_4[0x4];
    TcgListLink *next;
};
struct TcgListBucket {
    u8 pad_0[0x8];
    TcgListLink *head;
};
extern TcgListBucket lbl_803A44F0[5];

/* Libera los elementos de la lista kind (todas si kind < 0). */
void fn_8012F6F4(s32 kind) {
    s32 i;
    s32 end;
    TcgListLink *link;
    s8 *item;
    if (kind < 0) {
        i = 0;
        end = 5;
    } else {
        i = kind;
        end = kind + 1;
    }
    for (; i < end; i++) {
        link = lbl_803A44F0[i].head;
        while ((item = link->item) != (s8 *) 1) {
            link = link->next;
            fn_8012F678(item, 3);
        }
    }
}

/* Actualiza todos los elementos y libera los que terminan. */
void fn_8012F99C(s32 arg0, s32 arg1) {
    s8 *item;
    TcgListLink *link;
    s32 i;
    for (i = 0; i < 5; i++) {
        link = lbl_803A44F0[i].head;
        while ((item = link->item) != (s8 *) 1) {
            link = link->next;
            lbl_8049D6E8 = (s32 *) item;
            if (!fn_8012F3A8(item + 0xC, arg1, 0)) {
                fn_8012F678(item, 1);
            }
        }
    }
}
/* Clave de animacion del emisor (0x1C). */
struct TcgEffectKey {
    u32 flags;
    f32 value;
    u8 pad_8[0x14];
};
/* Parametros del emisor de un elemento de la lista (solo los campos usados aqui). */
struct TcgEffectParams {
    u32 flags;
    u8 pad_4[0x68];
    f32 posX[2];
    u8 pad_74[0x24];
    f32 posY[2];
    u8 pad_A0[0x24];
    f32 posZ[2];
    u8 pad_CC[0x24];
    f32 dirX[2];
    u8 pad_F8[0x18];
    f32 dirY[2];
    u8 pad_118[0x18];
    f32 dirZ[2];
    TcgEffectKey keys[3];
};
struct TcgEffect {
    TcgEffectParams *params;
};
/* Elemento de las listas de lbl_803A44F0. */
struct TcgListElem {
    s32 res;
    s32 list;
    s32 index;
    u8 pad_C[0x28];
    s32 unk_34;
    TcgEffect *effect;
    u8 pad_3C[0x4];
    u8 link[0xC];
    s32 unk_4C;
    s32 unk_50;
    s32 unk_54;
};
__declspec(section ".sdata2") extern const f32 lbl_804A0A80;
void *fn_80019D70(void *pool);
void fn_8001D9A4(void *obj, void *link, void *list);
void fn_8012F29C(TcgListElem *elem, s32 arg1, s32 arg2, s32 arg3);
void fn_801276E4(TcgEffect *effect);
void fn_80153C98(s32 arg0);

/* Crea un elemento de la lista list con el recurso res y lo inicializa. */
TcgListElem *fn_8012F7F8(s32 res, s32 list, s32 index) {
    TcgListElem *elem = (TcgListElem *) fn_80019D70((void *) lbl_8049D6E0);
    s8 *data;
    if (elem != 0) {
        data = fn_8012F15C(res);
        fn_8001D9A4(elem, elem->link, &lbl_803A44F0[list]);
        elem->res = res;
        elem->list = list;
        elem->index = index;
        elem->unk_50 = -1;
        elem->unk_4C = 0;
        elem->unk_54 = 0;
        fn_8012F29C(elem, *(s32 *) (data + 0x1C), 0, ((s32 *) lbl_803A4530[res].unk_8)[index]);
        fn_801276E4(elem->effect);
        fn_80153C98(elem->unk_34);
    }
    return elem;
}

/* Crea un elemento y fija la posicion y direccion de su emisor. */
TcgListElem *fn_8012F8CC(s32 res, s32 list, s32 index, Vec *pos, s32 arg4, Vec *dir) {
    TcgListElem *elem = fn_8012F7F8(res, list, index);
    TcgEffectParams *params;
    if (elem != 0) {
        params = elem->effect->params;
        params->posX[0] = params->posX[1] = pos->x;
        params->posY[0] = params->posY[1] = pos->y;
        params->posZ[0] = params->posZ[1] = pos->z;
        params->dirX[0] = params->dirX[1] = dir->x;
        params->dirY[0] = params->dirY[1] = dir->y;
        params->dirZ[0] = params->dirZ[1] = dir->z;
        params->keys[0].value = lbl_804A0A80;
        params->keys[1].value = lbl_804A0A80;
        params->keys[2].value = lbl_804A0A80;
        params->flags |= 0x402;
        params->keys[0].flags |= 0x80000000;
        params->keys[1].flags |= 0x80000000;
        params->keys[2].flags |= 0x80000000;
    }
    return elem;
}
#pragma dont_inline reset
} // extern "C"

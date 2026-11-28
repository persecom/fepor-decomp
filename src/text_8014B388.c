/* Functions from 0x8014A370 to 0x8014E350, found by decomp-toolkit. */
#include "common.h"

extern s32 lbl_80367B00;
extern s32 lbl_80367B04;
extern u8 lbl_80367B0E;
extern u8 lbl_80367B44;

typedef struct { u8 a; u8 b; } Entry;
typedef struct { u8 pad[0x544]; s8 count; Entry entries[256]; } Obj;
extern u8 lbl_80367B08;
extern u8 lbl_80367B09;
extern u8 lbl_80367B0A;
extern u8 lbl_80367B0B;
extern u16 lbl_80292F60[];
extern const f32 lbl_8036A7D0;
extern const f32 lbl_8036A7D4;
extern const f32 lbl_8036A7D8;
extern const f32 lbl_8036A7DC;
extern const f32 lbl_8036A7E0;
extern f64 lbl_8036A7E8;
extern u8 lbl_80367B0C;
extern u8 lbl_80367B0D;

void Heap_FreeRaw(s32);
s32 Heap_AllocRaw(s32);
void *Archive_Load(void *);
void Ui_CreateMenu(void *, s32, s32);
#pragma opt_strength_reduction off

extern s32 lbl_80367B00;
extern u8 lbl_80367B0D;

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

extern u16 *g_AccessoryArray;

void Stream_Write(void *, s32, void *);
void Stream_WriteU8(void *, u8);
void Stream_WriteS32(void *, s32);
void Stream_WriteU16(void *, u16);
void Stream_WriteS64(void *, s32, s32);
void fn_80105A30(void *, void *);
void fn_80014F94(void *, void *);
void fn_80199B88(void *, void *);
void fn_800BDAF8(void *, void *);
void Stream_WriteStr(void *, s32, void *);
void Stream_WritePad(void *, s32, u8);
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
extern u16 lbl_80367B68;

void strcpy(s32, u32);

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#include "common.h"
extern f32 lbl_8036A7F0;
extern M2C_UNK gBattleMap;
extern s32 lbl_80367B00;
extern s32 lbl_80367B04;
extern u8 lbl_80367B0D;

void Ui_PlaySeCue(s32, s32); /* extern */
#include "global.h"

extern void* fn_80019F04();
#include "common.h"
extern u8 gUnitLists[];
extern u8 gUnits[];
#include "common.h"
#include "ef.h"
#include "global.h"

extern u8 gBattleState[];
extern u8 lbl_80277060[];
extern u8 gMapObjEventList[];
#include "global.h"
extern u8 gBattleState[];

#pragma cplusplus on

#pragma cplusplus reset

/* Draw the sound-menu Distance row: item label plus signed %+6d value. */

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma optimization_level 3
#pragma global_optimizer off
#pragma opt_common_subs off
#pragma use_lmw_stmw off

void fn_8014B388(u8 *color, u8 *str, f32 x, f32 y, f32 z) {
    void fn_80222644(void *, void *, s32, s32, s32, s32, s32, s32);
    void GXInitTexObjLOD(void *, s32, s32, s32, s32, s32, f32, f32, f32);
    void fn_80222C50(void *, s32);
    void PSMTXScale(void *, f32, f32, f32);
    void fn_80224E50(void *, s32, s32);
    void fn_802201A8(s32, s32, s32, s32, s32, s32);
    void GXSetNumChans(s32);
    void GXSetNumTexGens(s32, s32);
    void GXSetTevOrder(s32, s32, s32, s32);
    void fn_802245D8(s32, s32, s32, s32);
    void GXBegin(s32, s32, s32);
    extern u16 lbl_80292F60[];
    extern const f32 lbl_8036A7D0;
    extern const f32 lbl_8036A7D4;
    extern const f32 lbl_8036A7D8;
    extern const f32 lbl_8036A7DC;
    extern const f32 lbl_8036A7E0;
    extern f64 lbl_8036A7E8;
    u8 texObj[0x20];
    f32 mtx[3][4];
    f32 step;
    f32 y2;
    f32 y3;
    f32 y4;
    f32 y1;
    s32 col;
    s32 row;
    u8 ch_u;
    u8 a;
    u8 r;
    u8 g;
    u8 b;
    f32 one;

    fn_80222644(texObj, lbl_80292F60, 0x80, 0x20, 0, 0, 0, 0);
    GXInitTexObjLOD(texObj, 0, 0, 0, 0, 0, lbl_8036A7D0, lbl_8036A7D0, lbl_8036A7D0);
    fn_80222C50(texObj, 0);
    PSMTXScale(mtx, lbl_8036A7D4, lbl_8036A7D8, lbl_8036A7DC);
    fn_80224E50(mtx, 0x1E, 1);
    fn_802201A8(0, 1, 4, 0x1E, 0, 0x7D);
    GXSetNumChans(1);
    GXSetNumTexGens(0, 0);
    GXSetTevOrder(0, 0, 0, 4);
    one = lbl_8036A7DC;
    step = lbl_8036A7E0;
    y3 = step + (y - one);
    y1 = one + y;
    y2 = step + y;
    y4 = step + y1;
    goto check;
loop:
    if ((s8)ch_u > 0x20 && (s8)ch_u < 0x80) {
        s32 idx = (s8)ch_u - 0x20;
        col = idx & 0xF;
        row = idx / 16;
        row *= 8;
        if (row >= 0x20) {
            row -= 0x10;
        }
        fn_802245D8(1, 4, 5, 0);
        GXBegin(0x80, 0, 0x14);
        a = color[3];
        {
            f32 x0 = x - lbl_8036A7DC;
            *(volatile f32 *)0xCC008000 = x0;
            *(volatile f32 *)0xCC008000 = y;
            *(volatile f32 *)0xCC008000 = z;
            *(volatile u8 *)0xCC008000 = 0;
            *(volatile u8 *)0xCC008000 = 0;
            *(volatile u8 *)0xCC008000 = 0;
            *(volatile u8 *)0xCC008000 = a;
            *(volatile f32 *)0xCC008000 = (f32)(col << 3);
            *(volatile f32 *)0xCC008000 = (f32)row;
            {
                f32 x1 = lbl_8036A7E0 + x0;
                *(volatile f32 *)0xCC008000 = x1;
                *(volatile f32 *)0xCC008000 = y;
                *(volatile f32 *)0xCC008000 = z;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = a;
                *(volatile f32 *)0xCC008000 = (f32)((col << 3) + 8);
                *(volatile f32 *)0xCC008000 = (f32)row;
                *(volatile f32 *)0xCC008000 = x1;
                *(volatile f32 *)0xCC008000 = y2;
                *(volatile f32 *)0xCC008000 = z;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = a;
                *(volatile f32 *)0xCC008000 = (f32)((col << 3) + 8);
                *(volatile f32 *)0xCC008000 = (f32)(row + 8);
                *(volatile f32 *)0xCC008000 = x0;
                *(volatile f32 *)0xCC008000 = y2;
                *(volatile f32 *)0xCC008000 = z;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = a;
                *(volatile f32 *)0xCC008000 = (f32)(col << 3);
                *(volatile f32 *)0xCC008000 = (f32)(row + 8);
            }
            {
                f32 x2 = lbl_8036A7DC + x;
                f32 x3 = lbl_8036A7E0 + x2;
                *(volatile f32 *)0xCC008000 = x2;
                *(volatile f32 *)0xCC008000 = y;
                *(volatile f32 *)0xCC008000 = z;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = a;
                *(volatile f32 *)0xCC008000 = (f32)(col << 3);
                *(volatile f32 *)0xCC008000 = (f32)row;
                *(volatile f32 *)0xCC008000 = x3;
                *(volatile f32 *)0xCC008000 = y;
                *(volatile f32 *)0xCC008000 = z;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = a;
                *(volatile f32 *)0xCC008000 = (f32)((col << 3) + 8);
                *(volatile f32 *)0xCC008000 = (f32)row;
                *(volatile f32 *)0xCC008000 = x3;
                *(volatile f32 *)0xCC008000 = y2;
                *(volatile f32 *)0xCC008000 = z;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = a;
                *(volatile f32 *)0xCC008000 = (f32)((col << 3) + 8);
                *(volatile f32 *)0xCC008000 = (f32)(row + 8);
                *(volatile f32 *)0xCC008000 = x2;
                *(volatile f32 *)0xCC008000 = y2;
                *(volatile f32 *)0xCC008000 = z;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = a;
                *(volatile f32 *)0xCC008000 = (f32)(col << 3);
                *(volatile f32 *)0xCC008000 = (f32)(row + 8);
            }
            {
                f32 yLo = y - lbl_8036A7DC;
                f32 xr = lbl_8036A7E0 + x;
                *(volatile f32 *)0xCC008000 = x;
                *(volatile f32 *)0xCC008000 = yLo;
                *(volatile f32 *)0xCC008000 = z;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = a;
                *(volatile f32 *)0xCC008000 = (f32)(col << 3);
                *(volatile f32 *)0xCC008000 = (f32)row;
                *(volatile f32 *)0xCC008000 = xr;
                *(volatile f32 *)0xCC008000 = yLo;
                *(volatile f32 *)0xCC008000 = z;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = a;
                *(volatile f32 *)0xCC008000 = (f32)((col << 3) + 8);
                *(volatile f32 *)0xCC008000 = (f32)row;
                *(volatile f32 *)0xCC008000 = xr;
                *(volatile f32 *)0xCC008000 = y3;
                *(volatile f32 *)0xCC008000 = z;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = a;
                *(volatile f32 *)0xCC008000 = (f32)((col << 3) + 8);
                *(volatile f32 *)0xCC008000 = (f32)(row + 8);
                *(volatile f32 *)0xCC008000 = x;
                *(volatile f32 *)0xCC008000 = y3;
                *(volatile f32 *)0xCC008000 = z;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = a;
                *(volatile f32 *)0xCC008000 = (f32)(col << 3);
                *(volatile f32 *)0xCC008000 = (f32)(row + 8);
                *(volatile f32 *)0xCC008000 = x;
                *(volatile f32 *)0xCC008000 = y1;
                *(volatile f32 *)0xCC008000 = z;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = a;
                *(volatile f32 *)0xCC008000 = (f32)(col << 3);
                *(volatile f32 *)0xCC008000 = (f32)row;
                *(volatile f32 *)0xCC008000 = xr;
                *(volatile f32 *)0xCC008000 = y1;
                *(volatile f32 *)0xCC008000 = z;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = a;
                *(volatile f32 *)0xCC008000 = (f32)((col << 3) + 8);
                *(volatile f32 *)0xCC008000 = (f32)row;
                *(volatile f32 *)0xCC008000 = xr;
                *(volatile f32 *)0xCC008000 = y4;
                *(volatile f32 *)0xCC008000 = z;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = a;
                *(volatile f32 *)0xCC008000 = (f32)((col << 3) + 8);
                *(volatile f32 *)0xCC008000 = (f32)(row + 8);
                *(volatile f32 *)0xCC008000 = x;
                *(volatile f32 *)0xCC008000 = y4;
                *(volatile f32 *)0xCC008000 = z;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = 0;
                *(volatile u8 *)0xCC008000 = a;
                *(volatile f32 *)0xCC008000 = (f32)(col << 3);
                *(volatile f32 *)0xCC008000 = (f32)(row + 8);
                r = color[0];
                g = color[1];
                b = color[2];
                *(volatile f32 *)0xCC008000 = x;
                *(volatile f32 *)0xCC008000 = y;
                *(volatile f32 *)0xCC008000 = z;
                *(volatile u8 *)0xCC008000 = r;
                *(volatile u8 *)0xCC008000 = g;
                *(volatile u8 *)0xCC008000 = b;
                *(volatile u8 *)0xCC008000 = a;
                *(volatile f32 *)0xCC008000 = (f32)(col << 3);
                *(volatile f32 *)0xCC008000 = (f32)row;
                *(volatile f32 *)0xCC008000 = xr;
                *(volatile f32 *)0xCC008000 = y;
                *(volatile f32 *)0xCC008000 = z;
                *(volatile u8 *)0xCC008000 = r;
                *(volatile u8 *)0xCC008000 = g;
                *(volatile u8 *)0xCC008000 = b;
                *(volatile u8 *)0xCC008000 = a;
                *(volatile f32 *)0xCC008000 = (f32)((col << 3) + 8);
                *(volatile f32 *)0xCC008000 = (f32)row;
                *(volatile f32 *)0xCC008000 = xr;
                *(volatile f32 *)0xCC008000 = y2;
                *(volatile f32 *)0xCC008000 = z;
                *(volatile u8 *)0xCC008000 = r;
                *(volatile u8 *)0xCC008000 = g;
                *(volatile u8 *)0xCC008000 = b;
                *(volatile u8 *)0xCC008000 = a;
                *(volatile f32 *)0xCC008000 = (f32)((col << 3) + 8);
                *(volatile f32 *)0xCC008000 = (f32)(row + 8);
                *(volatile f32 *)0xCC008000 = x;
                *(volatile f32 *)0xCC008000 = y2;
                *(volatile f32 *)0xCC008000 = z;
                *(volatile u8 *)0xCC008000 = r;
                *(volatile u8 *)0xCC008000 = g;
                *(volatile u8 *)0xCC008000 = b;
                *(volatile u8 *)0xCC008000 = a;
                *(volatile f32 *)0xCC008000 = (f32)(col << 3);
                *(volatile f32 *)0xCC008000 = (f32)(row + 8);
            }
        }
    }
    x += step;
    str++;
check:
    ch_u = *str;
    if ((s8)ch_u != 0) {
        goto loop;
    }
}
#pragma pop
void fn_8014BB58(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    M2C_UNK Prim2D_SetText(s32);
    M2C_UNK Prim2D_SetColorPacked(s32 *);
    M2C_UNK Prim2D_SetPos(f32, f32);
    M2C_UNK Prim2D_EndPrim();
    M2C_UNK Prim2D_AddPrim(M2C_UNK);
    M2C_UNK Prim2D_SetTex(M2C_UNK, M2C_UNK);
    M2C_UNK Prim2D_PrepareTex();
    M2C_UNK Prim2D_Begin();
    s32 sp8;

    Prim2D_Begin();
    Prim2D_SetTex(0, 0x23);
    Prim2D_PrepareTex();
    Prim2D_AddPrim(0xA);
    Prim2D_SetPos((f32) arg0, (f32) arg1);
    sp8 = *arg2;
    Prim2D_SetColorPacked(&sp8);
    Prim2D_SetText(arg3);
    Prim2D_EndPrim();
}


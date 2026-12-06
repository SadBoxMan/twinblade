#include "common.h"
#include "gte.h"
#include "game.h"
#define AF(p, T, off) (*(T *)((u8 *)(p) + (off)))

void UnusedBE9C(void) {
}

void UnusedBEA4(void) {
}

void UnusedBEAC(void) {
}

void UnusedBEB4(void) {
}

typedef struct { s16 x, y, z, pad; } SV8;
typedef struct { s16 v[6]; } S12;
extern void (*D_sc07_007_801882B8[])();
extern void (*D_sc07_007_80186990[])();
extern s32 FadeStep();
extern void (*D_sc07_007_80186998[])();
extern void (*D_sc07_007_801869A4[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
extern u8 D_sc07_007_801869B0;
extern void StartPlayerActionScript();
extern u8 D_sc07_007_801869BC;
extern void EndSceneCameraUpdate();
extern void (*D_sc07_007_801869E0[])();
extern void (*D_sc07_007_801886E8[])();
extern void RunImageMoveList();
extern void (*D_sc07_007_801886FC[])();
extern void (*D_sc07_007_801A359C[])();
extern void (*D_sc07_007_801A35AC[])();



extern void StartFade();
extern s32 PlaySoundId();
extern void ClearTimeChime();
extern void func_800D0C48();

extern u8 g_Camera;
extern s32 g_CameraProjTarget;
extern s32 g_CameraDistTarget;
extern s16 g_CameraAngleTarget;
extern s16 D_8012696A;
extern s16 D_8012696C;
extern s16 g_CameraOfsTarget;
extern s16 D_80126978;
extern s16 D_8012697A;
extern s32 D_sc07_007_801C7800;
extern s32 D_sc07_007_801C7804;
extern void SetCameraUpdate();
extern void SnapCamera();
extern u8 D_sc07_007_80186A10;
extern u8 D_sc07_007_80186A18;
extern void EndSceneCameraSetBackdropScroll();
extern void EndSceneCameraEaseView();
extern s32 ZeroFill();

extern void EndSceneTaskShot3PanCamera();
extern u8 D_sc07_007_80187E48;

extern void (*D_sc07_007_80188554[])();
extern s32 EndSceneGetStep();
extern void DespawnActor();
extern u8 D_sc07_007_80187C98;
extern u8 D_sc07_007_801A9B78;
extern s32 ClearScriptSignals();
extern s32 AllocActorModel();
extern void InitModel();
extern s32 SetScriptIfNew();
extern void func_80143994();
extern void EndSceneFocusOnActor();
extern void SetMoverTimer();
extern void NextState();
extern u8 D_sc07_007_801888BC;
extern s32 TickTimer();
extern void EndSceneCameraShot1();
extern void EndSceneSetStep();
extern void EndSceneOpenMessage();
extern u8 D_sc07_007_80186EA0;
extern u8 D_sc07_007_80187C80;
extern s32 TakeSignalSetScript();
extern void EndSceneFocusNearActor();
extern u8 D_sc07_007_80186DB0;
extern u8 D_sc07_007_80188C4C;
extern u8 D_sc07_007_80186F98;
extern s32 EndSceneMessageDone();
extern s32 EndSceneFocusOnActorRate();
extern u8 D_sc07_007_80187020;
extern u8 D_sc07_007_80187D18;
extern void EndSceneFaceActor();
extern void (*D_sc07_007_801885B8[])();
extern u8 D_sc07_007_80187088;
extern u8 D_sc07_007_801AFCBC;
extern void SpawnShadow();

extern u8 D_sc07_007_80187440;
extern u8 D_sc07_007_80187EE0;
extern u8 D_sc07_007_801874E8;
extern s32 SetScriptOnSignal();
extern u8 D_sc07_007_80188B18;
extern u8 D_sc07_007_80187F30;
extern u8 D_sc07_007_80187E80;
extern void (*D_sc07_007_80188604[])();
extern u8 D_sc07_007_80187610;
extern u8 D_sc07_007_801B5C84;
extern u8 D_sc07_007_801877C8;
extern u8 D_sc07_007_80187858;
extern u8 D_sc07_007_801878B8;
extern u8 D_sc07_007_80188030;
extern u8 D_sc07_007_80188008;
extern u8 D_sc07_007_80188B5C;
extern u8 D_sc07_007_80187F68;
extern s32 EndSceneHeadMarker();
extern u8 D_sc07_007_80187740;
extern u8 D_sc07_007_80188C00;
extern u8 D_sc07_007_801B54FC;
extern u8 D_sc07_007_801B5CB0;
extern u8 D_sc07_007_801B6438;
extern void MimeRebuild();
extern u8 D_sc07_007_801876B8;
extern u8 D_sc07_007_80188E4C;
extern void EndSceneCameraShot6();
extern void (*D_sc07_007_80188654[])();
extern u8 D_sc07_007_80188098;
extern u8 D_sc07_007_801BA63C;
extern u8 D_sc07_007_80187AE8;
extern s32 EndSceneTurnToHeading();
extern u8 D_sc07_007_80187B90;

extern u8 D_sc07_007_80188CA4;
extern void SpawnActor();
extern s32 EndSceneWalkToMark();
extern s32 TakeScriptSignal();
extern void (*D_sc07_007_801886A4[])();
extern u8 D_sc07_007_801880A8;
extern u8 D_sc07_007_801C1E00;
extern void PartHide();
extern void EndSceneCameraShot();
extern s32 TurnStep();
extern u8 D_sc07_007_801C4C44;
extern s32 EndStewardPropFaceParent();
extern s32 D_sc07_007_801C7A08;
extern s32 D_sc07_007_801C79CC;
extern void PosToSVec();
extern s32 ProjectPoint();
extern s32 OpenMessageEx();
extern s32 SetFlag();
extern s32 GetFlag();
extern s32 SpawnHeadMarker();
extern s32 EndSceneSetCameraPoint();
extern u8 D_sc07_007_801886F0;
extern s32 AllocActorSprite();
extern void InitSpriteKind0();
extern void LoadEndingBgmData();
extern void DrawScreenQuadF4();
extern s8 D_800B9A11;
extern s16 D_800B9AAC;
extern s16 D_800B9B00;
extern s16 D_801270C0;
extern void SetPropsActive();
extern void StartSeqPlayer();
extern void FreezeClockTint();
extern s32 D_800B9A18;
extern u8 D_sc07_007_80186940;
extern s32 EndSlidesStep();
extern void SetScreenMode2();
extern void func_800D1724();
extern s32 D_sc07_007_801C7870;
extern s32 D_sc07_007_801C7994[];
extern void (*D_sc07_007_801882C4[])();
extern void (*D_sc07_007_801882CC[])();
extern void (*D_sc07_007_801882D4[])();
extern void (*D_sc07_007_801882DC[])();
extern void (*D_sc07_007_801882E4[])();
extern void (*D_sc07_007_801882EC[])();
extern void (*D_sc07_007_801882F4[])();
extern void (*D_sc07_007_801882FC[])();
extern void (*D_sc07_007_80188544[])();
extern u8 g_ArchiveFileLoc;
extern s16 D_sc07_007_801887C4[];
extern s32 RequestLoad();
extern void NextPlayerActionHandler();
extern void BumpSub2Copy();
extern s32 Ending2ActionStep_1_1();
extern u8 D_sc07_007_801A35A4;
extern void SetActionTimer();
extern s32 StepTowardSpeed();
extern s32 TickActionTimer();
extern void TakeActionArgs();
extern void Ending2ActionStep_2_1();
extern u8 D_sc07_007_801A3198;
extern void SetPlayerMotion();
extern u8 D_sc07_007_801A31B8;
extern u8 D_sc07_007_801A3228;
extern u8 D_sc07_007_801A325C;
extern u8 D_sc07_007_801A3300;
extern u8 D_sc07_007_801A333C;
extern u8 D_sc07_007_801A3394;
extern u8 D_sc07_007_801A3424;
extern u8 D_sc07_007_801A34B8;
extern void SetPlayerActionScriptPass();

extern s32 FindActorByKind();
extern s32 D_sc07_007_801C7868;
extern s32 D_sc07_007_801C786C;
extern s32 g_ActionArgs;

extern u8 D_sc07_007_80188150;

extern u8 D_sc07_007_80186B50;
extern u8 D_sc07_007_80187E28;
extern s32 RunImagesOnSignal();
extern u8 D_sc07_007_80187240;
extern u8 D_sc07_007_80187C88;
s32 EndSceneFocusOnPointRate(StageActor *arg0, s32 arg1, s32 arg2);
extern u8 D_sc07_007_80187BD8;

extern s8 D_80078EC6;
extern void SetProgress();
extern void RequestClearSave();


extern void *g_ActiveCamera;
extern u8 D_sc07_007_80186C38;
extern u8 D_sc07_007_80187CA8;
extern u8 D_sc07_007_80187D88;
extern u8 D_sc07_007_80187DA8;
extern u8 D_sc07_007_80187E08;
extern s32 GetScriptSignal();
extern s32 TakeSignalRunImages();

typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
extern u8 *g_PrimNext;
extern u16 D_800B9A02[];
extern u32 g_WorldOtTable[2][0x1000];

void DrawRoomMeshC(u8 *obj) {
    s32 tmp[3];
    SV8 box[8];
    SV8 scr[8];
    MtxDCM ls;
    GteDCM g;
    s32 zlim;
    s32 i;
    s32 n;
    u8 *pk;
    u32 *ot;
    u8 *hdr;
    u8 *verts;
    ChunkDCM *c;
    u32 *poly;
    u32 nf;
    u32 j;
    u32 w;
    u32 x, y;
    s32 hi, lo, hi2, lo2, h, l;
    s16 xh, xl, yh, yl;
    s32 a, b;
    s32 type;
    u8 *d;
    u8 *d3;
    u32 w2;
    u32 *t;

    zlim = ReadGeomScreen() + AF(obj, s32, 0x64);
    GsGetLs(obj + 0x10, &ls);
    GsSetLsMatrix(&ls);
    pk = g_PrimNext;
    ot = g_WorldOtTable[D_800B9A02[0]];
    c = AF(obj, ChunkDCM *, 0xC);
    hdr = AF(obj, u8 *, 8);
    n = AF(hdr, s32, 8);
    verts = AF(hdr, u8 *, 0x10);
    for (i = 0; i < n; i++, c++) {
        y = c->y;
        xl = c->x;
        xh = c->x >> 16;
        yl = y;
        yh = y >> 16;
        x = c->z;
        y = x >> 16;
        box[0].x = xl; box[0].y = yl;
        box[1].x = xh; box[1].y = yl;
        box[2].x = xl; box[2].y = yl;
        box[3].x = xh; box[3].y = yl;
        box[4].x = xl; box[4].y = yh;
        box[5].x = xh; box[5].y = yh;
        box[6].x = xl; box[6].y = yh;
        box[7].x = xh; box[7].y = yh;
        box[0].z = x;
        box[1].z = x;
        box[4].z = x;
        box[5].z = x;
        box[2].z = y;
        box[3].z = y;
        box[6].z = y;
        box[7].z = y;
        gte_ldv3c(&box[0]);
        gte_rtpt();
        gte_stsxy3(&scr[0], &scr[1], &scr[2]);
        gte_ldv0(&box[3]);
        gte_rtps();
        gte_stsxy(&scr[3]);
        gte_ldv3c(&box[4]);
        gte_rtpt();
        gte_stsxy3(&scr[4], &scr[5], &scr[6]);
        gte_ldv0(&box[7]);
        gte_rtps();
        gte_stsxy(&scr[7]);
        gte_stszotz(&g.zbox);
        if (g.zbox > zlim) continue;

        if (scr[0].x > scr[1].x) { hi = scr[0].x; lo = scr[1].x; } else { lo = scr[0].x; hi = scr[1].x; }
        if (scr[2].x > hi) hi = scr[2].x; else if (scr[2].x < lo) lo = scr[2].x;
        if (scr[3].x > hi) hi = scr[3].x; else if (scr[3].x < lo) lo = scr[3].x;
        if (scr[4].x > scr[5].x) { hi2 = scr[4].x; lo2 = scr[5].x; } else { lo2 = scr[4].x; hi2 = scr[5].x; }
        if (scr[6].x > hi2) hi2 = scr[6].x; else if (scr[6].x < lo2) lo2 = scr[6].x;
        if (scr[7].x > hi2) hi2 = scr[7].x; else if (scr[7].x < lo2) lo2 = scr[7].x;
        l = lo; if (lo2 < l) l = lo2;
        h = hi; if (h < hi2) h = hi2;
        if ((s16)h < -160 || (s16)l > 160) continue;

        if (scr[0].y > scr[1].y) { hi = scr[0].y; lo = scr[1].y; } else { lo = scr[0].y; hi = scr[1].y; }
        if (scr[2].y > hi) hi = scr[2].y; else if (scr[2].y < lo) lo = scr[2].y;
        if (scr[3].y > hi) hi = scr[3].y; else if (scr[3].y < lo) lo = scr[3].y;
        if (scr[4].y > scr[5].y) { hi2 = scr[4].y; lo2 = scr[5].y; } else { lo2 = scr[4].y; hi2 = scr[5].y; }
        if (scr[6].y > hi2) hi2 = scr[6].y; else if (scr[6].y < lo2) lo2 = scr[6].y;
        if (scr[7].y > hi2) hi2 = scr[7].y; else if (scr[7].y < lo2) lo2 = scr[7].y;
        l = lo; if (lo2 < l) l = lo2;
        h = hi; if (h < hi2) h = hi2;
        if ((s16)h < -120 || (s16)l > 120) continue;

        poly = c->poly;
        nf = c->n;
        for (j = 0; j < nf; j++, poly += 3) {
            w = poly[1];
            a = (s32)(verts + (w & 0xFFFF));
            b = (s32)(verts + (w >> 16));
            w = poly[2];
            d3 = verts + (w & 0xFFFF);
            w >>= 16;
            gte_ldv3(a, b, d3);
            gte_rtpt();
            gte_stflg(&g.flag);
            if (g.flag & 0x7F85E000) continue;
            gte_nclip();
            type = w & 7;
            d = verts + (w & 0xFFF8);
            gte_stopz(&g.z);
            if (g.z <= 0) continue;
            switch (type) {
            case 4:
            case 5:
            { u32 *otp; s16 p0, p1, p2, q0, q1, q2; s32 m, m2;
                gte_stsxy3_f3(pk);
                gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                p0 = AF(pk, s16, 8); p1 = AF(pk, s16, 0xC);
                if (p0 > p1) { xh = p0; xl = p1; } else { xl = p0; xh = p1; }
                p2 = AF(pk, s16, 0x10);
                if (p2 > xh) xh = p2; else if (p2 < xl) xl = p2;
                if (xh < -160 || xl > 160) continue;
                q0 = AF(pk, s16, 0xA); q1 = AF(pk, s16, 0xE);
                if (q0 > q1) { yh = q0; yl = q1; } else { yl = q0; yh = q1; }
                q2 = AF(pk, s16, 0x12);
                if (q2 > yh) yh = q2; else if (q2 < yl) yl = q2;
                if (yh < -120 || yl > 120) continue;
                if (g.sz0 > g.sz1) { m = g.sz0; if (m < g.sz2) m = g.sz2; } else { m = g.sz1; if (m < g.sz2) m = g.sz2; }
                g.z = m;
                if (type != 4) g.z = m + 0x200;
                AF(pk, u32, 4) = poly[0];
                otp = (u32 *)(((g.z >> 2) << 2) + (u32)ot);
                *(u32 *)pk = (*otp & 0xFFFFFF) | 0x4000000;
                *otp = (*otp & 0xFF000000) | ((u32)pk & 0xFFFFFF);
                pk += 0x14;
                break;
            }
            case 6:
            case 7:
            { u32 *otp; s16 p0, p1, p2, q0, q1, q2; s32 m, m2;
                gte_stsxy3_ft3(pk);
                gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                p0 = AF(pk, s16, 8); p1 = AF(pk, s16, 0x10);
                if (p0 > p1) { xh = p0; xl = p1; } else { xl = p0; xh = p1; }
                p2 = AF(pk, s16, 0x18);
                if (p2 > xh) xh = p2; else if (p2 < xl) xl = p2;
                if (xh < -160 || xl > 160) continue;
                q0 = AF(pk, s16, 0xA); q1 = AF(pk, s16, 0x12);
                if (q0 > q1) { yh = q0; yl = q1; } else { yl = q0; yh = q1; }
                q2 = AF(pk, s16, 0x1A);
                if (q2 > yh) yh = q2; else if (q2 < yl) yl = q2;
                if (yh < -120 || yl > 120) continue;
                if (g.sz0 > g.sz1) { m = g.sz0; if (m < g.sz2) m = g.sz2; } else { m = g.sz1; if (m < g.sz2) m = g.sz2; }
                g.z = m;
                if (type == 7) g.z = m + 0x200;
                t = (u32 *)poly[0];
                AF(pk, u32, 4) = t[0];
                AF(pk, u32, 0xC) = t[1];
                AF(pk, u32, 0x14) = t[2];
                AF(pk, u16, 0x1C) = t[3];
                otp = (u32 *)(((g.z >> 2) << 2) + (u32)ot);
                *(u32 *)pk = (*otp & 0xFFFFFF) | 0x7000000;
                *otp = (*otp & 0xFF000000) | ((u32)pk & 0xFFFFFF);
                pk += 0x20;
                break;
            }
            case 0:
            case 1:
            { u32 *otp; s16 p0, p1, p2, p3, q0, q1, q2, q3; s32 za, zb, zc;
                gte_stsxy3_f4(pk);
                gte_ldv0(d);
                gte_rtps();
                p0 = AF(pk, s16, 8); p1 = AF(pk, s16, 0xC);
                if (p0 > p1) { xh = p0; xl = p1; } else { xl = p0; xh = p1; }
                p2 = AF(pk, s16, 0x10);
                if (p2 > xh) xh = p2; else if (p2 < xl) xl = p2;
                q0 = AF(pk, s16, 0xA); q1 = AF(pk, s16, 0xE);
                if (q0 > q1) { yh = q0; yl = q1; } else { yl = q0; yh = q1; }
                q2 = AF(pk, s16, 0x12);
                if (q2 > yh) yh = q2; else if (q2 < yl) yl = q2;
                gte_stflg(&g.flag);
                if (g.flag & 0x7F85E000) continue;
                gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                gte_stsxy(pk + 0x14);
                p3 = AF(pk, s16, 0x14);
                if (p3 < xl) xl = p3; else if (p3 > xh) xh = p3;
                if (xh < -160 || xl > 160) continue;
                q3 = AF(pk, s16, 0x16);
                if (q3 < yl) yl = q3; else if (q3 > yh) yh = q3;
                if (yh < -120 || yl > 120) continue;
                za = g.sz2; if (za < g.sz3) za = g.sz3;
                zb = g.sz0; if (zb < g.sz1) zb = g.sz1;
                zc = zb;
                if (zc < za) zc = za;
                g.z = zc;
                otp = (u32 *)(((zc >> 2) << 2) + (u32)ot);
                AF(pk, u32, 4) = poly[0];
                *(u32 *)pk = (*otp & 0xFFFFFF) | 0x5000000;
                *otp = (*otp & 0xFF000000) | ((u32)pk & 0xFFFFFF);
                pk += 0x18;
                break;
            }
            case 2:
            case 3:
            { u32 *otp; u32 tw; s16 p0, p1, p2, p3, q0, q1, q2, q3; s32 za, zb, zc;
                gte_stsxy3c(tmp);
                gte_ldv0(d);
                gte_rtps();
                p0 = AF(tmp, s16, 0); p1 = AF(tmp, s16, 4);
                if (p0 > p1) { xh = p0; xl = p1; } else { xl = p0; xh = p1; }
                p2 = AF(tmp, s16, 8);
                if (p2 > xh) xh = p2; else if (p2 < xl) xl = p2;
                q0 = AF(tmp, s16, 2); q1 = AF(tmp, s16, 6);
                if (q0 > q1) { yh = q0; yl = q1; } else { yl = q0; yh = q1; }
                q2 = AF(tmp, s16, 0xA);
                if (q2 > yh) yh = q2; else if (q2 < yl) yl = q2;
                gte_stflg(&g.flag);
                if (g.flag & 0x7F85E000) continue;
                gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                gte_stsxy(pk + 0x20);
                p3 = AF(pk, s16, 0x20);
                if (p3 < xl) xl = p3; else if (p3 > xh) xh = p3;
                if (xh < -160 || xl > 160) continue;
                q3 = AF(pk, s16, 0x22);
                if (q3 < yl) yl = q3; else if (q3 > yh) yh = q3;
                if (yh < -120 || yl > 120) continue;
                za = g.sz2; if (za < g.sz3) za = g.sz3;
                zb = g.sz0; if (zb < g.sz1) zb = g.sz1;
                if (zb < za) zb = za;
                g.z = zb;
                if (type == 3) g.z = zb + 0x200;
                AF(pk, s32, 8) = tmp[0];
                AF(pk, s32, 0x10) = tmp[1];
                AF(pk, s32, 0x18) = tmp[2];
                t = (u32 *)poly[0];
                AF(pk, u32, 4) = t[0];
                AF(pk, u32, 0xC) = t[1];
                AF(pk, u32, 0x14) = t[2];
                tw = t[3];
                AF(pk, u16, 0x1C) = tw;
                tw >>= 16;
                AF(pk, u16, 0x24) = tw;
                otp = (u32 *)(((g.z >> 2) << 2) + (u32)ot);
                *(u32 *)pk = (*otp & 0xFFFFFF) | 0x9000000;
                *otp = (*otp & 0xFF000000) | ((u32)pk & 0xFFFFFF);
                pk += 0x28;
                break;
            }
            }
        }
    }
    g_PrimNext = pk;
}

void RoomEntryTask(SceneTask *arg0) {
    D_sc07_007_80186990[arg0->unk15]();
}



typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
typedef struct { u8 r, g, b, cd; } CV;
typedef struct { s16 vx, vy, vz, pad; } SV;
typedef struct { u16 v[6]; } U12;
typedef struct { u16 x, y, z, pad; } UV4;
typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { s16 x, y, z, pad; } SV4;
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
typedef struct { s32 x, y, z, pad; } V4;
typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
typedef struct { u32 *ot; u8 pad[0x10]; } OtRef;
typedef struct { u8 b[0x14]; } Ot14;
typedef struct { unsigned addr : 24; unsigned len : 8; } PTag;
typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
typedef struct { s16 x, y, z, pad; } FeSv;
extern void EaseCameraAroundPoint();
extern s32 EaseValue();
extern s32 EaseAngle();
extern void LocalToWorld();

typedef struct { PTag tag; u32 tpage; u8 r0, g0, b0, code; s16 x0, y0; u8 u0, v0; u16 clut; s16 w, h; } SprtT;
extern SprtT D_sc07_007_801C78D4[][2];
extern SprtT D_sc07_007_801C7934[][2];

extern s32 D_sc07_007_801C79A0;
extern s32 D_sc07_007_801C79A4;
extern s32 D_sc07_007_801C799C;
extern s32 D_sc07_007_801C79AC;
extern s32 D_sc07_007_801C79B0;
extern V3 D_sc07_007_80188710[];
extern s32 EndSlidesFadeIn();
extern s32 EndSlidesFadeOut();
extern SprtT D_sc07_007_801C7874[][2];

extern u8 g_Lights;
extern s32 D_800A5E8C;
extern s32 D_800A5E90;
extern s32 D_800A5E9C;
extern s32 D_800A5EA0;
extern s32 D_800A5EAC;
extern s32 D_800A5EB0;
extern u8 D_sc07_007_80186964;
extern u8 D_sc07_007_80187C60;
extern s32 func_8002AE60();
extern s32 TestPadAll();
extern s32 func_800CF8B4();
extern s32 GetCameraHeading();
extern void RotateSVectorY();
extern void ApplyLight();


extern SV8 g_CameraFocus;
extern SV8 D_801274F8;
extern s32 ApproachValue();

extern u8 D_sc07_007_80187298;
extern u8 D_sc07_007_801C7808;
extern u8 D_sc07_007_801879C0;
extern u8 D_sc07_007_80187900;
extern u8 D_sc07_007_8018864C;

extern u8 D_801274F0;


void EndSceneCameraTrackTarget(Camera *a0, s16 *p);
s32 ClearScriptSignal(s32 arg0, s32 arg1);


extern void SetFlag12F();
extern void func_sc07_007_80182EBC(void);
s32 RoomEntryStep_0(SceneTask *o) {
    SetFlag12F();
    func_sc07_007_80182EBC();
    StartFade(0);
    o->unk15++;
    return 0;
}

s32 RoomEntryStep_1(void) {
    return (FadeStep(0) & 0xFFFF) != 0;
}

void RoomExitTask_1(SceneTask *arg0) {
    D_sc07_007_80186998[arg0->unk15]();
}

s32 RoomExitStep_1_0(SceneTask *arg0) {
    arg0->unk28 = 0xA;
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomExitStep_1_1(SceneTask *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk28 - 1;
    arg0->unk28 = temp_v0;
    if (temp_v0 == -1) {
        StartFade(4);
        arg0->unk15 = (u8) (arg0->unk15 + 1);
    }
    return 0;
}

s32 RoomExitStep_1_2(void) {
    return (FadeStep(4) & 0xFFFF) != 0;
}

void RoomExitTask_2(u8 *arg0) {
    D_sc07_007_801869A4[AF(arg0, u8, 0x15)]();
}

s32 RoomExitStep_2_0(u8 *arg0) {
    AF(arg0, s32, 0x28) = 0xA;
    AF(arg0, u8, 0x15) = (u8) (AF(arg0, u8, 0x15) + 1);
    return 0;
}

s32 RoomExitStep_2_1(u8 *arg0) {
    s32 temp_v0;

    temp_v0 = AF(arg0, s32, 0x28) - 1;
    AF(arg0, s32, 0x28) = temp_v0;
    if (temp_v0 == -1) {
        PlaySoundId(0x1C, 0);
        ClearTimeChime();
        PlaySoundId(0x1D, 0);
        func_800D0C48(1);
        StartFade(4);
        AF(arg0, u8, 0x15) = (u8) (AF(arg0, u8, 0x15) + 1);
    }
    return 0;
}

s32 RoomSetClearState(void) {
    if (FadeStep(4) & 0xFFFF) {
        SetScreenMode2(1);
        D_800B9A18 = 2;
        SetProgress(0x6A4);
        SetFlag(0x11D, 1);
        SetFlag(0x123, 1);
        D_80078EC6 = 1;
        RequestClearSave();
        return 1;
    }
    return 0;
}

void func_sc07_007_8017D064(void) {
    StartPlayerActionScript((s32) &D_sc07_007_801869B0, 0x01000000);
}

void func_sc07_007_8017D08C(void) {
    StartPlayerActionScript((s32) &D_sc07_007_801869BC, 0x01000000);
}

void RoomCameraInit(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x190;
    D_8012696A = 0x1C7;
    g_CameraAngleTarget = 0;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x40;
    D_8012697A = 0;
    SetCameraUpdate((s32) EndSceneCameraUpdate, 0);
    D_sc07_007_801C7804 = 0;
    D_sc07_007_801C7800 = 0;
    SnapCamera((s32) &g_Camera);
    EndSceneCameraUpdate((s32) &g_Camera);
}

void EndSceneCameraShot1(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x15E;
    D_8012696A = 0x155;
    g_CameraAngleTarget = 0;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x60;
    D_8012697A = 0;
    SetCameraUpdate((s32) EndSceneCameraUpdate, 1);
    SnapCamera((s32) &g_Camera);
    EndSceneCameraUpdate((s32) &g_Camera);
}

void EndSceneCameraShot2(arg0)
    s32 arg0;
{
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x15E;
    D_8012696A = 0x800;
    g_CameraAngleTarget = 0;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x60;
    D_8012697A = 0;
    SetCameraUpdate((s32) EndSceneCameraUpdate, 2);
    SnapCamera((s32) &g_Camera);
    EndSceneCameraUpdate((s32) &g_Camera);
}

extern u8 D_sc07_007_801869C0;
void EndSceneTaskShot3PanCamera(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x15E;
    D_8012696A = 0x800;
    g_CameraAngleTarget = 0;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x60;
    D_8012697A = 0;
    SetCameraUpdate((s32) EndSceneCameraUpdate, 3);
    *(B8 *)&D_801274F0 = *(B8 *)&D_sc07_007_801869C0;
    SnapCamera((s32) &g_Camera);
    EndSceneCameraUpdate((s32) &g_Camera);
}

extern s16 D_801274E8;
extern u8 D_sc07_007_801869C8;
void EndSceneCameraShot4(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x15E;
    g_CameraAngleTarget = -0x38;
    D_8012696A = 0x800;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x60;
    D_8012697A = 0;
    SetCameraUpdate((s32) EndSceneCameraUpdate, 4);
    *(B8 *)&D_801274E8 = *(B8 *)&D_sc07_007_801869C8;
    SnapCamera((s32) &g_Camera);
    EndSceneCameraUpdate((s32) &g_Camera);
}

extern u8 D_sc07_007_801869D0;
void EndSceneCameraShot5(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x15E;
    g_CameraAngleTarget = -0x38;
    D_8012696A = 0;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x60;
    D_8012697A = 0;
    SetCameraUpdate((s32) EndSceneCameraUpdate, 5);
    *(B8 *)&D_801274E8 = *(B8 *)&D_sc07_007_801869D0;
    SnapCamera((s32) &g_Camera);
    EndSceneCameraUpdate((s32) &g_Camera);
}

extern u8 D_sc07_007_801869D8;
void EndSceneCameraShot6(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x15E;
    g_CameraAngleTarget = -0x38;
    D_8012696A = 0;
    D_8012696C = 0;
    g_CameraOfsTarget = -0x140;
    D_80126978 = -0x60;
    D_8012697A = 0;
    SetCameraUpdate((s32) EndSceneCameraUpdate, 6);
    *(B8 *)&D_801274E8 = *(B8 *)&D_sc07_007_801869D8;
    SnapCamera((s32) &g_Camera);
    EndSceneCameraUpdate((s32) &g_Camera);
}

void EndSceneCameraShot(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x414;
    g_CameraAngleTarget = -0x38;
    D_8012696A = 0x155;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) EndSceneCameraUpdate, 7);
    SnapCamera((s32) &g_Camera);
    EndSceneCameraUpdate((s32) &g_Camera);
}

void EndSceneCameraUpdate(Camera *arg0) {
    D_sc07_007_801869E0[arg0->mode]();
}

extern u8 D_sc07_007_80186A00;
void EndSceneCameraMode_0(Camera *arg0) {
    B8 v;

    *(B8 *)&D_801274E8 = *(B8 *)&D_sc07_007_80186A00;
    v = *(B8 *)((u8 *)&D_801274E8 + 8);
    EndSceneCameraTrackTarget(arg0, (s16 *)&v);
    *(B8 *)((u8 *)&D_801274E8 + 8) = v;
    EndSceneCameraSetBackdropScroll(arg0);
    EndSceneCameraEaseView(arg0, &D_801274E8, (u8 *)&D_801274E8 + 8);
}

void EndSceneCameraMode_1(Camera *arg0) {
    u8 unused[8];
    B8 v;

    v = *(B8 *)&D_801274F0;
    EndSceneCameraTrackTarget(arg0, (s16 *)&v);
    *(B8 *)&D_801274F0 = v;
    EndSceneCameraSetBackdropScroll(arg0);
    EaseCameraAroundPoint(arg0, &D_801274F0);
}

void EndSceneCameraMode_2(Camera *arg0) {
    u8 unused[8];
    B8 v;

    v = *(B8 *)&D_801274F0;
    EndSceneCameraTrackTarget(arg0, (s16 *)&v);
    *(B8 *)&D_801274F0 = v;
    EndSceneCameraSetBackdropScroll(arg0);
    EaseCameraAroundPoint(arg0, &D_801274F0);
}

extern u8 D_sc07_007_80186A08;
void EndSceneCameraMode_3(Camera *o) {
    *(B8 *)&D_801274E8 = *(B8 *)&D_sc07_007_80186A08;
    EndSceneCameraSetBackdropScroll(o);
    EndSceneCameraEaseView(o, &D_801274E8, (u8 *)&D_801274E8 + 8);
}

void EndSceneCameraMode_4(Camera *arg0) {
    u8 unused[8];
    B8 v;

    v = *(B8 *)&D_801274F0;
    EndSceneCameraTrackTarget(arg0, (s16 *)&v);
    *(B8 *)&D_801274F0 = v;
    EndSceneCameraSetBackdropScroll(arg0);
    EndSceneCameraEaseView(arg0, &D_801274F0 - 8, &D_801274F0);
}

void EndSceneCameraMode_5(Camera *arg0) {
    u8 unused[8];
    B8 v;

    v = *(B8 *)&D_801274F0;
    EndSceneCameraTrackTarget(arg0, (s16 *)&v);
    *(B8 *)&D_801274F0 = v;
    EndSceneCameraSetBackdropScroll(arg0);
    EndSceneCameraEaseView(arg0, &D_801274F0 - 8, &D_801274F0);
}

void EndSceneCameraMode_6(Camera *arg0) {
    u8 unused[8];
    B8 v;

    v = *(B8 *)&D_801274F0;
    EndSceneCameraTrackTarget(arg0, (s16 *)&v);
    *(B8 *)&D_801274F0 = v;
    EndSceneCameraSetBackdropScroll(arg0);
    EndSceneCameraEaseView(arg0, &D_801274F0 - 8, &D_801274F0);
}

void EndSceneCameraMode_7(Camera *arg0) {
    EndSceneCameraSetBackdropScroll(arg0);
    EndSceneCameraEaseView(arg0, (s32) &D_sc07_007_80186A10, (s32) &D_sc07_007_80186A18);
}

void EndSceneCameraTrackTarget(Camera *a0, s16 *p) {
    SV8 v;
    s32 n;
    s32 m;
    s32 r;
    s16 k;

    n = D_sc07_007_801C7800;
    if (n != -1) {
        if (n == 0) {
            v = g_CameraFocus;
        } else {
            r = FindActorByKind(n);
            if (r != 0) {
                PosToSVec(r + 4, &v);
            }
        }
    } else {
        v = D_801274F8;
    }
    m = D_sc07_007_801C7804;
    if (m == -1) {
        *(SV8 *)p = v;
    } else {
        k = m;
        p[0] = ApproachValue(p[0], v.x, k);
        p[1] = ApproachValue(p[1], v.y, k);
        p[2] = ApproachValue(p[2], v.z, k);
    }
}

void EndSceneCameraEaseView(Camera *arg0, u8 *arg1, u8 *arg2) {
    u8 unused[0x30];
    arg0->proj = (s16) EaseValue(AF(arg0, s16, 8), AF(arg0, s16, 0xC), 4);
    arg0->dist = (s16) EaseValue(AF(arg0, s16, 0x10), AF(arg0, s16, 0x14), 4);
    arg0->angle.vx = EaseAngle(arg0->angle.vx, arg0->angleTo.vx, 4);
    arg0->angle.vy = EaseAngle(arg0->angle.vy, arg0->angleTo.vy, 4);
    arg0->angle.vz = EaseAngle(arg0->angle.vz, arg0->angleTo.vz, 4);
    arg0->ofs.x = EaseValue(arg0->ofs.x, arg0->ofsTo.x, 0x10);
    arg0->ofs.y = EaseValue(arg0->ofs.y, arg0->ofsTo.y, 0x10);
    arg0->ofs.z = EaseValue(arg0->ofs.z, arg0->ofsTo.z, 0x10);
    arg0->base.vrx = arg0->ofs.x + AF(arg2, s16, 0);
    arg0->base.vry = arg0->ofs.y + AF(arg2, s16, 2);
    arg0->base.vrz = arg0->ofs.z + AF(arg2, s16, 4);
    arg0->base.vpx = AF(arg1, s16, 0);
    arg0->base.vpy = AF(arg1, s16, 2);
    arg0->base.vpz = AF(arg1, s16, 4);
}

void EaseCameraAroundPoint(Camera *arg0, u8 *arg1) {
    FeMtx m;
    FeSv v;
    FeSv o;

    arg0->proj = (s16) EaseValue(AF(arg0, s16, 8), AF(arg0, s16, 0xC), 4);
    arg0->dist = (s16) EaseValue(AF(arg0, s16, 0x10), AF(arg0, s16, 0x14), 4);
    arg0->angle.vx = EaseAngle(arg0->angle.vx, arg0->angleTo.vx, 4);
    arg0->angle.vy = EaseAngle(arg0->angle.vy, arg0->angleTo.vy, 4);
    arg0->angle.vz = EaseAngle(arg0->angle.vz, arg0->angleTo.vz, 4);
    arg0->ofs.x = EaseValue(arg0->ofs.x, arg0->ofsTo.x, 0x10);
    arg0->ofs.y = EaseValue(arg0->ofs.y, arg0->ofsTo.y, 0x10);
    arg0->ofs.z = EaseValue(arg0->ofs.z, arg0->ofsTo.z, 0x10);
    arg0->base.vrx = arg0->ofs.x + AF(arg1, s16, 0);
    arg0->base.vry = arg0->ofs.y + AF(arg1, s16, 2);
    arg0->base.vrz = arg0->ofs.z + AF(arg1, s16, 4);
    RotMatrixZYX((u8 *)arg0 + 0x18, &m);
    m.t[0] = arg0->ofs.x + AF(arg1, s16, 0);
    m.t[1] = arg0->ofs.y + AF(arg1, s16, 2);
    m.t[2] = arg0->ofs.z + AF(arg1, s16, 4);
    v.x = 0;
    v.y = 0;
    v.z = arg0->dist;
    LocalToWorld(&m, &v, &o);
    arg0->base.vpx = o.x;
    arg0->base.vpy = o.y;
    arg0->base.vpz = o.z;
}

extern u16 D_800B9AB8;
extern u16 D_800B9ABA;
void EndSceneCameraSetBackdropScroll(void) {
    s16 id = GetCameraHeading();
    D_800B9AB8 = id * 320 / 512;
    D_800B9ABA = 0xF0;
}

s32 EndSceneSetCameraFocus(s32 arg0, s32 arg1) {
    D_sc07_007_801C7800 = arg0;
    D_sc07_007_801C7804 = arg1;
}

s32 EndSceneSetCameraPoint(SV8 *v, s32 n) {
    D_sc07_007_801C7800 = -1;
    D_sc07_007_801C7804 = n;
    D_801274F8 = *v;
}

void EndSceneDirectorHandler(StageActor *o) {
    SV8 v;
    s16 id;
    if ((GetFlag(0x123) & 0xFF) != 0 && (s16)func_8002AE60() == 0
        && ((s16)TestPadAll(0, 0, 0x800) != 0 || (s16)TestPadAll(0, 0, 0x40) != 0)
        && func_800CF8B4() != 0) {
        D_sc07_007_801C79CC = 1;
        func_800D1724(&D_sc07_007_80186964);
        return;
    }
    D_sc07_007_801882B8[o->state](o);
    id = GetCameraHeading();
    RotateSVectorY(id, &D_sc07_007_80187C60, &v);
    AF(&g_Lights, s32, 0) = v.x;
    D_800A5E8C = v.y;
    D_800A5E90 = v.z;
    RotateSVectorY(id, &D_sc07_007_80187C60 + 8, &v);
    AF(&g_Lights, s32, 0x10) = v.x;
    D_800A5E9C = v.y;
    D_800A5EA0 = v.z;
    RotateSVectorY(id, &D_sc07_007_80187C60 + 0x10, &v);
    AF(&g_Lights, s32, 0x20) = v.x;
    D_800A5EAC = v.y;
    D_800A5EB0 = v.z;
    ApplyLight(0, &g_Lights);
    ApplyLight(1, &g_Lights + 0x10);
    ApplyLight(2, &g_Lights + 0x20);
}

extern s32 D_sc07_007_801C7AC4;
extern void func_80175494();
extern void SetState();
void EndSceneDirectorInit(StageActor *o) {
    u16 f = o->animFlags;
    D_sc07_007_801C7AC4 = 0;
    D_sc07_007_801C79CC = 0;
    o->animFlags = f | 0x1000;
    func_80175494();
    ZeroFill(&D_sc07_007_801C7808, 0x18);
    SetState(o, 2);
}

void EndSceneDirectorIdle(void) {
}

void EndSceneRunTasks(void) {
    typedef struct { void (*fn)(); u8 pad[0x14]; } Ent;
    s32 i;
    for (i = 0; i < 4; i++) {
        if (((Ent *)&D_sc07_007_801C7808)[i].fn != 0) {
            ((Ent *)&D_sc07_007_801C7808)[i].fn(&((Ent *)&D_sc07_007_801C7808)[i]);
        }
    }
}

s32 EndSceneClearTask(s32 arg0) {
    return ZeroFill(arg0, 0x18);
}

void EndSceneTaskZoomInStep_0(u8 *arg0) {
    AF(arg0, s16, 6) = 0;
    AF(arg0, u16, 4) = (u16) (AF(arg0, u16, 4) + 1);
}

void EndSceneTaskZoomInStep_1(s32 arg0) {
    s32 temp_v0;

    temp_v0 = AF(g_ActiveCamera, s32, 0x14) - 1;
    AF(g_ActiveCamera, s32, 0x14) = temp_v0;
    AF(g_ActiveCamera, s32, 0x10) = temp_v0;
    if (temp_v0 < 0x190) {
        AF(g_ActiveCamera, s32, 0x10) = 0x190;
        AF(g_ActiveCamera, s32, 0x14) = 0x190;
        ZeroFill(arg0, 0x18);
    }
}

void EndSceneTaskShot3PanStep_0(u8 *arg0) {
    EndSceneTaskShot3PanCamera();
    AF(arg0, s16, 6) = 0;
    AF(arg0, u16, 4) = (u16) (AF(arg0, u16, 4) + 1);
}

void EndSceneTaskShot3PanStep_1(s32 arg0) {
    *(s16 *)&D_801274F0 += 4;
    if (*(s16 *)&D_801274F0 > 0x80) {
        ZeroFill(arg0, 0x18);
    }
}

void EndSceneTaskShot5DriftStep_0(u8 *arg0) {
    AF(arg0, s16, 6) = 0;
    AF(arg0, u16, 4) = (u16) (AF(arg0, u16, 4) + 1);
}

extern s16 D_801274EC;
void EndSceneTaskShot5DriftStep_1(u8 *o) {
    s16 *p;
    s16 *q;
    u16 t;

    if ((AF(o, u16, 8) & 3) == 0) {
        (&D_801274E8)[1]++;
    }
    t = AF(o, u16, 8);
    AF(o, u16, 8) = t + 1;
    if (t & 1) {
        p = &D_801274EC;
        (*p)--;
    }
    q = &D_801274E8;
    if (--*q < *(s16 *)&D_801274F0) {
        ZeroFill(o, 0x18);
    }
}

void EndSceneTaskTimedImagesStep_0(u8 *arg0) {
    AF(arg0, s32 *, 0x10) = &D_sc07_007_80187E48;
    AF(arg0, s16, 8) = 0;
    AF(arg0, s16, 6) = 0;
    AF(arg0, u16, 4) = (u16) (AF(arg0, u16, 4) + 1);
}

void EndSceneTaskTimedImagesStep_1(u8 *arg0) {
    s16 temp_v0;
    s32 temp_a1;
    void *temp_s1;

    temp_v0 = AF(arg0, s16, 8);
    if (temp_v0 == 0) {
        temp_s1 = AF(arg0, void *, 0x10);
        temp_a1 = AF(temp_s1, s32, 0);
        if (temp_a1 != 0) {
            StartImageMoveList(0, temp_a1);
            AF(arg0, s16, 8) = (s16) AF(temp_s1, s32, 4);
            AF(arg0, void *, 0x10) = (void *) (AF(arg0, void *, 0x10) + 8);
            return;
        }
        ZeroFill((s32) arg0, 0x18);
        return;
    }
    AF(arg0, s16, 8) = (s16) (temp_v0 - 1);
}

void EndSceneTaskZoomCloseStep_0(u8 *arg0) {
    AF(arg0, s16, 6) = 0;
    AF(arg0, u16, 4) = (u16) (AF(arg0, u16, 4) + 1);
}

void EndSceneTaskZoomCloseStep_1(s32 arg0) {
    s32 temp_v1;

    temp_v1 = AF(g_ActiveCamera, s32, 0x10) - 2;
    AF(g_ActiveCamera, s32, 0x10) = temp_v1;
    AF(g_ActiveCamera, s32, 0x14) = temp_v1;
    if (AF(g_ActiveCamera, s32, 0x10) < 0x12C) {
        AF(g_ActiveCamera, s32, 0x10) = 0x12C;
        AF(g_ActiveCamera, s32, 0x14) = 0x12C;
        ZeroFill(arg0, 0x18);
    }
}

void EndSceneTaskHeadingDownStep_0(u8 *arg0) {
    AF(g_ActiveCamera, s16, 0x1A) = 0xE00;
    AF(g_ActiveCamera, s16, 0x22) = 0xE00;
    AF(arg0, s16, 6) = 0;
    AF(arg0, u16, 4) = (u16) (AF(arg0, u16, 4) + 1);
}

void EndSceneTaskHeadingDownStep_1(void) {
    u16 temp_v0;

    temp_v0 = AF(g_ActiveCamera, u16, 0x1A) - 2;
    AF(g_ActiveCamera, u16, 0x1A) = temp_v0;
    AF(g_ActiveCamera, u16, 0x22) = temp_v0;
}

void EndSceneTaskHeadingUpStep_0(u8 *arg0) {
    AF(g_ActiveCamera, s32, 0x10) = 0x190;
    AF(g_ActiveCamera, s32, 0x14) = 0x190;
    AF(g_ActiveCamera, s16, 0x1A) = 0x200;
    AF(g_ActiveCamera, s16, 0x22) = 0x200;
    AF(arg0, s16, 6) = 0;
    AF(arg0, u16, 4) = (u16) (AF(arg0, u16, 4) + 1);
}

void EndSceneTaskHeadingUpStep_1(void) {
    u16 temp_v0;

    temp_v0 = AF(g_ActiveCamera, u16, 0x1A) + 2;
    AF(g_ActiveCamera, u16, 0x1A) = temp_v0;
    AF(g_ActiveCamera, u16, 0x22) = temp_v0;
}

void EndSceneTaskWalkCycleStep_0(u8 *arg0) {
    AF(arg0, s16, 8) = 0;
    AF(arg0, s16, 6) = 0;
    AF(arg0, u16, 4) = (u16) (AF(arg0, u16, 4) + 1);
}

void EndSceneTaskWalkCycleStep_1(u8 *arg0) {
    u16 temp_v0;

    temp_v0 = AF(arg0, u16, 8) + 1;
    AF(arg0, u16, 8) = temp_v0;
    if ((s16) temp_v0 >= 0x13) {
        AF(arg0, u16, 8) = 0U;
    }
}

void EndSceneTaskFinalSequenceStep_0(u8 *arg0) {
    AF(arg0, s32, 0x10) = -1;
    AF(arg0, s16, 8) = 0;
    AF(arg0, s16, 0xA) = -1;
    AF(arg0, s16, 0xC) = 0;
    AF(arg0, s16, 6) = 0;
    AF(arg0, u16, 4) = (u16) (AF(arg0, u16, 4) + 1);
}

extern s32 *D_sc07_007_801884EC[];
void EndSceneSequenceTask(u8 *o) {
    s32 *e;

    if (TakeScriptSignal(0, 7) != 0) {
        AF(o, s16, 8) = 0;
        AF(o, s16, 0xA) = 0;
        AF(o, s16, 0xC) = 0;
        AF(o, s32, 0x10)++;
    }
    switch (AF(o, s16, 0xA)) {
    case 0:
        e = D_sc07_007_801884EC[AF(o, s32, 0x10)] + AF(o, s16, 8) * 2;
        AF(o, s16, 0xE) = e[1];
        if (AF(o, s16, 0xE) == 0) {
            AF(o, s16, 0xA) = -1;
            break;
        }
        StartImageMoveList(0, e[0]);
        AF(o, s16, 0xA)++;
        break;
    case 1:
        if (--AF(o, s16, 0xE) == 0) {
            AF(o, s16, 0xA) = 0;
            AF(o, s16, 8)++;
        }
        break;
    }
}

void EndPrincessHandler(StageActor *arg0, s32 arg1) {
    if (EndSceneGetStep(arg0, arg1) == 0x1A) {
        DespawnActor(arg0);
        return;
    }
    D_sc07_007_80188554[arg0->state](arg0);
}

void EndPrincessInit(StageActor *arg0) {
    ModelObj *temp_v0;

    ClearScriptSignals();
    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        InitModel(temp_v0, (s32) &D_sc07_007_801A9B78);
        temp_v0->colour = 0x7FFF7FFF;
        arg0->ofs[1] = 4;
        SetScriptIfNew((s32) arg0, (s32) &D_sc07_007_80187C98);
        func_80143994((s32) arg0, 0x4000);
        EndSceneFocusOnActor((s32) arg0);
        SetMoverTimer((s32) arg0, 0xA);
        NextState((s32) arg0);
    }
}

void EndPrincessPose(StageActor *o) {
    if (TickTimer(o) != 0) {
        SetScriptIfNew(o, &D_sc07_007_80186B50);
        StartImageMoveList(o, &D_sc07_007_80187E28);
        SetMoverTimer(o, 0x1E);
        EndSceneHeadMarker(o);
        NextState(o);
    }
}

extern void EndSceneSetWalkTarget();
extern void EndSceneTaskWalkCycle();
extern u8 D_sc07_007_80186AA8;
extern u8 D_sc07_007_8018854C;
void EndPrincessStartWalk(StageActor *o) {
    typedef struct { void (*fn)(); u8 pad[0x14]; } Ent;
    s32 i;
    void (*f)();

    if (TickTimer(o) != 0) {
        SetScriptIfNew(o, &D_sc07_007_80186AA8);
        StartImageMoveList(o, &D_sc07_007_80187D88);
        EndSceneSetWalkTarget(o, &D_sc07_007_8018854C);
        EndSceneSetStep(2);
        f = EndSceneTaskWalkCycle;
        for (i = 0; i < 4; i++) {
            if (((Ent *)&D_sc07_007_801C7808)[i].fn == 0) {
                ((Ent *)&D_sc07_007_801C7808)[i].fn = f;
                break;
            }
        }
        NextState(o);
    }
}

void EndPrincessWalk(StageActor *o) {
    typedef struct { void (*fn)(); u8 pad[0x14]; } Ent;
    s32 i;

    if (EndSceneWalkToMark(o) != 0) {
        for (i = 0; i < 4; i++) {
            if (((Ent *)&D_sc07_007_801C7808)[i].fn == EndSceneTaskWalkCycle) {
                EndSceneClearTask(&((Ent *)&D_sc07_007_801C7808)[i]);
            }
        }
        SetScriptIfNew(o, &D_sc07_007_80187C98);
        SetMoverTimer(o, 0x1E);
        NextState(o);
    }
}

void EndPrincessFirstLine(StageActor *arg0, s32 arg1, s32 arg2) {
    if (TickTimer(arg0, arg1, arg2) != 0) {
        EndSceneCameraShot1();
        EndSceneSetStep(3);
        EndSceneOpenMessage(arg0, (s32) &D_sc07_007_801888BC);
        NextState(arg0);
    }
}

void EndPrincessFirstLineWait(StageActor *arg0) {
    void *temp_s1;

    temp_s1 = g_ActiveCamera;
    TakeSignalSetScript(arg0, (s32) &D_sc07_007_80186C38, 0);
    if (GetScriptSignal(arg0, 3) != 0) {
        AF(temp_s1, s32, 0x14) = (s32) (AF(temp_s1, s32, 0x14) - 0x64);
    }
    TakeSignalRunImages(arg0, (s32) &D_sc07_007_80187E08, 3);
    RunImagesOnSignal(arg0, (s32) &D_sc07_007_80187DA8, 1);
    TakeSignalSetScript(arg0, (s32) &D_sc07_007_80186B50, 1);
    RunImagesOnSignal(arg0, (s32) &D_sc07_007_80187D88, 5);
    TakeSignalSetScript(arg0, (s32) &D_sc07_007_80187CA8, 5);
    if (EndSceneMessageDone(arg0) != 0) {
        EndSceneSetStep(4);
        NextState(arg0);
    }
}

extern u8 D_sc07_007_80186BC8;
extern u8 D_sc07_007_80188AA8;
void EndPrincessSorryLine(StageActor *arg0) {
    void *temp_s1;

    temp_s1 = g_ActiveCamera;
    if (EndSceneGetStep() == 6) {
        EndSceneCameraShot1();
        AF(temp_s1, s16, 0x1A) = 0x11C;
        AF(temp_s1, s16, 0x22) = 0x11C;
        EndSceneFocusOnActor(arg0);
        EndSceneOpenMessage(arg0, (s32) &D_sc07_007_80188AA8);
        SetScriptIfNew(arg0, (s32) &D_sc07_007_80186BC8);
        StartImageMoveList(arg0, (s32) &D_sc07_007_80187DA8);
        NextState(arg0);
    }
}

extern u8 D_sc07_007_80186E88;
void EndPrincessSorryWait(StageActor *arg0) {
    TakeSignalSetScript(arg0, (s32) &D_sc07_007_80186E88, 4);
    RunImagesOnSignal(arg0, (s32) &D_sc07_007_80187E08, 2);
    TakeSignalSetScript(arg0, (s32) &D_sc07_007_80186C38, 2);
    if (EndSceneMessageDone(arg0) != 0) {
        SetScriptIfNew(arg0, (s32) &D_sc07_007_80187C98);
        StartImageMoveList(arg0, (s32) &D_sc07_007_80187D88);
        EndSceneSetStep(7);
        NextState(arg0);
    }
}

extern u8 D_sc07_007_80188BA8;
extern void EndSceneTaskShot5Drift();
void EndPrincessSavedLine(StageActor *o) {
    typedef struct { void (*fn)(); u8 pad[0x14]; } Ent;
    void *p;
    s32 i;
    void (*f)();

    p = g_ActiveCamera;
    if (EndSceneGetStep() == 0xA) {
        EndSceneOpenMessage(o, &D_sc07_007_80188BA8);
        EndSceneCameraShot5();
        EndSceneFocusOnActor(o);
        AF(p, s32, 0x10) = AF(p, s32, 0x14) = 0x190;
        f = EndSceneTaskShot5Drift;
        for (i = 0; i < 4; i++) {
            if (((Ent *)&D_sc07_007_801C7808)[i].fn == 0) {
                ((Ent *)&D_sc07_007_801C7808)[i].fn = f;
                break;
            }
        }
        NextState(o);
    }
}

void EndPrincessFocusMusashi(StageActor *arg0) {
    if (TakeSignalSetScript(arg0, (s32) &D_sc07_007_80186EA0, 0) != 0) {
        EndSceneFocusNearActor(0, (s32) &D_sc07_007_80187C80, 1);
        NextState(arg0);
    }
}

void EndPrincessSavedWait(StageActor *arg0) {
    RunImagesOnSignal(arg0, (s32) &D_sc07_007_80187E28, 0);
    TakeSignalSetScript(arg0, (s32) &D_sc07_007_80186B50, 0);
    if (EndSceneMessageDone(arg0) != 0) {
        EndSceneSetStep(0xB);
        NextState(arg0);
    }
}

extern void EndSceneTaskTimedImages();
void EndPrincessNothingShot(StageActor *arg0) {
    typedef struct { void (*fn)(); u8 pad[0x14]; } Ent;
    void *s;
    s32 j;
    void (*f)();

    s = g_ActiveCamera;
    if (EndSceneGetStep() == 0xE) {
        EndSceneCameraShot1();
        EndSceneFocusOnActor(arg0);
        AF(s, s32, 0x10) = AF(s, s32, 0x14) = 0x190;
        SetScriptIfNew(arg0, (s32) &D_sc07_007_80187C98);
        SetMoverTimer(arg0, 0x3C);
        f = EndSceneTaskTimedImages;
        for (j = 0; j < 4; j++) {
            if (((Ent *)&D_sc07_007_801C7808)[j].fn == 0) {
                ((Ent *)&D_sc07_007_801C7808)[j].fn = f;
                break;
            }
        }
        NextState(arg0);
    }
}

void EndPrincessNothingLine(StageActor *arg0, s32 arg1, s32 arg2) {
    if (TickTimer(arg0, arg1, arg2) != 0) {
        EndSceneSetStep(0xF);
        EndSceneOpenMessage(arg0, (s32) &D_sc07_007_80188C4C);
        SetScriptIfNew(arg0, (s32) &D_sc07_007_80186DB0);
        NextState(arg0);
    }
}

void EndPrincessNothingPose(StageActor *arg0) {
    if (TakeSignalSetScript(arg0, (s32) &D_sc07_007_80186F98, 0) != 0) {
        NextState(arg0);
    }
}

void EndPrincessNothingPoseEnd(StageActor *arg0) {
    if (arg0->animTimer == 0) {
        EndSceneSetStep(0x10);
        NextState((s32) arg0);
    }
}

void EndPrincessNothingWait(StageActor *arg0, s32 arg1, s32 arg2) {
    if (EndSceneMessageDone(arg0, arg1, arg2) != 0) {
        EndSceneSetStep(0x11);
        NextState(arg0);
    }
}

void EndPrincessSeeFocus(StageActor *arg0, s32 arg1) {
    if (EndSceneGetStep(arg0, arg1) == 0x12) {
        EndSceneFocusOnActorRate(arg0, 1);
        SetMoverTimer(arg0, 0xA);
        NextState(arg0);
    }
}

extern u8 D_sc07_007_80186E28;
extern u8 D_sc07_007_80188D50;
void EndPrincessSeeLine(StageActor *o) {
    if (TickTimer(o) != 0) {
        EndSceneOpenMessage(o, &D_sc07_007_80188D50);
        StartImageMoveList(o, &D_sc07_007_80187E28);
        SetScriptIfNew(o, &D_sc07_007_80186E28);
        NextState(o);
    }
}

void EndPrincessSeePoseEnd(StageActor *arg0) {
    if (arg0->animTimer == 0) {
        SetScriptIfNew((s32) arg0, (s32) &D_sc07_007_80187020);
        NextState((s32) arg0);
    }
}

void EndPrincessSeeWait(StageActor *arg0) {
    if (arg0->animTimer == 0) {
        SetScriptIfNew((s32) arg0, (s32) &D_sc07_007_80187D18);
    }
    if (EndSceneMessageDone((s32) arg0) != 0) {
        SetMoverTimer((s32) arg0, 0x1E);
        NextState((s32) arg0);
    }
}

extern u8 D_sc07_007_80187C90;
extern u8 D_sc07_007_80188D68;
extern void EndSceneTaskZoomClose();
void EndPrincessMusashiLine(StageActor *arg0, s32 arg1, s32 arg2) {
    typedef struct { void (*fn)(); u8 pad[0x14]; } Ent;
    s32 i;
    void (*f)();

    if (TickTimer(arg0, arg1, arg2) != 0) {
        EndSceneSetStep(0x13);
        EndSceneOpenMessage(arg0, (s32) &D_sc07_007_80188D68);
        EndSceneFocusOnPointRate(arg0, (s32) &D_sc07_007_80187C90, 1);
        f = EndSceneTaskZoomClose;
        for (i = 0; i < 4; i++) {
            if (((Ent *)&D_sc07_007_801C7808)[i].fn == 0) {
                ((Ent *)&D_sc07_007_801C7808)[i].fn = f;
                break;
            }
        }
        NextState(arg0);
    }
}

extern void EndSceneTaskHeadingDown();
void EndPrincessMusashiLineWait(StageActor *arg0) {
    typedef struct { void (*fn)(); u8 pad[0x14]; } Ent;
    s32 i;
    void (*f)();

    if (TakeScriptSignal(arg0, 0) != 0) {
        StartImageMoveList(arg0, (s32) &D_sc07_007_80187D88);
        SetScriptIfNew(arg0, (s32) &D_sc07_007_80187C98);
        f = EndSceneTaskHeadingDown;
        for (i = 0; i < 4; i++) {
            if (((Ent *)&D_sc07_007_801C7808)[i].fn == 0) {
                ((Ent *)&D_sc07_007_801C7808)[i].fn = f;
                break;
            }
        }
        NextState(arg0);
    }
}

extern u8 D_sc07_007_80188DCC;
extern void EndSceneTaskHeadingDown();
extern void EndSceneTaskHeadingUp();
void EndPrincessFarewellLine(StageActor *o) {
    typedef struct { void (*fn)(); u8 pad[0x14]; } Ent;
    s32 i;
    s32 j;
    void (*f)();
    void (*g)();

    EndSceneFaceActor(o, 0);
    if (EndSceneMessageDone(o) != 0) {
        EndSceneOpenMessage(o, &D_sc07_007_80188DCC);
        g = EndSceneTaskHeadingDown;
        for (i = 0; i < 4; i++) {
            if (((Ent *)&D_sc07_007_801C7808)[i].fn == g) {
                EndSceneClearTask(&((Ent *)&D_sc07_007_801C7808)[i]);
            }
        }
        f = EndSceneTaskHeadingUp;
        for (j = 0; j < 4; j++) {
            if (((Ent *)&D_sc07_007_801C7808)[j].fn == 0) {
                ((Ent *)&D_sc07_007_801C7808)[j].fn = f;
                break;
            }
        }
        NextState(o);
    }
}

void EndPrincessFarewellWait(StageActor *arg0, s32 arg1, s32 arg2) {
    if (EndSceneMessageDone(arg0, arg1, arg2) != 0) {
        EndSceneSetStep(0x14);
        NextState(arg0);
    }
}

void EndPrincessFaceMusashi(StageActor *arg0) {
    EndSceneFaceActor(arg0, 0);
}

void EndKingHandler(StageActor *arg0, s32 arg1) {
    if (EndSceneGetStep(arg0, arg1) == 0x1A) {
        DespawnActor(arg0);
        return;
    }
    D_sc07_007_801885B8[arg0->state](arg0);
}

void EndKingInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        InitModel(temp_v0, (s32) &D_sc07_007_801AFCBC);
        temp_v0->colour = 0x7FFF7FFF;
        arg0->ofs[1] = 4;
        SetScriptIfNew((s32) arg0, (s32) &D_sc07_007_80187088);
        SpawnShadow((s32) arg0);
        NextState((s32) arg0);
    }
}

extern s32 EndSceneFocusOnPoint(StageActor *arg0, s32 arg1);
extern void EndSceneTaskZoomIn();
extern u8 D_sc07_007_80188970;
extern u8 D_sc07_007_80187C78;
extern u8 D_sc07_007_801870A0;
void EndKingFirstLine(StageActor *arg0) {
    typedef struct { void (*fn)(); u8 pad[0x14]; } Ent;
    void *s;
    s32 j;
    void (*f)();

    s = g_ActiveCamera;
    if (EndSceneGetStep() == 4) {
        EndSceneOpenMessage(arg0, (s32) &D_sc07_007_80188970);
        EndSceneCameraShot2();
        EndSceneFocusOnPoint(arg0, (s32) &D_sc07_007_80187C78);
        AF(s, s32, 0x10) = AF(s, s32, 0x14) = 0x320;
        SetScriptIfNew(arg0, (s32) &D_sc07_007_801870A0);
        f = EndSceneTaskZoomIn;
        for (j = 0; j < 4; j++) {
            if (((Ent *)&D_sc07_007_801C7808)[j].fn == 0) {
                ((Ent *)&D_sc07_007_801C7808)[j].fn = f;
                break;
            }
        }
        NextState(arg0);
    }
}

void EndKingStepBack(StageActor *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0->animTimer != 0) {
        arg0->pos[2].h.i = (u16) ((u16)arg0->pos[2].h.i - 1);
        return;
    }
    NextState((s32) arg0, arg1, arg2, arg3);
}

extern void EndSceneTaskZoomIn();
extern void EndSceneTaskShot3Pan();
extern s32 EndSceneClearTask();
void EndKingFirstLineWait(StageActor *o) {
    typedef struct { void (*fn)(); u8 pad[0x14]; } Ent;
    s32 i;
    s32 j;
    void (*f)();

    TakeSignalSetScript(o, &D_sc07_007_80187298, 1);
    if (TakeScriptSignal(o, 0) != 0) {
        for (i = 0; i < 4; i++) {
            if (((Ent *)&D_sc07_007_801C7808)[i].fn == EndSceneTaskZoomIn) {
                EndSceneClearTask(&((Ent *)&D_sc07_007_801C7808)[i]);
            }
        }
        f = EndSceneTaskShot3Pan;
        for (j = 0; j < 4; j++) {
            if (((Ent *)&D_sc07_007_801C7808)[j].fn == 0) {
                ((Ent *)&D_sc07_007_801C7808)[j].fn = f;
                break;
            }
        }
    }
    if (EndSceneMessageDone(o) != 0) {
        for (i = 0; i < 4; i++) {
            if (((Ent *)&D_sc07_007_801C7808)[i].fn == EndSceneTaskShot3Pan) {
                EndSceneClearTask(&((Ent *)&D_sc07_007_801C7808)[i]);
            }
        }
        SetScriptIfNew(o, &D_sc07_007_80187E80);
        EndSceneSetStep(5);
        NextState(o);
    }
}

void EndKingPoseSignal0(StageActor *arg0) {
    if (TakeSignalSetScript(arg0, (s32) &D_sc07_007_80187440, 0) != 0) {
        NextState(arg0);
    }
}

void EndKingPoseSignal2(StageActor *arg0) {
    if (TakeSignalSetScript(arg0, (s32) &D_sc07_007_80187EE0, 2) != 0) {
        NextState(arg0);
    }
}

void EndKingPoseSignal3(StageActor *arg0) {
    if (SetScriptOnSignal(arg0, (s32) &D_sc07_007_801874E8, 3) != 0) {
        NextState(arg0);
    }
}

void EndKingLaughShot(StageActor *o) {
    u8 *p = g_ActiveCamera;

    if (EndSceneGetStep() == 7) {
        EndSceneCameraShot4();
        EndSceneFocusOnPoint(o, &D_sc07_007_80187C78);
        AF(p, s32, 0x10) = AF(p, s32, 0x14) = 0x190;
        SetScriptIfNew(o, &D_sc07_007_80187440);
        SetMoverTimer(o, 0x1E);
        NextState(o);
    }
}

void EndKingLaughLine(StageActor *arg0, s32 arg1, s32 arg2) {
    if (TickTimer(arg0, arg1, arg2) != 0) {
        EndSceneSetStep(8);
        EndSceneOpenMessage(arg0, (s32) &D_sc07_007_80188B18);
        NextState(arg0);
    }
}

void EndKingLaughWait(StageActor *arg0) {
    TakeSignalSetScript(arg0, (s32) &D_sc07_007_80187240, 0);
    if (EndSceneMessageDone(arg0) != 0) {
        SetScriptIfNew(arg0, (s32) &D_sc07_007_80187E80);
        EndSceneSetStep(9);
        NextState(arg0);
    }
}

void EndKingPoseSignal0B(StageActor *arg0) {
    if (TakeSignalSetScript(arg0, (s32) &D_sc07_007_80187F30, 0) != 0) {
        NextState(arg0);
    }
}

extern u8 D_sc07_007_80187C78;
extern u8 D_sc07_007_80188BDC;
extern void EndSceneTaskShot5Drift();
extern void EndSceneCameraShot4();
extern s32 EndSceneFocusOnPoint();
void EndKingSavedLine(StageActor *o) {
    typedef struct { void (*fn)(); u8 pad[0x14]; } Ent;
    u8 *p = g_ActiveCamera;
    s32 i;

    if (EndSceneGetStep() == 0xB) {
        for (i = 0; i < 4; i++) {
            if (((Ent *)&D_sc07_007_801C7808)[i].fn == EndSceneTaskShot5Drift) {
                EndSceneClearTask(&((Ent *)&D_sc07_007_801C7808)[i]);
            }
        }
        EndSceneOpenMessage(o, &D_sc07_007_80188BDC);
        SetScriptIfNew(o, &D_sc07_007_80187298);
        EndSceneCameraShot4();
        EndSceneFocusOnPoint(o, &D_sc07_007_80187C78);
        AF(p, s32, 0x10) = AF(p, s32, 0x14) = 0x190;
        NextState(o);
    }
}

void EndKingSavedWait(StageActor *arg0, s32 arg1, s32 arg2) {
    if (EndSceneMessageDone(arg0, arg1, arg2) != 0) {
        EndSceneSetStep(0xC);
        NextState(arg0);
    }
}

void EndKingWaitStepD(StageActor *arg0, s32 arg1) {
    if (EndSceneGetStep(arg0, arg1) == 0xD) {
        SetScriptIfNew(arg0, (s32) &D_sc07_007_80187440);
        NextState(arg0);
    }
}

void EndKingWaitStep13(StageActor *arg0, s32 arg1) {
    if (EndSceneGetStep(arg0, arg1) == 0x13) {
        SetScriptIfNew(arg0, (s32) &D_sc07_007_80187E80);
        NextState(arg0);
    }
}

extern u8 D_sc07_007_80188DFC;
extern u8 D_sc07_007_80187318;
void EndKingSwordLine(StageActor *o) {
    typedef struct { void (*fn)(); u8 pad[0x14]; } Ent;
    u8 *p = g_ActiveCamera;
    void (*f)();
    s32 i;

    if (EndSceneGetStep() == 0x14) {
        EndSceneOpenMessage(o, &D_sc07_007_80188DFC);
        SetScriptIfNew(o, &D_sc07_007_80187318);
        f = EndSceneTaskHeadingUp;
        for (i = 0; i < 4; i++) {
            if (((Ent *)&D_sc07_007_801C7808)[i].fn == f) {
                EndSceneClearTask((s32) &((Ent *)&D_sc07_007_801C7808)[i]);
            }
        }
        EndSceneCameraShot2();
        EndSceneFocusOnActor(o);
        AF(p, s32, 0x10) = AF(p, s32, 0x14) = 0x190;
        NextState(o);
    }
}

void EndKingFaceMusashi(StageActor *arg0) {
    void *temp_s1;

    temp_s1 = g_ActiveCamera;
    EndSceneFaceActor(arg0, 0);
    if (TakeScriptSignal(arg0, 0) != 0) {
        AF(temp_s1, s32, 0x14) = 0x12C;
        NextState(arg0);
    }
}

void EndKingSwordWait(StageActor *arg0, s32 arg1, s32 arg2) {
    if (EndSceneMessageDone(arg0, arg1, arg2) != 0) {
        EndSceneSetStep(0x15);
        NextState(arg0);
    }
}

void EndKingIdle(void) {
}

void EndQueenHandler(StageActor *arg0, s32 arg1) {
    if (EndSceneGetStep(arg0, arg1) == 0x1A) {
        DespawnActor(arg0);
        return;
    }
    D_sc07_007_80188604[arg0->state](arg0);
}

void EndQueenInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        InitModel(temp_v0, (s32) &D_sc07_007_801B5C84);
        temp_v0->colour = 0x7FFF7FFF;
        arg0->ofs[1] = 4;
        SetScriptIfNew((s32) arg0, (s32) &D_sc07_007_80187610);
        SpawnShadow((s32) arg0);
        NextState((s32) arg0);
    }
}

extern u8 D_sc07_007_80188A34;
extern u8 D_sc07_007_80187628;
void EndQueenFirstLine(StageActor *o) {
    u8 *p = g_ActiveCamera;

    if (EndSceneGetStep() == 5) {
        EndSceneCameraShot4();
        EndSceneFocusOnPoint(o, &D_sc07_007_80187C78);
        AF(p, s32, 0x10) = AF(p, s32, 0x14) = 0x190;
        EndSceneOpenMessage(o, &D_sc07_007_80188A34);
        SetScriptIfNew(o, &D_sc07_007_80187628);
        NextState(o);
    }
}

void EndQueenFirstLineWait(StageActor *arg0, s32 arg1, s32 arg2) {
    if (TakeScriptSignal(arg0, 1, arg2) != 0) {
        EndSceneFocusOnActorRate(arg0, 1);
    }
    if (EndSceneMessageDone(arg0) != 0) {
        SetScriptIfNew(arg0, (s32) &D_sc07_007_80187610);
        EndSceneSetStep(6);
        NextState(arg0);
    }
}

void EndQueenWaitStep7(StageActor *arg0, s32 arg1) {
    if (EndSceneGetStep(arg0, arg1) == 7) {
        SetScriptIfNew(arg0, (s32) &D_sc07_007_801877C8);
        NextState(arg0);
    }
}

void EndQueenWaitStep8(StageActor *arg0, s32 arg1) {
    if (EndSceneGetStep(arg0, arg1) == 8) {
        SetScriptIfNew(arg0, (s32) &D_sc07_007_80187858);
        NextState(arg0);
    }
}

void EndQueenPoseSignal1(StageActor *arg0) {
    if (arg0->animTimer == 0) {
        SetScriptIfNew((s32) arg0, (s32) &D_sc07_007_801878B8);
    }
    if (TakeSignalSetScript((s32) arg0, (s32) &D_sc07_007_80188030, 1) != 0) {
        NextState((s32) arg0);
    }
}

void EndQueenWaitStep9(StageActor *arg0, s32 arg1) {
    if (EndSceneGetStep(arg0, arg1) == 9) {
        SetScriptIfNew(arg0, (s32) &D_sc07_007_80188008);
        NextState(arg0);
    }
}

void EndQueenAskLine(StageActor *arg0) {
    if (arg0->animTimer == 0) {
        EndSceneOpenMessage((s32) arg0, (s32) &D_sc07_007_80188B5C);
        NextState((s32) arg0);
    }
}

void EndQueenAskWait(StageActor *arg0, s32 arg1, s32 arg2) {
    if (EndSceneMessageDone(arg0, arg1, arg2) != 0) {
        EndSceneSetStep(0xA);
        NextState(arg0);
    }
}

void EndQueenWaitStepB(StageActor *arg0, s32 arg1) {
    if (EndSceneGetStep(arg0, arg1) == 0xB) {
        SetScriptIfNew(arg0, (s32) &D_sc07_007_801877C8);
        NextState(arg0);
    }
}

void EndQueenPoseSignal0(StageActor *arg0) {
    if (TakeSignalSetScript(arg0, (s32) &D_sc07_007_80187F68, 0) != 0) {
        SetScriptIfNew(arg0, (s32) &D_sc07_007_80187F68);
        NextState(arg0);
    }
}

void EndQueenMorphShot(StageActor *arg0, s32 arg1) {
    if (EndSceneGetStep(arg0, arg1) == 0xC) {
        EndSceneHeadMarker(arg0);
        SetMoverTimer(arg0, 0x1E);
        NextState(arg0);
    }
}

void EndQueenMorphLine(StageActor *arg0, s32 arg1, s32 arg2) {
    if (TickTimer(arg0, arg1, arg2) != 0) {
        EndSceneSetStep(0xD);
        EndSceneOpenMessage(arg0, (s32) &D_sc07_007_80188C00);
        SetScriptIfNew(arg0, (s32) &D_sc07_007_80187740);
        SetMoverTimer(arg0, 0);
        MimeRebuild((s32) &D_sc07_007_801B54FC, (s32) &D_sc07_007_801B5CB0, (s32) &D_sc07_007_801B6438, 0, /* extra? */ 0x1000);
        NextState(arg0);
    }
}

void EndQueenMorphRamp(StageActor *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v1;

    temp_v1 = arg0->timer + 0x100;
    arg0->pos[2].h.i = (u16) ((u16)arg0->pos[2].h.i - 1);
    arg0->timer = temp_v1;
    if (temp_v1 == 0x1000) {
        NextState((s32) arg0, arg1, arg2, arg3);
    }
}

void EndQueenMorphWait(StageActor *arg0, s32 arg1, s32 arg2) {
    if (EndSceneMessageDone(arg0, arg1, arg2) != 0) {
        EndSceneSetStep(0xE);
        NextState(arg0);
    }
}

void EndQueenNameLine(StageActor *arg0, s32 arg1) {
    if (EndSceneGetStep(arg0, arg1) == 0x15) {
        EndSceneFocusOnActor(0);
        EndSceneCameraShot6();
        EndSceneOpenMessage(arg0, (s32) &D_sc07_007_80188E4C);
        SetScriptIfNew(arg0, (s32) &D_sc07_007_801876B8);
        NextState(arg0);
    }
}

void EndQueenNameWait(StageActor *arg0, s32 arg1, s32 arg2) {
    if (EndSceneMessageDone(arg0, arg1, arg2) != 0) {
        EndSceneSetStep(0x17);
        NextState(arg0);
    }
}

void EndQueenIdle(void) {
}

void EndStewardHandler(StageActor *arg0, s32 arg1) {
    if (EndSceneGetStep(arg0, arg1) == 0x1A) {
        DespawnActor(arg0);
        return;
    }
    D_sc07_007_80188654[arg0->state](arg0);
}

void EndStewardInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        InitModel(temp_v0, (s32) &D_sc07_007_801BA63C);
        temp_v0->colour = 0x7FFF7FFF;
        arg0->ofs[1] = 4;
        SetScriptIfNew((s32) arg0, (s32) &D_sc07_007_80188098);
        func_80143994((s32) arg0, 0x3000);
        NextState((s32) arg0);
    }
}

void EndStewardWatchPrincess(StageActor *arg0) {
    EndSceneFaceActor(arg0, FindActorByKind(0x357));
    if (EndSceneGetStep() == 3) {
        NextState(arg0);
    }
}

void EndStewardTurnSignal4(StageActor *arg0) {
    EndSceneTurnToHeading(arg0, 0xA00);
    if (TakeSignalSetScript(arg0, (s32) &D_sc07_007_80187AE8, 4) != 0) {
        NextState(arg0);
    }
}

void EndStewardWatchPrincessStep4(StageActor *arg0) {
    EndSceneFaceActor(arg0, FindActorByKind(0x357));
    if (arg0->animTimer == 0) {
        SetScriptIfNew(arg0, (s32) &D_sc07_007_80187B90);
    }
    if (EndSceneGetStep() == 4) {
        SetScriptIfNew(arg0, (s32) &D_sc07_007_80188098);
        NextState(arg0);
    }
}

void EndStewardWatchKing(StageActor *arg0) {
    EndSceneFaceActor(arg0, FindActorByKind(0x358));
    if (TakeScriptSignal(arg0, 0) != 0) {
        NextState(arg0);
    }
}

void EndStewardPoseSignal1(StageActor *arg0) {
    EndSceneFaceActor(arg0, FindActorByKind(0x357));
    if (TakeSignalSetScript(arg0, (s32) &D_sc07_007_80187AE8, 1) != 0) {
        NextState(arg0);
    }
}

void EndStewardPoseSignal3(StageActor *arg0) {
    if (TakeSignalSetScript(arg0, (s32) &D_sc07_007_80187AE8, 3) != 0) {
        NextState(arg0);
    }
}

void EndStewardPoseEnd(StageActor *arg0) {
    if (arg0->animTimer == 0) {
        SetScriptIfNew((s32) arg0, (s32) &D_sc07_007_80187B90);
        NextState((s32) arg0);
    }
}

void EndStewardWaitStep8(StageActor *arg0, s32 arg1) {
    if (EndSceneGetStep(arg0, arg1) == 8) {
        SetScriptIfNew(arg0, (s32) &D_sc07_007_80188098);
        NextState(arg0);
    }
}

void EndStewardWatchKingStepE(StageActor *arg0) {
    EndSceneFaceActor(arg0, FindActorByKind(0x358));
    if (EndSceneGetStep() == 0xE) {
        NextState(arg0);
    }
}

void EndStewardLineShot(StageActor *arg0) {
    EndSceneFaceActor(arg0, FindActorByKind(0x357));
    if ((EndSceneGetStep() == 0xF) && (TakeScriptSignal(arg0, 1) != 0)) {
        EndSceneHeadMarker(arg0);
        EndSceneFocusOnPointRate(arg0, (s32) &D_sc07_007_80187C88, 1);
        NextState(arg0);
    }
}

void EndStewardLine(StageActor *arg0, s32 arg1) {
    if (EndSceneGetStep(arg0, arg1) == 0x11) {
        EndSceneOpenMessage(arg0, (s32) &D_sc07_007_80188CA4);
        SpawnActor(0x388, arg0);
        arg0->unkFC = 0;
        NextState(arg0);
    }
}

extern void EndStewardDropProp();
extern void EndSceneSetWalkTarget();
void EndStewardLineWait(StageActor *o) {
    switch (o->unkFC) {
    case 0:
        if (TakeSignalSetScript(o, &D_sc07_007_801879C0, 0) != 0) {
            o->unkFC++;
        }
        break;
    case 1:
        EndSceneFaceActor(o, FindActorByKind(0x358));
        if (TakeScriptSignal(o, 1) != 0) {
            SetScriptIfNew(o, &D_sc07_007_80188098);
            SetScriptIfNew(o, &D_sc07_007_801879C0);
            o->unkFC++;
        }
        break;
    case 2:
        EndSceneFaceActor(o, FindActorByKind(0x357));
        if (TakeSignalSetScript(o, &D_sc07_007_80187900, 2) != 0) {
            o->unkFC++;
            EndStewardDropProp();
            EndSceneSetWalkTarget(o, &D_sc07_007_8018864C);
            NextState(o);
        }
        break;
    }
}

void EndStewardWalk(StageActor *arg0) {
    if (EndSceneWalkToMark() != 0) {
        SetScriptIfNew(arg0, (s32) &D_sc07_007_80188098);
        NextState(arg0);
    }
}

void EndStewardLineEnd(StageActor *arg0) {
    TakeSignalSetScript(arg0, (s32) &D_sc07_007_80187BD8, 3);
    if (TakeScriptSignal(arg0, 4) != 0) {
        SetScriptIfNew(arg0, (s32) &D_sc07_007_80188098);
        SetScriptIfNew(arg0, (s32) &D_sc07_007_80187BD8);
    }
    if (TakeScriptSignal(arg0, 5) != 0) {
        SetScriptIfNew(arg0, (s32) &D_sc07_007_80188098);
        SetScriptIfNew(arg0, (s32) &D_sc07_007_80187BD8);
    }
    if (TakeScriptSignal(arg0, 6) != 0) {
        SetScriptIfNew(arg0, (s32) &D_sc07_007_80188098);
        SetScriptIfNew(arg0, (s32) &D_sc07_007_80187BD8);
    }
    if (EndSceneMessageDone(arg0) != 0) {
        EndSceneSetStep(0x12);
        NextState(arg0);
    }
}

void EndStewardWaitStep13(StageActor *arg0, s32 arg1) {
    if ((EndSceneGetStep(arg0, arg1) == 0x13) && (TakeScriptSignal(arg0, 1) != 0)) {
        NextState(arg0);
    }
}

void EndStewardFaceMusashi(StageActor *arg0) {
    EndSceneFaceActor(arg0, 0);
    if (EndSceneGetStep() == 0x14) {
        NextState(arg0);
    }
}

void EndStewardWatchKingStep15(StageActor *arg0) {
    EndSceneFaceActor(arg0, FindActorByKind(0x358));
    if (EndSceneGetStep() == 0x15) {
        NextState(arg0);
    }
}

void EndStewardWatchQueen(StageActor *arg0) {
    EndSceneFaceActor(arg0, FindActorByKind(0x359));
    if (EndSceneGetStep() == 0x16) {
        NextState(arg0);
    }
}

void EndStewardFaceMusashiEnd(StageActor *arg0) {
    EndSceneFaceActor(arg0, 0);
}

void EndFinalLineHandler(StageActor *arg0, s32 arg1) {
    if (EndSceneGetStep(arg0, arg1) == 0x1A) {
        DespawnActor(arg0);
        return;
    }
    D_sc07_007_801886A4[arg0->state](arg0);
}

void EndFinalLineInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        InitModel(temp_v0, (s32) &D_sc07_007_801C1E00);
        temp_v0->colour = 0x7FFF7FFF;
        arg0->ofs[1] = 4;
        SetScriptIfNew((s32) arg0, (s32) &D_sc07_007_801880A8);
        PartHide((s32) &D_sc07_007_801C1E00, 0x19);
        PartHide((s32) &D_sc07_007_801C1E00, 0x16);
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
        NextState((s32) arg0);
    }
}

void EndFinalLineAppear(StageActor *arg0, s32 arg1) {
    ModelObj *temp_s0;

    temp_s0 = arg0->model;
    if (EndSceneGetStep((s32) arg0, arg1) == 0x18) {
        temp_s0->rot.vy = 0xC00;
        temp_s0->unk04 = (s32) ((s32)temp_s0->unk04 & 0x7FFFFFFF);
        temp_s0->flags = (u16) (temp_s0->flags | 0x10);
        EndSceneCameraShot();
        EndSceneFocusOnActor((s32) arg0);
        NextState((s32) arg0);
    }
}

void EndFinalLineTurn(StageActor *arg0) {
    s32 temp_v0;
    ModelObj *temp_s0;

    temp_s0 = arg0->model;
    temp_v0 = TurnStep((s32) temp_s0->rot.vy, 0x940, 4);
    temp_s0->scale.vz = 0xB33;
    temp_s0->scale.vy = 0xB33;
    temp_s0->scale.vx = 0xB33;
    temp_s0->rot.vy = (s16) (((u16) temp_s0->rot.vy + temp_v0) & 0xFFF);
    if ((temp_v0 << 0x10) == 0) {
        NextState((s32) arg0);
    }
}

extern u8 D_sc07_007_80188EB0;
extern void EndSceneTaskFinalSequence();
void EndFinalLineOpen(StageActor *o) {
    typedef struct { void (*fn)(); u8 pad[0x14]; } Ent;
    s32 i;
    void (*f)();

    EndSceneOpenMessage(o, &D_sc07_007_80188EB0);
    f = EndSceneTaskFinalSequence;
    for (i = 0; i < 4; i++) {
        if (((Ent *)&D_sc07_007_801C7808)[i].fn == 0) {
            ((Ent *)&D_sc07_007_801C7808)[i].fn = f;
            break;
        }
    }
    NextState(o);
}

void EndFinalLineWait(StageActor *arg0, s32 arg1, s32 arg2) {
    if (TakeScriptSignal(arg0, 0, arg2) != 0) {
        SetScriptIfNew(arg0, (s32) &D_sc07_007_80188150);
    }
    if (EndSceneMessageDone(arg0) != 0) {
        EndSceneSetStep(0x19);
        NextState(arg0);
    }
}

void EndFinalLineDone(void) {
}

void EndStewardPropHandler(StageActor *arg0) {
    D_sc07_007_801886E8[arg0->state]();
}

void EndStewardPropInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        InitModel(temp_v0, (s32) &D_sc07_007_801C4C44);
        arg0->unkFC = 0;
        EndStewardPropFaceParent((s32) arg0);
        NextState((s32) arg0);
    }
}

extern s32 D_sc07_007_801886C8[];
extern void QueueImage();
void EndStewardPropAnimate(StageActor *o) {
    s16 i;
    s32 p;

    i = o->unkFC;
    o->unkFC = i + 1;
    p = D_sc07_007_801886C8[i];
    if (p == 0) {
        o->unkFC = 1;
        p = D_sc07_007_801886C8[0];
    }
    QueueImage(p);
    EndStewardPropFaceParent((s32)o);
}

s32 EndStewardPropFaceParent(StageActor *arg0) {
    u16 temp_v0;

    temp_v0 = (u16)arg0->parent->model->rot.vy;
    arg0->model->rot.vy = temp_v0;
    return (s32) temp_v0;
}

void EndStewardDropProp(void) {
    StageActor *temp_v0;

    temp_v0 = FindActorByKind(0x388);
    if (temp_v0 != 0) {
        DespawnActor(temp_v0);
    }
}

s32 EndSceneGetStep(arg0, arg1)
    s32 arg0;
    s32 arg1;
{
    return D_sc07_007_801C7A08;
}

void EndSceneSetStep(s32 arg0) {
    D_sc07_007_801C7A08 = arg0;
}

s32 TakeSignalSetScript(StageActor *arg0, s32 arg1, s32 arg2) {
    if (SetScriptOnSignal(arg0, arg1, arg2) != 0) {
        ClearScriptSignal(arg0, arg2);
        return 1;
    }
    return 0;
}

s32 SetScriptOnSignal(StageActor *arg0, s32 arg1, s32 arg2) {
    if (GetScriptSignal(arg0, arg2) != 0) {
        SetScriptIfNew(arg0, arg1);
        return 1;
    }
    return 0;
}

s32 SetScriptIfNew(StageActor *arg0, s32 arg1) {
    if ((s32)arg0->script != arg1) {
        SetScript();
        return 1;
    }
    return 0;
}

s32 TakeSignalRunImages(StageActor *arg0, s32 arg1, s32 arg2) {
    if (RunImagesOnSignal(arg0, arg1, arg2) != 0) {
        ClearScriptSignal(arg0, arg2);
        return 1;
    }
    return 0;
}

s32 RunImagesOnSignal(StageActor *arg0, s32 arg1, s32 arg2) {
    if (GetScriptSignal(arg0, arg2) != 0) {
        StartImageMoveList(arg0, arg1);
        return 1;
    }
    return 0;
}

void StartImageMoveList(s32 arg0) {
    RunImageMoveList(arg0);
}

extern void MoveImage();
void RunImageMoveList(s32 arg0, u8 *p) {
    while (AF(p, s32, 0xC) != 0) {
        MoveImage(p, AF(p, s32, 8), AF(p, s32, 0xC));
        p += 0x10;
    }
}

void func_sc07_007_801811A0(u8 *arg0, s32 arg1, s32 arg2) {
    s16 sp10;

    ClearScriptSignals();
    if (D_sc07_007_801C79CC == 0) {
        PosToSVec(arg0 + 4, (s32) &sp10);
        if (ProjectPoint((s32) &sp10, (s32) &sp10) & ~0x1000) {
            sp10 = 0;
        }
        AF(arg0, s32, 0xCC) = OpenMessageEx(arg1, (s32) sp10, arg2 & 0xFFFF);
    }
}

extern s32 OpenMessage();
void EndSceneOpenMessage(StageActor *o, s32 a) {
    ClearScriptSignals(o);
    if (D_sc07_007_801C79CC == 0) {
        o->ext0 = OpenMessage(a);
    }
}

extern s32 GetMessageAnswer();
s32 EndSceneMessageDone(StageActor *o) {
    if (D_sc07_007_801C79CC == 0) {
        return GetMessageAnswer(o->ext0) != 0;
    }
    return 0;
}

s32 ClearScriptSignals(void) {
    SetFlag(0x125, 0);
    SetFlag(0x126, 0);
    SetFlag(0x127, 0);
    SetFlag(0x128, 0);
    SetFlag(0x129, 0);
    SetFlag(0x12A, 0);
    SetFlag(0x12B, 0);
    return SetFlag(0x12C, 0);
}

s32 TakeScriptSignal(s32 arg0, s32 arg1) {
    if (GetScriptSignal(arg0, arg1) != 0) {
        ClearScriptSignal(arg0, arg1);
        return 1;
    }
    return 0;
}

s32 GetScriptSignal(s32 arg0, s32 arg1, s32 arg2) {
    return (GetFlag(arg1 + 0x125) & 0xFF) != 0;
}

s32 ClearScriptSignal(s32 arg0, s32 arg1) {
    return SetFlag(arg1 + 0x125, 0);
}

s32 EndSceneHeadMarker(StageActor *arg0, s32 arg1) {
    return SpawnHeadMarker(arg0, -0x8C);
}

void EndSceneFocusOnActor(u16 *p) {
    s32 v;
    if (p == 0) {
        v = 0;
    } else {
        v = *p;
    }
    EndSceneSetCameraFocus(v, -1);
}

s32 EndSceneFocusOnActorRate(StageActor *arg0, s32 arg1) {
    s32 var_a0;

    if (arg0 == 0) {
        var_a0 = 0;
    } else {
        var_a0 = arg0->kind;
    }
    return EndSceneSetCameraFocus((s32) var_a0, arg1);
}

s32 EndSceneFocusOnPoint(StageActor *arg0, s32 arg1) {
    return EndSceneSetCameraPoint(arg1, -1);
}

s32 EndSceneFocusOnPointRate(StageActor *arg0, s32 arg1, s32 arg2) {
    return EndSceneSetCameraPoint(arg1, arg2);
}

void EndSceneFocusNearActor(u8 *o, SV8 *d, s32 n) {
    SV8 v;
    Player *b = &g_Player;
    u8 *p;

    if (o == 0) {
        p = (u8 *)b + 4;
    } else {
        p = o + 4;
    }
    PosToSVec(p, &v);
    v.x += d->x;
    v.y += d->y;
    v.z += d->z;
    EndSceneSetCameraPoint(&v, n);
}

void EndSceneSetWalkTarget(StageActor *arg0, s32 arg1) {
    arg0->workF4 = arg1;
}

extern s32 GroundDistSqTo();
extern s32 HeadingToPoint();
extern void SetForwardVelocity();
extern void MoveObject();
extern void SnapToGround();
s32 EndSceneWalkToMark(u8 *o) {
    u8 *t = AF(o, u8 *, 0xF4);

    if (GroundDistSqTo(o, t) > 0x100) {
        AF(AF(o, u8 *, 0x20), s16, 0x12) = HeadingToPoint(o + 4, t);
        SetForwardVelocity(o, AF(t, s16, 6) << 16);
        MoveObject(o);
        AF(o, s16, 0xA) -= 8;
        SnapToGround(o);
        return 0;
    }
    return 1;
}

extern s32 HeadingTo();
void EndSceneFaceActor(StageActor *o, u8 *t) {
    Player *b = &g_Player;
    s16 r;

    if (t == 0) {
        r = HeadingTo((u8 *)o + 4, (u8 *)b + 4);
    } else {
        r = HeadingTo((u8 *)o + 4, t + 4);
    }
    EndSceneTurnToHeading((s32)o, r);
}

s32 EndSceneTurnToHeading(StageActor *arg0, s32 arg1) {
    s32 temp_v0;
    ModelObj *temp_s0;

    temp_s0 = arg0->model;
    temp_v0 = TurnStep((s32) temp_s0->rot.vy, (s32) (s16) arg1, 4);
    temp_s0->rot.vy = (s16) (((u16) temp_s0->rot.vy + temp_v0) & 0xFFF);
    return (temp_v0 << 0x10) == 0;
}

void EndWhiteOutHandler(StageActor *arg0) {
    D_sc07_007_801886FC[arg0->state]();
}

void EndWhiteOutInit(StageActor *arg0) {
    ModelObj *temp_v0;

    arg0->animFlags = (u16) (arg0->animFlags | 0x1000);
    temp_v0 = AllocActorSprite();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        InitSpriteKind0(temp_v0, (s32) &D_sc07_007_801886F0, 0x300, 0x100);
        AF(temp_v0, u8, 0x27) = 0x33;
        temp_v0->flags = 1;
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
        NextState((s32) arg0);
    }
}

void EndWhiteOutStart(StageActor *arg0) {
    ModelObj *temp_s1;

    temp_s1 = arg0->model;
    if (D_sc07_007_801C7A08 == 0x19) {
        LoadEndingBgmData();
        arg0->animFlags = (u16) (arg0->animFlags | 0x1000);
        temp_s1->unk04 = (s32) ((s32)temp_s1->unk04 & 0x7FFFFFFF);
        DrawScreenQuadF4(0xFFFFFF, 2, 0);
        SetMoverTimer((s32) arg0, 0x3C);
        D_sc07_007_801C7A08 = 0x1A;
        NextState((s32) arg0);
    }
}

void EndWhiteOutHold(StageActor *arg0) {
    DrawScreenQuadF4(0xFFFFFF, 2, 0);
    if (TickTimer(arg0) != 0) {
        SetMoverTimer(arg0, 0x1E);
        NextState(arg0);
    }
}

void EndWhiteOutHoldShort(StageActor *arg0, s32 arg1, s32 arg2) {
    if (TickTimer(arg0, arg1, arg2) != 0) {
        arg0->unkFC = 0;
        NextState(arg0);
    }
    DrawScreenQuadF4(0xFFFFFF, 2, 0);
}

void EndWhiteOutFinish(StageActor *arg0) {
    u16 temp_v0;

    DrawScreenQuadF4(0xFFFFFF, 2, 0);
    temp_v0 = (u16)arg0->unkFC + 4;
    arg0->unkFC = temp_v0;
    if ((s16) temp_v0 < 0x100) {
        DrawScreenQuadF4((s16) temp_v0 | (((s16) temp_v0 << 0x10) | ((s16) temp_v0 << 8)), 0, 0x60000000);
        return;
    }
    DrawScreenQuadF4(0xFFFFFF, 0, 0x60000000);
    D_sc07_007_801C7A08 = 0x1B;
    DespawnActor((s32) arg0);
    D_800B9AAC = 0x7FFF;
    D_800B9B00 = 0x7FFF;
    D_801270C0 = 3;
    SetPropsActive(0);
    StartSeqPlayer();
    FreezeClockTint();
    D_800B9A11 = 1;
}

extern void DrawPrimF4Screen();
void DrawScreenQuadF4(s32 a, s32 b, s32 c) {
    struct { s32 w0; s16 z; s16 pad0; s32 w1; s32 pad1; s32 w2; s32 pad2; s32 w3; s32 pad3; s32 a; s32 c; } s;
    s.a = a;
    s.w0 = 0xFF10FEC0;
    s.w1 = 0xFF100140;
    s.w2 = 0xF0FEC0;
    s.w3 = 0xF00140;
    s.z = b;
    s.c = c;
    DrawPrimF4Screen(&s);
}

extern void (*D_sc07_007_801887B8[])();
extern s32 EndSlidesLoadPicture();
void EndSlidesHandler(StageActor *o) {
    D_sc07_007_801887B8[o->state]();
    if (D_sc07_007_801C7A08 >= 0x1A) {
        D_sc07_007_801C799C++;
    }
    switch (D_sc07_007_801C7868) {
    case 0:
        break;
    case 1:
        D_sc07_007_801C7870 = 0;
        if (D_sc07_007_801C79CC != 0) {
            break;
        }
        if (EndSlidesLoadPicture(D_sc07_007_801C786C) == 0) {
            break;
        }
        D_sc07_007_801C7868++;
    case 2:
        D_sc07_007_801C7870 = 1;
        break;
    }
}

void EndSlidesWait(StageActor *o) {
    typedef struct { u8 pad[0x72]; u16 f72; } ObjS;

    D_sc07_007_801C7870 = 1;
    ((ObjS *)o)->f72 |= 0x1000;
    D_sc07_007_801C7868 = 0;
    D_sc07_007_801C79A4 = 0;
    D_sc07_007_801C79B0 = 0;
    if (D_sc07_007_801C7A08 == 0x1B) {
        SetScreenMode2(7);
        D_800B9A18 = 0;
        NextState(o);
    }
}

void EndingExit(StageActor *arg0) {
    if (EndSlidesStep() != 0) {
        SetScreenMode2(1);
        D_800B9A18 = 2;
        func_800D1724((s32) &D_sc07_007_80186940);
        NextState(arg0);
    }
}

void EndSlidesIdle(void) {
}

s32 EndSlidesStep(void) {
    V3 *p;
    s32 a;
    s32 b;

    p = &D_sc07_007_80188710[D_sc07_007_801C79A4];
    switch (D_sc07_007_801C79A0) {
    case 0:
        EndSlidesRequestPicture(D_sc07_007_801C79A4);
        D_sc07_007_801C79A0++;
        break;
    case 1:
        if (EndSlidesPictureReady() == 0) {
            return 0;
        }
        if (p->x > D_sc07_007_801C799C) {
            break;
        }
        D_sc07_007_801C79AC = p->y;
        EndSlidesResetFade(0, D_sc07_007_801C79B0);
        EndSlidesResetFade(1, D_sc07_007_801C79B0);
        D_sc07_007_801C79A0++;
        break;
    case 2:
        a = EndSlidesFadeIn(0, D_sc07_007_801C79B0);
        b = EndSlidesFadeIn(1, D_sc07_007_801C79B0);
        if (a == 0) {
            break;
        }
        if (b == 0) {
            return 0;
        }
        D_sc07_007_801C79A4++;
        D_sc07_007_801C79A0++;
        break;
    case 3:
        EndSlidesFadeIn(0, D_sc07_007_801C79B0);
        EndSlidesFadeIn(1, D_sc07_007_801C79B0);
        if (D_sc07_007_801C79A4 < 13) {
            EndSlidesRequestPicture(D_sc07_007_801C79A4);
        }
        D_sc07_007_801C79A0++;
        break;
    case 4:
        EndSlidesFadeIn(0, D_sc07_007_801C79B0);
        EndSlidesFadeIn(1, D_sc07_007_801C79B0);
        if (EndSlidesPictureReady() == 0) {
            return 0;
        }
        if (D_sc07_007_801C79AC > D_sc07_007_801C799C) {
            break;
        }
        D_sc07_007_801C79A0++;
        break;
    case 5:
        a = EndSlidesFadeOut(0, D_sc07_007_801C79B0);
        b = EndSlidesFadeOut(1, D_sc07_007_801C79B0);
        if (a == 0) {
            break;
        }
        if (b == 0) {
            return 0;
        }
        D_sc07_007_801C79B0 ^= 1;
        if (D_sc07_007_801C79A4 >= 13) {
            return 1;
        }
        D_sc07_007_801C79A0 = 1;
        break;
    }
    return 0;
}

void EndSlidesRequestPicture(s32 arg0) {
    if (D_sc07_007_801C7870 != 0) {
        D_sc07_007_801C7868 = 1;
        D_sc07_007_801C786C = arg0;
    }
}

s32 EndSlidesPictureReady(s32 arg0) {
    return D_sc07_007_801C7870;
}

void EndSlidesResetFade(s32 arg0, s32 arg1) {
    D_sc07_007_801C7994[arg0] = 0;
}

extern void EndSlidesDrawLayer0(s32 c, s32 n0);
extern void EndSlidesDrawLayer1(s32 c, s32 n0);
s32 EndSlidesFadeIn(s32 i, s32 n) {
    s32 r = 0;

    if (++D_sc07_007_801C7994[i] >= 0x80) {
        D_sc07_007_801C7994[i] = 0x80;
        r = 1;
    }
    if (i == 0) {
        EndSlidesDrawLayer0((u8)D_sc07_007_801C7994[0], (u8)n);
    } else {
        EndSlidesDrawLayer1((u8)D_sc07_007_801C7994[i], (u8)n);
    }
    return r;
}

s32 EndSlidesFadeOut(s32 i, s32 n) {
    s32 r = 0;

    if (--D_sc07_007_801C7994[i] <= 0) {
        D_sc07_007_801C7994[i] = 0;
        r = 1;
    }
    if (i == 0) {
        EndSlidesDrawLayer0((u8)D_sc07_007_801C7994[0], (u8)n);
    } else {
        EndSlidesDrawLayer1((u8)D_sc07_007_801C7994[i], (u8)n);
    }
    return r;
}

void EndSlidesDrawLayer0(s32 c, s32 n0) {
    u8 n = n0;

    (&D_sc07_007_801C7874[n][D_800B9A02[0]])->tag.len = 5;
    ((u32 *)&D_sc07_007_801C7874[n][D_800B9A02[0]])[1] = 0xE1000000 | ((n * 16 + 0x8E) & 0x9FF);
    (&D_sc07_007_801C7874[n][D_800B9A02[0]])->code = 0x64;
    (&D_sc07_007_801C7874[n][D_800B9A02[0]])->r0 = (&D_sc07_007_801C7874[n][D_800B9A02[0]])->g0 = (&D_sc07_007_801C7874[n][D_800B9A02[0]])->b0 = c;
    (&D_sc07_007_801C7874[n][D_800B9A02[0]])->x0 = 0;
    (&D_sc07_007_801C7874[n][D_800B9A02[0]])->y0 = -0x70;
    (&D_sc07_007_801C7874[n][D_800B9A02[0]])->u0 = 0;
    (&D_sc07_007_801C7874[n][D_800B9A02[0]])->v0 = 0;
    (&D_sc07_007_801C7874[n][D_800B9A02[0]])->clut = (((n << 8) >> 4) & 0x3F) | 0x7800;
    (&D_sc07_007_801C7874[n][D_800B9A02[0]])->w = 0x100;
    (&D_sc07_007_801C7874[n][D_800B9A02[0]])->h = 0xC0;
    (&D_sc07_007_801C7874[n][D_800B9A02[0]])->tag.addr = ((PTag *)&g_WorldOtTable[D_800B9A02[0]][3])->addr;
    ((PTag *)&g_WorldOtTable[D_800B9A02[0]][3])->addr = (u32)(&D_sc07_007_801C7874[n][D_800B9A02[0]]);
}

void EndSlidesDrawLayer1(s32 c, s32 n0) {
    u8 n = n0;

    (&D_sc07_007_801C78D4[n][D_800B9A02[0]])->tag.len = 5;
    ((u32 *)&D_sc07_007_801C78D4[n][D_800B9A02[0]])[1] = 0xE1000000 | ((n * 2 + 0x8A) & 0x9FF);
    (&D_sc07_007_801C78D4[n][D_800B9A02[0]])->code = 0x64;
    (&D_sc07_007_801C78D4[n][D_800B9A02[0]])->r0 = (&D_sc07_007_801C78D4[n][D_800B9A02[0]])->g0 = (&D_sc07_007_801C78D4[n][D_800B9A02[0]])->b0 = c;
    (&D_sc07_007_801C78D4[n][D_800B9A02[0]])->x0 = -0x118;
    (&D_sc07_007_801C78D4[n][D_800B9A02[0]])->y0 = -0xF0;
    (&D_sc07_007_801C78D4[n][D_800B9A02[0]])->u0 = 0;
    (&D_sc07_007_801C78D4[n][D_800B9A02[0]])->v0 = 0;
    (&D_sc07_007_801C78D4[n][D_800B9A02[0]])->clut = (((n << 8) >> 4) & 0x3F) | 0x7880;
    (&D_sc07_007_801C78D4[n][D_800B9A02[0]])->w = 0x100;
    (&D_sc07_007_801C78D4[n][D_800B9A02[0]])->h = 0x100;
    (&D_sc07_007_801C78D4[n][D_800B9A02[0]])->tag.addr = ((PTag *)&g_WorldOtTable[D_800B9A02[0]][2])->addr;
    ((PTag *)&g_WorldOtTable[D_800B9A02[0]][2])->addr = (u32)(&D_sc07_007_801C78D4[n][D_800B9A02[0]]);
    (&D_sc07_007_801C7934[n][D_800B9A02[0]])->tag.len = 5;
    ((u32 *)&D_sc07_007_801C7934[n][D_800B9A02[0]])[1] = 0xE1000000 | ((n * 2 + 0x9A) & 0x9FF);
    (&D_sc07_007_801C7934[n][D_800B9A02[0]])->code = 0x64;
    (&D_sc07_007_801C7934[n][D_800B9A02[0]])->r0 = (&D_sc07_007_801C7934[n][D_800B9A02[0]])->g0 = (&D_sc07_007_801C7934[n][D_800B9A02[0]])->b0 = c;
    (&D_sc07_007_801C7934[n][D_800B9A02[0]])->x0 = -0x118;
    (&D_sc07_007_801C7934[n][D_800B9A02[0]])->y0 = 0x10;
    (&D_sc07_007_801C7934[n][D_800B9A02[0]])->u0 = 0;
    (&D_sc07_007_801C7934[n][D_800B9A02[0]])->v0 = 0;
    (&D_sc07_007_801C7934[n][D_800B9A02[0]])->clut = (((n << 8) >> 4) & 0x3F) | 0x7880;
    (&D_sc07_007_801C7934[n][D_800B9A02[0]])->w = 0x100;
    (&D_sc07_007_801C7934[n][D_800B9A02[0]])->h = 0xE0;
    (&D_sc07_007_801C7934[n][D_800B9A02[0]])->tag.addr = ((PTag *)&g_WorldOtTable[D_800B9A02[0]][2])->addr;
    ((PTag *)&g_WorldOtTable[D_800B9A02[0]][2])->addr = (u32)(&D_sc07_007_801C7934[n][D_800B9A02[0]]);
}

void EndSceneTaskZoomIn(u8 *arg0) {
    D_sc07_007_801882C4[AF(arg0, u16, 4)]();
}

void EndSceneTaskShot3Pan(u8 *arg0) {
    D_sc07_007_801882CC[AF(arg0, u16, 4)]();
}

void EndSceneTaskShot5Drift(u8 *arg0) {
    D_sc07_007_801882D4[AF(arg0, u16, 4)]();
}

void EndSceneTaskTimedImages(u8 *arg0) {
    D_sc07_007_801882DC[AF(arg0, u16, 4)]();
}

void EndSceneTaskZoomClose(u8 *arg0) {
    D_sc07_007_801882E4[AF(arg0, u16, 4)]();
}

void EndSceneTaskHeadingDown(u8 *arg0) {
    D_sc07_007_801882EC[AF(arg0, u16, 4)]();
}

void EndSceneTaskHeadingUp(u8 *arg0) {
    D_sc07_007_801882F4[AF(arg0, u16, 4)]();
}

void EndSceneTaskWalkCycle(u8 *arg0) {
    D_sc07_007_801882FC[AF(arg0, u16, 4)]();
}

void EndSceneTaskFinalSequence(u8 *arg0) {
    D_sc07_007_80188544[AF(arg0, u16, 4)]();
}

extern void SetCustomBgmData();
extern u8 D_sc07_007_80199D4C[];

void LoadEndingBgmData(void) {
    s32 i;
    for (i = 0; i < 0x944B; i++) {
        ((u8 *)0x801F0000)[i] = D_sc07_007_80199D4C[i];
    }
    SetCustomBgmData(0x801F0000);
    PlaySoundId(0x18E, 0);
}

s32 EndSlidesLoadPicture(s32 arg0) {
    return RequestLoad(0, 0, (s32) ((D_sc07_007_801887C4[arg0] * 8) + &g_ArchiveFileLoc), 0, /* extra? */ 0);
}

void Ending2Next(s32 arg0, s32 arg1) {
    NextPlayerActionHandler(arg0, arg1);
}

void Ending2WaitStep2(s32 arg0, s32 arg1) {
    if (EndSceneGetStep(arg0, arg1) == 2) {
        BeginScene(arg0);
        NextPlayerActionHandler(arg0);
    }
}

void Ending2WaitStep3(s32 arg0, s32 arg1) {
    if (EndSceneGetStep(arg0, arg1) == 3) {
        NextPlayerActionHandler(arg0);
    }
}

void Ending2WaitStep4(s32 arg0, s32 arg1) {
    if (EndSceneGetStep(arg0, arg1) == 4) {
        NextPlayerActionHandler(arg0);
    }
}

void Ending2WaitStep6(s32 arg0, s32 arg1) {
    if (EndSceneGetStep(arg0, arg1) == 6) {
        NextPlayerActionHandler(arg0);
    }
}

void Ending2WaitStepA(s32 arg0, s32 arg1) {
    if (EndSceneGetStep(arg0, arg1) == 0xA) {
        BeginScene(arg0);
        NextPlayerActionHandler(arg0);
    }
}

void Ending2WaitStepF(s32 arg0, s32 arg1) {
    if (EndSceneGetStep(arg0, arg1) == 0xF) {
        NextPlayerActionHandler(arg0);
    }
}

void Ending2WaitStep12(s32 arg0, s32 arg1) {
    if (EndSceneGetStep(arg0, arg1) == 0x12) {
        NextPlayerActionHandler(arg0);
    }
}

void Ending2WaitStep13(s32 arg0, s32 arg1) {
    if (EndSceneGetStep(arg0, arg1) == 0x13) {
        NextPlayerActionHandler(arg0);
    }
}

void Ending2WaitStep15(s32 arg0, s32 arg1) {
    if (EndSceneGetStep(arg0, arg1) == 0x15) {
        NextPlayerActionHandler(arg0);
    }
}

void Ending2ActionMain_1(u8 *arg0) {
    D_sc07_007_801A359C[AF(arg0, u8, 0x216)]();
}

void Ending2ActionStep_1_0(s32 arg0) {
    BeginScene(arg0);
    EndSceneSetStep(0x16);
    BumpSub2Copy(arg0);
    Ending2ActionStep_1_1(arg0);
}

s32 Ending2ActionStep_1_1(s32 arg0) {
    if (EndSceneGetStep(arg0) == 0x17) {
        SetActionTimer(arg0, 0xA);
        NextPlayerActionHandler(arg0);
    }
    return StepTowardSpeed(arg0, (s32) &D_sc07_007_801A35A4, 0x50);
}

void Ending2TurnWait(u8 *arg0) {
    void *temp_v1;

    temp_v1 = AF(arg0, void *, 0x20);
    AF(temp_v1, u16, 0x12) = (u16) (AF(temp_v1, u16, 0x12) - 0x2D);
    if (TickActionTimer() != 0) {
        EndSceneSetStep(0x18);
        NextPlayerActionHandler((s32) arg0);
    }
}

void Ending2ActionMain_2(u8 *arg0) {
    D_sc07_007_801A35AC[AF(arg0, u8, 0x216)]();
}

void Ending2ActionStep_2_0(s32 arg0) {
    TakeActionArgs(arg0, 1);
    BumpSub2Copy(arg0);
    Ending2ActionStep_2_1(arg0);
}

void Ending2ActionStep_2_1(s32 arg0) {
    if (TakeScriptSignal(0, g_ActionArgs) != 0) {
        NextPlayerActionHandler(arg0);
    }
}

void Ending2Motion_1(s32 arg0) {
    EndScene();
    SetPlayerMotion(arg0, (s32) &D_sc07_007_801A3198);
    NextPlayerActionHandler(arg0);
}

void Ending2Motion_2(s32 arg0) {
    EndScene();
    SetPlayerMotion(arg0, (s32) &D_sc07_007_801A31B8);
    NextPlayerActionHandler(arg0);
}

void Ending2Motion_3(s32 arg0) {
    EndScene();
    SetPlayerMotion(arg0, (s32) &D_sc07_007_801A3228);
    NextPlayerActionHandler(arg0);
}

void Ending2Motion_4(s32 arg0) {
    EndScene();
    SetPlayerMotion(arg0, (s32) &D_sc07_007_801A325C);
    NextPlayerActionHandler(arg0);
}

void Ending2Motion_5(s32 arg0) {
    EndScene();
    SetPlayerMotion(arg0, (s32) &D_sc07_007_801A3300);
    NextPlayerActionHandler(arg0);
}

void Ending2Motion_6(s32 arg0) {
    EndScene();
    SetPlayerMotion(arg0, (s32) &D_sc07_007_801A333C);
    NextPlayerActionHandler(arg0);
}

void Ending2Motion_7(s32 arg0) {
    EndScene();
    SetPlayerMotion(arg0, (s32) &D_sc07_007_801A3394);
    NextPlayerActionHandler(arg0);
}

void Ending2Motion_8(s32 arg0) {
    EndScene();
    SetPlayerMotion(arg0, (s32) &D_sc07_007_801A3424);
    NextPlayerActionHandler(arg0);
}

void func_sc07_007_80182EBC(void) {
    SetPlayerActionScriptPass((s32) &D_sc07_007_801A34B8, 0x01000000);
}

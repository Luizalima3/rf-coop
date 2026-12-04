// ===== 801ea918 FUN_801ea918 =====

void FUN_801ea918(int param_1)

{
  float fVar1;
  byte bVar3;
  int iVar2;
  uint uVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  
  uVar4 = DAT_803541c8 & 1;
  if ((uVar4 == 0) || ((DAT_803541c8 & 2) == 0)) {
    if (((DAT_803541c8 & 2) == 0) || ((DAT_803541c8 & 4) == 0)) {
      if (((DAT_803541c8 & 4) == 0) || ((DAT_803541c8 & 8) == 0)) {
        if (((DAT_803541c8 & 8) == 0) || (uVar4 == 0)) {
          if (uVar4 == 0) {
            if ((DAT_803541c8 & 2) == 0) {
              if ((DAT_803541c8 & 4) == 0) {
                if ((DAT_803541c8 & 8) != 0) {
                  *(float *)(param_1 + 0x234) = *(float *)(param_1 + 0x234) - FLOAT_805763f0;
                }
              }
              else {
                *(float *)(param_1 + 0x238) = *(float *)(param_1 + 0x238) + FLOAT_805763f0;
              }
            }
            else {
              *(float *)(param_1 + 0x234) = *(float *)(param_1 + 0x234) + FLOAT_805763f0;
            }
          }
          else {
            *(float *)(param_1 + 0x238) = *(float *)(param_1 + 0x238) - FLOAT_805763f0;
          }
        }
        else {
          dVar6 = thunk_FUN_80262c78(DOUBLE_80576428);
          dVar7 = DOUBLE_80576428;
          *(float *)(param_1 + 0x234) =
               -(FLOAT_805763f0 * (float)dVar6 * FLOAT_80576360 - *(float *)(param_1 + 0x234));
          dVar7 = thunk_FUN_80262c78(dVar7);
          *(float *)(param_1 + 0x238) =
               -(FLOAT_805763f0 * (float)dVar7 * FLOAT_80576360 - *(float *)(param_1 + 0x238));
        }
      }
      else {
        dVar6 = thunk_FUN_80262c78(DOUBLE_80576428);
        dVar7 = DOUBLE_80576428;
        *(float *)(param_1 + 0x234) =
             -(FLOAT_805763f0 * (float)dVar6 * FLOAT_80576360 - *(float *)(param_1 + 0x234));
        dVar7 = thunk_FUN_80262c78(dVar7);
        *(float *)(param_1 + 0x238) =
             FLOAT_805763f0 * (float)dVar7 * FLOAT_80576360 + *(float *)(param_1 + 0x238);
      }
    }
    else {
      dVar6 = thunk_FUN_80262c78(DOUBLE_80576428);
      dVar7 = DOUBLE_80576428;
      *(float *)(param_1 + 0x234) =
           FLOAT_805763f0 * (float)dVar6 * FLOAT_80576360 + *(float *)(param_1 + 0x234);
      dVar7 = thunk_FUN_80262c78(dVar7);
      *(float *)(param_1 + 0x238) =
           FLOAT_805763f0 * (float)dVar7 * FLOAT_80576360 + *(float *)(param_1 + 0x238);
    }
  }
  else {
    dVar6 = thunk_FUN_80262c78(DOUBLE_80576428);
    dVar7 = DOUBLE_80576428;
    *(float *)(param_1 + 0x234) =
         FLOAT_805763f0 * (float)dVar6 * FLOAT_80576360 + *(float *)(param_1 + 0x234);
    dVar7 = thunk_FUN_80262c78(dVar7);
    *(float *)(param_1 + 0x238) =
         -(FLOAT_805763f0 * (float)dVar7 * FLOAT_80576360 - *(float *)(param_1 + 0x238));
  }
  fVar1 = *(float *)(param_1 + 0x1a0);
  if (fVar1 <= *(float *)(param_1 + 0x234)) {
    if (fVar1 + *(float *)(param_1 + 0x1ac) <
        *(float *)(param_1 + 0x234) + *(float *)(param_1 + 0x240)) {
      *(float *)(param_1 + 0x234) =
           fVar1 + (*(float *)(param_1 + 0x1ac) - *(float *)(param_1 + 0x240));
    }
  }
  else {
    *(float *)(param_1 + 0x234) = fVar1;
  }
  fVar1 = *(float *)(param_1 + 0x1a4);
  if (fVar1 <= *(float *)(param_1 + 0x238)) {
    if (fVar1 + *(float *)(param_1 + 0x1b0) <
        *(float *)(param_1 + 0x238) + *(float *)(param_1 + 0x244)) {
      *(float *)(param_1 + 0x238) =
           fVar1 + (*(float *)(param_1 + 0x1b0) - *(float *)(param_1 + 0x244));
    }
  }
  else {
    *(float *)(param_1 + 0x238) = fVar1;
  }
  bVar3 = FUN_801eacf8(param_1);
  if ((uint)*(byte *)(param_1 + 0x159c) != (int)(char)bVar3) {
    bVar3 = FUN_801eacf8(param_1);
    *(byte *)(param_1 + 0x159c) = bVar3;
    FUN_801eaed4(param_1);
    FUN_801eb160(param_1);
    FUN_8010a74c(-0x7fb46260,0xd51);
    if (*(byte *)(param_1 + 0x159c) < 10) {
      iVar5 = param_1 + 0x41c;
      uVar4 = 0;
      do {
        iVar2 = FUN_8017c25c(&DAT_80475e24,(uint)*(byte *)(param_1 + 0x159c));
        FUN_801eb340(param_1,iVar5,uVar4 & 0xff,iVar2);
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 0x378;
      } while ((int)uVar4 < 4);
    }
    else {
      iVar5 = param_1 + 0x41c;
      uVar4 = 0;
      do {
        FUN_801eb340(param_1,iVar5,uVar4 & 0xff,0);
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 0x378;
      } while ((int)uVar4 < 4);
    }
  }
  dVar7 = DOUBLE_805763e8;
  bVar3 = *(byte *)(param_1 + 0x15a4);
  uVar4 = *(uint *)(param_1 + 0x15a0);
  iVar2 = uVar4 + (int)(char)bVar3;
  iVar5 = iVar2 / 5 + (iVar2 >> 0x1f);
  *(undefined4 *)(param_1 + 600) = *(undefined4 *)(param_1 + 0x2cc);
  *(undefined4 *)(param_1 + 0x25c) = *(undefined4 *)(param_1 + 0x2d0);
  *(undefined4 *)(param_1 + 0x1c0) = *(undefined4 *)(param_1 + 0x234);
  *(int *)(param_1 + 0x15a0) = iVar2;
  *(float *)(param_1 + 0x1c4) =
       *(float *)(param_1 + 0x238) +
       (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - dVar7);
  if (iVar2 == (iVar5 - (iVar5 >> 0x1f)) * 5) {
    *(byte *)(param_1 + 0x15a4) = bVar3 + (bVar3 & 0x7f) * -2;
  }
  return;
}

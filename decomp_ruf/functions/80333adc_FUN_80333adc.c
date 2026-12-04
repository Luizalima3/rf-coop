// ===== 80333adc FUN_80333adc =====

/* WARNING: Removing unreachable block (ram,0x8033428c) */
/* WARNING: Removing unreachable block (ram,0x80334284) */
/* WARNING: Removing unreachable block (ram,0x8033427c) */
/* WARNING: Removing unreachable block (ram,0x80333afc) */
/* WARNING: Removing unreachable block (ram,0x80333af4) */
/* WARNING: Removing unreachable block (ram,0x80333aec) */

void FUN_80333adc(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  int iVar10;
  double in_f29;
  double dVar11;
  double in_f30;
  double dVar12;
  double in_f31;
  double dVar13;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar14;
  undefined1 auStack_f0 [128];
  float local_68;
  uint uStack_64;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  uVar14 = FUN_802559f0();
  uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
  piVar5 = (int *)uVar14;
  iVar10 = *(int *)(*piVar5 + 0x24);
  uVar9 = (uint)*(byte *)(iVar10 + 0x14c);
  if (2 < uVar9) {
    iVar4 = uVar9 + 1;
    *(BADSPACEBASE **)(auStack_f0 + iVar4 * -8 + 0x80) = register0x00000004;
    pfVar7 = &local_68 + iVar4 * -2;
    if (pfVar7 != (float *)0x0) {
      uStack_64 = uVar9 ^ 0x80000000;
      pfVar8 = &local_68 + iVar4 * -2 + 2;
      local_68 = 176.0;
      dVar12 = (double)CONCAT44(0x43300000,uStack_64);
      *pfVar7 = FLOAT_80577cf4;
      dVar13 = (double)FLOAT_80577d18;
      dVar11 = (double)(FLOAT_80577d14 / (float)(dVar12 - DOUBLE_80577d08));
      (&local_68)[iVar4 * -2 + 1] = FLOAT_80577cf0;
      dVar12 = DOUBLE_80577d08;
      for (uVar6 = 1; (int)uVar6 < (int)uVar9; uVar6 = uVar6 + 1) {
        uStack_64 = uVar6 ^ 0x80000000;
        local_68 = 176.0;
        FUN_802f0038((double)(float)(dVar13 * (double)(float)(dVar11 * (double)(float)((double)
                                                  CONCAT44(0x43300000,uStack_64) - dVar12))),
                     pfVar8 + 1,pfVar8);
        pfVar8 = pfVar8 + 2;
      }
      pfVar7[uVar9 * 2] = FLOAT_80577cf4;
      pfVar7[uVar9 * 2 + 1] = FLOAT_80577cf0;
      piVar5[0x35] = (int)pfVar7;
      bVar1 = *(byte *)(iVar10 + 0x14e);
      bVar2 = bVar1 & 7;
      if (bVar2 == 1) {
        FUN_80250e3c(1);
        if (param_5 != 0) {
          FUN_80250b74(0x98,0,8);
          uVar9 = param_4 & 1;
          iVar10 = 2;
          do {
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        FUN_803331b8(uVar3,piVar5,param_3,param_4);
        FUN_80250e3c(2);
        if (param_5 != 0) {
          FUN_80250b74(0x98,0,8);
          uVar9 = param_4 & 1;
          iVar10 = 2;
          do {
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        FUN_803331b8(uVar3,piVar5,param_3,param_4);
      }
      else if (((bVar1 & 7) == 0) || (2 < bVar2)) {
        FUN_80250e3c(1);
        if (param_5 != 0) {
          FUN_80250b74(0x98,0,8);
          uVar9 = param_4 & 1;
          iVar10 = 2;
          do {
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        FUN_80332eb8(uVar3,piVar5,param_3,param_4);
        FUN_80250e3c(2);
        if (param_5 != 0) {
          FUN_80250b74(0x98,0,8);
          uVar9 = param_4 & 1;
          iVar10 = 2;
          do {
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        FUN_80332eb8(uVar3,piVar5,param_3,param_4);
      }
      else {
        FUN_80250e3c(1);
        if (param_5 != 0) {
          FUN_80250b74(0x98,0,8);
          uVar9 = param_4 & 1;
          iVar10 = 2;
          do {
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        FUN_8033356c(uVar3,piVar5,param_3,param_4);
        FUN_80250e3c(2);
        if (param_5 != 0) {
          FUN_80250b74(0x98,0,8);
          uVar9 = param_4 & 1;
          iVar10 = 2;
          do {
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        FUN_8033356c(uVar3,piVar5,param_3,param_4);
      }
    }
  }
  FUN_80255a3c();
  return;
}

// ===== 8015cb34 FUN_8015cb34 =====

void FUN_8015cb34(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  double dVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a0c();
  dVar7 = DOUBLE_805749c8;
  iVar4 = (int)((ulonglong)uVar8 >> 0x20);
  iVar1 = (int)uVar8;
  if (iVar1 == 0x9b) {
    *(float *)(iVar4 + 0x49c) =
         (float)((double)CONCAT44(0x43300000,*param_3 ^ 0x80000000) - DOUBLE_805749c8);
    *(float *)(iVar4 + 0x4a0) =
         (float)((double)CONCAT44(0x43300000,param_3[1] ^ 0x80000000) - dVar7);
  }
  else if (iVar1 < 0x9b) {
    if (iVar1 == 5) {
      iVar1 = FUN_80097da4();
      *(undefined4 *)(*(int *)(iVar1 + 0x44) + 0x49c) = 4;
      *(uint *)(iVar4 + 0x4ac) = *param_3;
      *(undefined4 *)(iVar4 + 0x484) = 0xffffffff;
      FUN_8011ea94(-0x7fb461ec,1);
    }
    else {
      if (iVar1 < 5) {
        if (iVar1 == -3) {
          iVar1 = FUN_80097da4();
          *(undefined4 *)(*(int *)(iVar1 + 0x44) + 0x49c) = 3;
          *(uint *)(iVar4 + 0x4ac) = *param_3;
          *(undefined4 *)(iVar4 + 0x484) = 0xffffffff;
          FUN_8011ea94(-0x7fb461ec,1);
          goto LAB_8015ce74;
        }
        if (-4 < iVar1) {
          if (iVar1 == 3) {
            FUN_8015d874(iVar4,1);
            FUN_8015cef0();
            FUN_8011ea94(-0x7fb461ec,1);
          }
          goto LAB_8015ce74;
        }
        if (iVar1 < -4) goto LAB_8015ce74;
      }
      else {
        if (iVar1 == 0x5f) {
          *(uint *)(iVar4 + 0x480) = *param_3;
          goto LAB_8015ce74;
        }
        if (0x5e < iVar1) {
          if (iVar1 == 0x8e) {
            dVar7 = FUN_800d339c();
            *(float *)(iVar4 + 0x490) =
                 (float)((double)((float)((double)(CONCAT44(0x43300000,*param_3) ^ 0x80000000) -
                                         DOUBLE_805749c8) / FLOAT_805749e0) * dVar7);
          }
          goto LAB_8015ce74;
        }
        if (6 < iVar1) goto LAB_8015ce74;
      }
      iVar6 = *(int *)(iVar4 + 0x46c);
      iVar2 = FUN_800d50c4(iVar6);
      if (iVar2 != 0) {
        uVar5 = *(uint *)(iVar4 + 0x484);
        if (iVar1 == -4) {
          *param_3 = uVar5;
        }
        else {
          if ((int)uVar5 < 0) {
            uVar5 = FUN_800d56bc(iVar6);
          }
          piVar3 = (int *)FUN_80097da4();
          FUN_800a3220(*piVar3,uVar5,0);
        }
        FUN_8015d874(iVar4,1);
      }
    }
  }
  else if (iVar1 == 0xf0) {
    iVar4 = FUN_80097da4();
    *(undefined4 *)(*(int *)(iVar4 + 0x44) + 0x49c) = 1;
  }
  else if (iVar1 < 0xf0) {
    if (iVar1 == 0xbb) {
      *(uint *)(iVar4 + 0x478) = *param_3;
    }
    else if (iVar1 < 0xbb) {
      if (iVar1 < 0xba) {
        if (iVar1 < 0x9d) {
          *(float *)(iVar4 + 0x494) =
               (float)((double)CONCAT44(0x43300000,*param_3 ^ 0x80000000) - DOUBLE_805749c8);
          *(float *)(iVar4 + 0x498) =
               (float)((double)CONCAT44(0x43300000,param_3[1] ^ 0x80000000) - dVar7);
        }
      }
      else {
        *(float *)(iVar4 + 0x47c) =
             (FLOAT_805749e4 * (FLOAT_805749ac / FLOAT_80571118)) /
             (float)((double)CONCAT44(0x43300000,*param_3 ^ 0x80000000) - DOUBLE_805749c8);
      }
    }
    else if (iVar1 < 0xbd) {
      *(undefined4 *)(iVar4 + 0x474) = 1;
    }
  }
  else if (iVar1 == 0x167) {
    *(undefined4 *)(iVar4 + 0x4a8) = 1;
    *(undefined4 *)(iVar4 + 0x4b0) = 0;
  }
  else if ((iVar1 < 0x167) && (iVar1 == 0x13b)) {
    *(int *)(iVar4 + 0x4a4) =
         (int)((float)((double)CONCAT44(0x43300000,*param_3 ^ 0x80000000) - DOUBLE_805749c8) /
              FLOAT_80571118);
  }
LAB_8015ce74:
  FUN_80255a58();
  return;
}

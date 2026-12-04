// ===== 8006d898 FUN_8006d898 =====

void FUN_8006d898(int *param_1)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  undefined *puVar4;
  int iVar5;
  
  if (((DAT_805706e8 != 0) || (iVar2 = param_1[0xa4], iVar2 == 0x11)) || (iVar2 == 0x12))
  goto LAB_8006db24;
  if (iVar2 != 0x19) {
    pfVar3 = (float *)(**(code **)(*param_1 + 0x28))();
    puVar4 = &DAT_80471ed0;
    iVar2 = 10;
    do {
      iVar5 = *(int *)(puVar4 + 0xbf8);
      if (iVar5 != 0) {
        bVar1 = false;
        if ((*(float *)(iVar5 + 0x18) <= *pfVar3) && (*pfVar3 <= *(float *)(iVar5 + 0x24))) {
          if ((*(float *)(iVar5 + 0x20) <= pfVar3[2]) && (pfVar3[2] <= *(float *)(iVar5 + 0x2c))) {
            bVar1 = true;
          }
        }
        if (bVar1) {
          bVar1 = true;
          goto LAB_8006d9e0;
        }
      }
      iVar5 = *(int *)(puVar4 + 0xbfc);
      if (iVar5 != 0) {
        bVar1 = false;
        if ((*(float *)(iVar5 + 0x18) <= *pfVar3) && (*pfVar3 <= *(float *)(iVar5 + 0x24))) {
          if ((*(float *)(iVar5 + 0x20) <= pfVar3[2]) && (pfVar3[2] <= *(float *)(iVar5 + 0x2c))) {
            bVar1 = true;
          }
        }
        if (bVar1) {
          bVar1 = true;
          goto LAB_8006d9e0;
        }
      }
      puVar4 = puVar4 + 8;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    bVar1 = false;
LAB_8006d9e0:
    if (bVar1) {
      iVar2 = param_1[0x170];
      bVar1 = false;
      if ((0x270 < iVar2) && (iVar2 < 0x276)) {
        bVar1 = true;
      }
      if (bVar1) {
LAB_8006da4c:
        if (param_1[0x292] == 0) {
          if ((&DAT_8049f7cf)[(iVar2 + -0x1f8) * 0x14] == '\0') {
            if (*(int *)(&DAT_803d1a5c + DAT_805710e0 * 0x6d0) != 0) {
              FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),0);
            }
          }
          else if (*(int *)(&DAT_803d1a5c + DAT_805710e0 * 0x6d0) != 1) {
            FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),1);
          }
          goto LAB_8006db24;
        }
      }
      else {
        bVar1 = false;
        if ((0x275 < iVar2) && (iVar2 < 0x27b)) {
          bVar1 = true;
        }
        if (bVar1) goto LAB_8006da4c;
        bVar1 = false;
        if ((0x27a < iVar2) && (iVar2 < 0x280)) {
          bVar1 = true;
        }
        if (bVar1) goto LAB_8006da4c;
      }
      if (*(int *)(&DAT_803d1a5c + DAT_805710e0 * 0x6d0) != 0) {
        FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),0);
      }
      goto LAB_8006db24;
    }
  }
  if (*(int *)(&DAT_803d1a5c + DAT_805710e0 * 0x6d0) != 0) {
    FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),0);
  }
LAB_8006db24:
  iVar2 = *(int *)(&DAT_803d1a5c + DAT_805710e0 * 0x6d0);
  if (param_1[0x95] != iVar2) {
    param_1[0x96] = param_1[0x95];
    param_1[0x95] = iVar2;
  }
  return;
}

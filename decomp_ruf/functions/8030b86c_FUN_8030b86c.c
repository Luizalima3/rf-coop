// ===== 8030b86c FUN_8030b86c =====

/* WARNING: Removing unreachable block (ram,0x8030ba64) */
/* WARNING: Removing unreachable block (ram,0x8030b87c) */

void FUN_8030b86c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double extraout_f1;
  double dVar8;
  double extraout_f1_00;
  double dVar9;
  
  iVar1 = FUN_80255a04();
  if (*(char *)(iVar1 + 0x9d) != '\0') {
    dVar8 = extraout_f1;
    if ((*(byte *)(iVar1 + 0xa2) & 4) != 0) {
      iVar4 = 0;
      iVar2 = iVar1;
      for (iVar6 = 0; iVar6 < *(int *)(iVar1 + 0x90); iVar6 = iVar6 + 1) {
        dVar9 = (double)*(float *)(iVar1 + 0xfc);
        if (*(char *)(iVar1 + 0xa1) == '\0') {
          dVar9 = (double)(float)(dVar9 * (double)*(float *)(iVar2 + 0x30));
        }
        iVar5 = iVar1 + iVar4;
        for (iVar7 = 0; iVar7 < *(int *)(iVar1 + 0x8c); iVar7 = iVar7 + 1) {
          if (*(int **)(iVar5 + 0xc) != (int *)0x0) {
            dVar8 = (double)FUN_802f371c(dVar9,*(int **)(iVar5 + 0xc),0);
          }
          iVar5 = iVar5 + 0x10;
        }
        iVar2 = iVar2 + 0x18;
        iVar4 = iVar4 + 4;
      }
      *(byte *)(iVar1 + 0xa2) = *(byte *)(iVar1 + 0xa2) & 0xfb;
    }
    if ((*(byte *)(iVar1 + 0xa2) & 8) != 0) {
      dVar8 = (double)FUN_8030cc4c();
      *(byte *)(iVar1 + 0xa2) = *(byte *)(iVar1 + 0xa2) & 0xf7;
    }
    if (((*(byte *)(iVar1 + 0xa2) & 0x10) != 0) &&
       (iVar2 = FUN_8030cd3c(), dVar8 = extraout_f1_00, iVar2 == 0)) {
      *(byte *)(iVar1 + 0xa2) = *(byte *)(iVar1 + 0xa2) & 0xef;
    }
    if ((*(byte *)(iVar1 + 0xa2) & 0x20) != 0) {
      iVar4 = 0;
      iVar2 = iVar1;
      for (iVar6 = 0; iVar6 < *(int *)(iVar1 + 0x90); iVar6 = iVar6 + 1) {
        dVar8 = (double)(*(float *)(iVar1 + 0xb0) + *(float *)(iVar2 + 0x40));
        uVar3 = FUN_8030e858(dVar8);
        iVar5 = iVar1 + iVar4;
        for (iVar7 = 0; iVar7 < *(int *)(iVar1 + 0x8c); iVar7 = iVar7 + 1) {
          if (*(int **)(iVar5 + 0xc) != (int *)0x0) {
            dVar8 = (double)FUN_802f39c4(*(int **)(iVar5 + 0xc),uVar3 & 0xffff);
          }
          iVar5 = iVar5 + 0x10;
        }
        iVar2 = iVar2 + 0x18;
        iVar4 = iVar4 + 4;
      }
      *(byte *)(iVar1 + 0xa2) = *(byte *)(iVar1 + 0xa2) & 0xdf;
    }
    if ((*(byte *)(iVar1 + 0xa2) & 0x80) != 0) {
      iVar4 = 0;
      for (iVar2 = 0; iVar2 < *(int *)(iVar1 + 0x90); iVar2 = iVar2 + 1) {
        iVar6 = iVar1 + iVar4;
        for (iVar5 = 0; iVar5 < *(int *)(iVar1 + 0x8c); iVar5 = iVar5 + 1) {
          if (*(int **)(iVar6 + 0xc) != (int *)0x0) {
            dVar8 = (double)FUN_802f3b54(dVar8,param_2,param_3,param_4,param_5,param_6,param_7,
                                         param_8,*(int **)(iVar6 + 0xc),
                                         (uint)*(byte *)(iVar1 + 0xa3));
          }
          iVar6 = iVar6 + 0x10;
        }
        iVar4 = iVar4 + 4;
      }
      *(byte *)(iVar1 + 0xa2) = *(byte *)(iVar1 + 0xa2) & 0x7f;
    }
  }
  FUN_80255a50();
  return;
}

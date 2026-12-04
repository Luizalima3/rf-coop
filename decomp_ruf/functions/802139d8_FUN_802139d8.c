// ===== 802139d8 FUN_802139d8 =====

void FUN_802139d8(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined *extraout_r4;
  int iVar4;
  char *pcVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  undefined8 uVar9;
  
  bVar7 = DAT_80492825;
  if (*(int *)(param_9 + 0x58) != 0) {
    puVar3 = &DAT_80492800;
    bVar8 = DAT_80492824;
    if (DAT_80492824 < 6) {
      bVar8 = DAT_80492824 + 0x18;
    }
    if (*param_9 != '\0') {
      while (*(int *)(param_9 + 4) < **(int **)(param_9 + 0x4dc)) {
        puVar3 = (undefined *)0x1;
        FUN_80213f64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,1,
                     param_11,param_12,param_13,param_14,param_15,param_16);
      }
    }
    if (bVar8 < 0x1d) {
      iVar4 = 4;
      for (iVar6 = 1; iVar6 < **(int **)(param_9 + 0x4ec); iVar6 = iVar6 + 1) {
        pcVar5 = *(char **)(param_9 + iVar4 + 0x60);
        if (*pcVar5 != '\0') {
          iVar2 = *(int *)(pcVar5 + 0x6c);
          uVar1 = countLeadingZeros(iVar2);
          if ((uVar1 >> 5 == 0) &&
             (((uVar1 = countLeadingZeros(iVar2 + -1), uVar1 >> 5 != 0 ||
               (uVar1 = countLeadingZeros(iVar2 + -2), uVar1 >> 5 != 0)) ||
              (uVar1 = countLeadingZeros(iVar2 + -3), uVar1 >> 5 != 0)))) {
            FUN_8021a3f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar5
                         ,puVar3,param_11,param_12,param_13,param_14,param_15,param_16);
          }
          param_1 = FUN_8021854c((int)pcVar5,0);
          puVar3 = extraout_r4;
        }
        iVar4 = iVar4 + 4;
      }
      uVar9 = FUN_800a7aa8(1);
      do {
        do {
          iVar4 = FUN_8021258c((uint)bVar8,(uint)bVar7,0);
          *(int *)(param_9 + 0xe8) = iVar4;
          iVar6 = 4;
          for (iVar4 = 1; iVar4 < **(int **)(param_9 + 0x4ec); iVar4 = iVar4 + 1) {
            if (**(char **)(param_9 + iVar6 + 0x60) != '\0') {
              uVar9 = FUN_8021a544(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   *(char **)(param_9 + iVar6 + 0x60),*(int *)(param_9 + 0xe8),1,
                                   param_12,param_13,param_14,param_15,param_16);
            }
            iVar6 = iVar6 + 4;
          }
          bVar7 = bVar7 + 1;
        } while (bVar7 < 0x3c);
        bVar8 = bVar8 + 1;
        bVar7 = 0;
      } while (bVar8 < 0x1c);
      FUN_800a7aa8(0);
    }
    iVar6 = 4;
    for (iVar4 = 1; iVar4 < **(int **)(param_9 + 0x4ec); iVar4 = iVar4 + 1) {
      if (**(char **)(param_9 + iVar6 + 0x60) != '\0') {
        FUN_8021a1b0((int)*(char **)(param_9 + iVar6 + 0x60));
      }
      iVar6 = iVar6 + 4;
    }
  }
  return;
}

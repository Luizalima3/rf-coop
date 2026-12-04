// ===== 8022a118 FUN_8022a118 =====

void FUN_8022a118(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined4 uStackY_3c;
  undefined4 in_stack_ffffffc8;
  undefined4 *local_34;
  undefined1 auStack_30 [36];
  
  uVar11 = FUN_8022d8a4(&local_34,(undefined4 *)(auStack_30 + -8));
  uVar11 = FUN_8025b994(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int)auStack_30,&DAT_80570a68,param_9,param_12,param_13,param_14,param_15,
                        param_16,in_stack_ffffffc8);
  uVar9 = 0;
  if (param_11 != (int *)0x0) {
    for (piVar4 = param_11; *piVar4 != 0; piVar4 = piVar4 + 1) {
      uVar9 = uVar9 + 1;
    }
  }
  piVar4 = (int *)FUN_80227210((uVar9 + 2) * 4,1);
  iVar7 = uVar9 + 1;
  *piVar4 = (int)auStack_30;
  iVar5 = 1;
  if (1 < iVar7) {
    if (8 < (int)uVar9) {
      bVar3 = false;
      bVar2 = false;
      if ((0 < iVar7) && (iVar7 < 0x7fffffff)) {
        bVar2 = true;
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar9 + 1 & 0x80000000) == 0x80000000) && ((uVar9 & 0x80000000) != 0x80000000)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        piVar6 = param_11 + 1;
        uVar10 = uVar9 - 1 >> 3;
        piVar8 = piVar4 + 1;
        if (1 < (int)(uVar9 - 7)) {
          do {
            iVar5 = iVar5 + 8;
            *piVar8 = piVar6[-1];
            piVar8[1] = *piVar6;
            piVar8[2] = piVar6[1];
            piVar8[3] = piVar6[2];
            piVar8[4] = piVar6[3];
            piVar8[5] = piVar6[4];
            piVar8[6] = piVar6[5];
            piVar1 = piVar6 + 6;
            piVar6 = piVar6 + 8;
            piVar8[7] = *piVar1;
            piVar8 = piVar8 + 8;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
      }
    }
    iVar7 = (uVar9 + 1) - iVar5;
    piVar6 = param_11 + iVar5;
    piVar8 = piVar4 + iVar5;
    if (iVar5 < (int)(uVar9 + 1)) {
      do {
        piVar1 = piVar6 + -1;
        piVar6 = piVar6 + 1;
        *piVar8 = *piVar1;
        piVar8 = piVar8 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  FUN_802298d0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xffffffff,param_10,
               local_34,in_stack_ffffffc8,0,uVar9 + 1,piVar4,param_16);
  return;
}

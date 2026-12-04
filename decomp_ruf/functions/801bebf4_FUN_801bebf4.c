// ===== 801bebf4 FUN_801bebf4 =====

void FUN_801bebf4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 extraout_f1;
  int local_18 [2];
  
  uVar2 = FUN_801bfb7c(0x19);
  uVar6 = 0;
  piVar3 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0x9c) = piVar3;
  FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,1,uVar6,
               param_12,param_13,param_14,param_15,param_16);
  FUN_801f0e3c((undefined4 *)(param_9 + 0xa4),*(undefined4 *)(param_9 + 0x9c));
  FUN_801f100c((int *)(param_9 + 0xa4),-0x7fcc45e2);
  uVar7 = FUN_801f10d8(param_9 + 0xa4);
  iVar1 = iRam80571144;
  if ((-1 < iRam80571144) && (iRam80571144 < 0x46)) {
    uVar2 = FUN_801bfb7c(0x1a);
    uVar6 = 0;
    piVar3 = FUN_800f9458(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,
                          (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
    *(int **)(param_9 + 0xa0) = piVar3;
    FUN_800fef2c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,1,uVar6,
                 param_12,param_13,param_14,param_15,param_16);
    FUN_801f0e3c((undefined4 *)(param_9 + 0xf4),*(undefined4 *)(param_9 + 0xa0));
    FUN_801f100c((int *)(param_9 + 0xf4),-0x7fcc45db);
    uVar7 = FUN_801f10d8(param_9 + 0xa4);
    iVar4 = FUN_800c8794(-0x7fb63b00,iVar1);
    if ((iVar4 < 0) || (0xaa < iVar4)) {
      *(undefined4 *)(param_9 + 0x14c) = 0;
    }
    else {
      local_18[0] = iVar4;
      iVar4 = FUN_801496d4(local_18);
      uVar6 = FUN_801bfaa8(iVar4);
      puVar5 = (undefined4 *)FUN_801ed134(0x68);
      uVar7 = extraout_f1;
      if (puVar5 != (undefined4 *)0x0) {
        FUN_801ec1f4(puVar5,uVar6,0xffffffff);
      }
      *(undefined4 **)(param_9 + 0x14c) = puVar5;
    }
  }
  *(int *)(DAT_80571398 + 0x1a0) = iVar1;
  *(undefined4 *)(param_9 + 0x98) = 0;
  uVar6 = FUN_800f939c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x5f2,
                       -0x7fe4129c,param_9,param_12,param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x34) = uVar6;
  *(undefined4 *)(param_9 + 0x38) = 0;
  return;
}

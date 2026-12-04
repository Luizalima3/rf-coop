// ===== 8015b744 FUN_8015b744 =====

void FUN_8015b744(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r4;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  
  iVar5 = param_9 + 0xc;
  bVar1 = false;
  iVar4 = 0;
  do {
    iVar2 = thunk_FUN_800a6478(iVar5);
    if (iVar2 != 0) {
      bVar1 = true;
      break;
    }
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 0x24;
  } while (iVar4 < 4);
  if (!bVar1) {
    piVar6 = (int *)(param_9 + 0x6ac);
    iVar4 = 0;
    do {
      if ((int)(piVar6[0xd] << 2 | (uint)piVar6[0xd] >> 0x1e) < 0) {
        FUN_8015942c(piVar6);
      }
      iVar4 = iVar4 + 1;
      piVar6 = piVar6 + 0xf;
    } while (iVar4 < 4);
  }
  piVar6 = (int *)(param_9 + 0x9c);
  iVar4 = 0;
  do {
    uVar7 = FUN_8015bad4(piVar6);
    iVar4 = iVar4 + 1;
    piVar6 = piVar6 + 0x5f;
  } while (iVar4 < 4);
  uVar3 = FUN_8015b6c0(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  if (uVar3 != 0) {
    iVar4 = FUN_80097da4();
    iVar4 = *(int *)(*(int *)(iVar4 + 0x30) + 0x46c);
    if ((iVar4 == 0) || (uVar3 = FUN_800d595c(iVar4), uVar3 != 2)) {
      FUN_8015a314(param_9);
    }
    else {
      FUN_80097da4();
      FUN_8015cef0();
      iVar4 = FUN_80097da4();
      FUN_8015d874(*(int *)(iVar4 + 0x30),1);
    }
  }
  return;
}

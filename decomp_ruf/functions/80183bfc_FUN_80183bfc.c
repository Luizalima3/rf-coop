// ===== 80183bfc FUN_80183bfc =====

int FUN_80183bfc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,char *param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined4 extraout_r4_06;
  undefined4 extraout_r4_07;
  undefined4 extraout_r4_08;
  undefined4 extraout_r4_09;
  undefined4 extraout_r4_10;
  undefined4 extraout_r4_11;
  undefined4 uVar2;
  undefined4 extraout_r4_12;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  if (param_9 != 0) {
    *(undefined **)(param_9 + 0x28) = &DAT_8036f408;
    uVar4 = FUN_801972a4(param_9);
    iVar1 = *(int *)(param_9 + 0x34);
    uVar2 = extraout_r4;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x54) = 0;
      uVar4 = FUN_80161ac4(iVar1);
      iVar1 = *(int *)(param_9 + 0x34);
      uVar2 = extraout_r4_00;
      if (iVar1 != 0) {
        uVar4 = (**(code **)(*(int *)(iVar1 + 0xcc) + 8))(iVar1,1);
        uVar2 = extraout_r4_01;
      }
      *(undefined4 *)(param_9 + 0x34) = 0;
    }
    iVar1 = *(int *)(param_9 + 0x38);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x54) = 0;
      uVar4 = FUN_80161ac4(iVar1);
      iVar1 = *(int *)(param_9 + 0x38);
      uVar2 = extraout_r4_02;
      if (iVar1 != 0) {
        uVar4 = (**(code **)(*(int *)(iVar1 + 0xcc) + 8))(iVar1,1);
        uVar2 = extraout_r4_03;
      }
      *(undefined4 *)(param_9 + 0x38) = 0;
    }
    iVar1 = *(int *)(param_9 + 0x3c);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x54) = 0;
      uVar4 = FUN_80161ac4(iVar1);
      iVar1 = *(int *)(param_9 + 0x3c);
      uVar2 = extraout_r4_04;
      if (iVar1 != 0) {
        uVar4 = (**(code **)(*(int *)(iVar1 + 0xcc) + 8))(iVar1,1);
        uVar2 = extraout_r4_05;
      }
      *(undefined4 *)(param_9 + 0x3c) = 0;
    }
    iVar1 = *(int *)(param_9 + 0x40);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x54) = 0;
      uVar4 = FUN_80161ac4(iVar1);
      iVar1 = *(int *)(param_9 + 0x40);
      uVar2 = extraout_r4_06;
      if (iVar1 != 0) {
        uVar4 = (**(code **)(*(int *)(iVar1 + 0xcc) + 8))(iVar1,1);
        uVar2 = extraout_r4_07;
      }
      *(undefined4 *)(param_9 + 0x40) = 0;
    }
    iVar1 = *(int *)(param_9 + 0x44);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x54) = 0;
      uVar4 = FUN_80161ac4(iVar1);
      iVar1 = *(int *)(param_9 + 0x44);
      uVar2 = extraout_r4_08;
      if (iVar1 != 0) {
        uVar4 = (**(code **)(*(int *)(iVar1 + 0xcc) + 8))(iVar1,1);
        uVar2 = extraout_r4_09;
      }
      *(undefined4 *)(param_9 + 0x44) = 0;
    }
    iVar1 = *(int *)(param_9 + 0x48);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x54) = 0;
      uVar4 = FUN_80161ac4(iVar1);
      iVar1 = *(int *)(param_9 + 0x48);
      uVar2 = extraout_r4_10;
      if (iVar1 != 0) {
        uVar4 = (**(code **)(*(int *)(iVar1 + 0xcc) + 8))(iVar1,1);
        uVar2 = extraout_r4_11;
      }
      *(undefined4 *)(param_9 + 0x48) = 0;
    }
    puVar3 = (undefined4 *)(param_9 + 0x58);
    iVar1 = 0;
    do {
      uVar4 = FUN_80164328(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                           uVar2,param_11,param_12,param_13,param_14,param_15,param_16);
      iVar1 = iVar1 + 1;
      puVar3 = puVar3 + 0x1c;
      uVar2 = extraout_r4_12;
    } while (iVar1 < 6);
    if ((undefined4 *)(param_9 + 0x2ec) != (undefined4 *)0x0) {
      *(undefined **)(param_9 + 0x450) = &DAT_80360450;
      FUN_8007ae84((undefined4 *)(param_9 + 0x2ec));
      if ((undefined4 *)(param_9 + 0x2ec) != (undefined4 *)0x0) {
        FUN_8007ae30((undefined4 *)(param_9 + 0x2ec),0);
      }
    }
    FUN_8025571c(param_9 + 0x4c,FUN_80183b94,0x70,6);
    FUN_8019720c(param_9,0);
    if (0 < param_10) {
      FUN_80189294(param_9);
    }
  }
  return param_9;
}

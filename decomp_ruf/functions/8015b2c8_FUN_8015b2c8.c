// ===== 8015b2c8 FUN_8015b2c8 =====

int FUN_8015b2c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,uint param_10,uint *param_11,uint param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  uint local_18 [5];
  
  uVar2 = 0;
  if (param_10 == 0x184) {
    param_10 = *param_11;
    param_12 = param_11[1];
    uVar2 = param_11[2];
    local_18[0] = param_11[3];
  }
  else if (((int)param_10 < 0x184) && (0x182 < (int)param_10)) {
    param_10 = *param_11;
    param_12 = param_11[1];
    local_18[0] = param_11[2];
  }
  if (*(int *)(param_9 + 0x87c) == 0) {
    FUN_80159bfc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_12 & 0xffff,uVar2 & 0xff,-1,param_14,param_15,param_16);
    iVar1 = 1;
    *(undefined4 *)(param_9 + 0x87c) = 1;
  }
  else if (*(int *)(param_9 + 0x87c) == 1) {
    iVar1 = FUN_80097da4();
    iVar1 = (**(code **)(**(int **)(iVar1 + 0x44) + 8))(*(int **)(iVar1 + 0x44),4,local_18,1);
    if (iVar1 == 0) {
      *(undefined4 *)(param_9 + 0x87c) = 0;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

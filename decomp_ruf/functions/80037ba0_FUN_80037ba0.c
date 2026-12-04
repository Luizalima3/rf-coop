// ===== 80037ba0 FUN_80037ba0 =====

int FUN_80037ba0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int *param_9,int *param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  
  uVar3 = param_12;
  do {
    iVar1 = FUN_80271a64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_11,
                         param_10,param_12,uVar3,param_13,param_14,param_15,param_16);
    bVar2 = FUN_800379c4(iVar1);
  } while (bVar2);
  if (iVar1 != 0) {
    FUN_80271ce4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10);
  }
  if (param_9 != (int *)0x0) {
    *param_9 = iVar1;
  }
  return iVar1;
}

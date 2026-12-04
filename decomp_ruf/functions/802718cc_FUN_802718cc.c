// ===== 802718cc FUN_802718cc =====

int FUN_802718cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                uint *param_9,int param_10,undefined4 param_11,int param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_802721a4();
  if (uVar1 == 0) {
    iVar2 = -0x80;
  }
  else {
    *(undefined4 *)(param_12 + 4) = param_11;
    *(int *)(param_12 + 0x14) = param_10;
    iVar2 = FUN_8027163c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_12,1,1,param_14,param_15,param_16);
    iVar2 = FUN_802721bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  }
  return iVar2;
}

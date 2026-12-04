// ===== 802229a8 FUN_802229a8 =====

undefined4
FUN_802229a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,int *param_11,int *param_12)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_80093ad4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if ((*(char *)(param_9 + 0x204) == '\0') && (*(int *)(param_9 + 0x268) != 0)) {
      *(undefined4 *)(*(int *)(param_9 + 0x268) + 0xc) = 0;
    }
    uVar2 = 1;
  }
  return uVar2;
}

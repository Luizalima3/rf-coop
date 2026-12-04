// ===== 8021a544 FUN_8021a544 =====

void FUN_8021a544(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,int param_10,int param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if ((param_9[1] == '\0') && (*(int *)(param_9 + 0x6c) == 0)) {
    iVar3 = param_10;
    uVar2 = FUN_8021a2f8((int)param_9);
    if (uVar2 == 0xffffffff) {
      param_9[1] = '\x01';
      param_9[0x6c] = '\0';
      param_9[0x6d] = '\0';
      param_9[0x6e] = '\0';
      param_9[0x6f] = '\x04';
    }
    else if (((int)uVar2 <= param_10) && (*(int *)(param_9 + 0x6c) == 0)) {
      if (*(int **)(param_9 + iVar3 * 4 + 0x58) == (int *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = **(int **)(param_9 + iVar3 * 4 + 0x58);
      }
      if (*(int *)(param_9 + iVar3 * 4 + 0x14) < iVar1) {
        FUN_8021acc8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                     iVar3,uVar2,param_11,param_13,param_14,param_15,param_16);
      }
      else {
        param_9[iVar3 + 2] = '\x01';
      }
    }
  }
  if (*param_9 != '\0') {
    FUN_802558bc((int)param_9);
  }
  return;
}

// ===== 801a9908 FUN_801a9908 =====

void FUN_801a9908(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(param_9 + 0x290) == 3) {
    iVar3 = *(int *)(param_9 + 0x5c0);
    if ((iVar3 < 0) || (0x24 < iVar3)) {
      bVar1 = false;
    }
    else {
      if (iVar3 < 0x12) {
        param_12 = 1;
      }
      else {
        param_12 = 2;
        iVar3 = iVar3 + -0x12;
      }
      bVar1 = true;
    }
    if (bVar1) {
      if ((int)(0x2e8U - *(int *)(param_9 + 0x5c0) | *(int *)(param_9 + 0x5c0) - 0x2e8U) < 0) {
        uVar4 = (uint)*(byte *)(param_9 + 0x5c4);
      }
      else {
        uVar4 = 0;
      }
      *(undefined4 *)(param_9 + 0x9f0) = 4;
      *(undefined4 *)(param_9 + 0x9fc) = param_12;
      *(int *)(param_9 + 0xa00) = iVar3;
      *(uint *)(param_9 + 0xa04) = uVar4;
      *(undefined4 *)(param_9 + 0x9f8) = 0;
      FUN_801a9e70(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
      if ((int)(0x2e8U - *(int *)(param_9 + 0x5c0) | *(int *)(param_9 + 0x5c0) - 0x2e8U) < 0) {
        cVar2 = *(char *)(param_9 + 0x5c5);
      }
      else {
        cVar2 = '\0';
      }
      if (cVar2 == '\x01') {
        FUN_800693a8(param_9,0,1);
      }
      else {
        if ((int)(0x2e8U - *(int *)(param_9 + 0x5c0) | *(int *)(param_9 + 0x5c0) - 0x2e8U) < 0) {
          *(char *)(param_9 + 0x5c5) = cVar2 + -1;
        }
        DAT_80499160 = cVar2 + -1;
        DAT_8049915e = (undefined2)*(undefined4 *)(param_9 + 0x5c0);
        DAT_80499161 = (undefined1)uVar4;
      }
    }
  }
  return;
}

// ===== 8030f440 FUN_8030f440 =====

undefined4 FUN_8030f440(int *param_1,uint param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_28;
  int iStack_24;
  int aiStack_20 [5];
  
  iVar3 = param_1[2];
  if (iVar3 == 0) {
    FUN_8030e960(aiStack_20,param_4);
    iVar3 = FUN_8030e9d4(aiStack_20,param_2);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      FUN_8030ea5c(&iStack_24,iVar3);
      uVar2 = FUN_8030ea84(&iStack_24,param_3,0);
    }
  }
  else {
    if (*(ushort *)(*param_1 + 6) < 0x101) {
      iVar1 = *(int *)(iVar3 + param_2 * 4 + 8);
    }
    else {
      if (*(uint *)(iVar3 + 8) <= param_2) {
        return 0;
      }
      iVar1 = *(int *)(iVar3 + param_2 * 4 + 0xc);
    }
    FUN_8030ea7c(&uStack_28,iVar1 + iVar3);
    uVar2 = FUN_8030ea84(&uStack_28,param_3,(int)param_4);
  }
  return uVar2;
}

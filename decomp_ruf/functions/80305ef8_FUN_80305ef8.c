// ===== 80305ef8 FUN_80305ef8 =====

undefined4 FUN_80305ef8(int *param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int *local_18;
  int *local_14 [2];
  
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  uVar3 = (uint)*(byte *)(param_2 + 0x8c) + *(int *)(param_2 + 0x48);
  if ((int)uVar3 < 0x80) {
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
  }
  else {
    uVar3 = 0x7f;
  }
  if (param_1[9] == 0) {
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
    uVar4 = 0;
  }
  else {
    while (param_1[9] <= *param_1) {
      iVar1 = param_1[4];
      if ((int *)(iVar1 + -0xf0) == (int *)0x0) {
        puVar2 = FUN_80306860();
        FUN_8022d648((int *)(puVar2 + 0x354));
        return 0;
      }
      uVar5 = (uint)*(byte *)(iVar1 + -100) + *(int *)(iVar1 + -0xa8);
      if ((int)uVar5 < 0x80) {
        uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
      }
      else {
        uVar5 = 0x7f;
      }
      if ((int)uVar3 < (int)uVar5) {
        puVar2 = FUN_80306860();
        FUN_8022d648((int *)(puVar2 + 0x354));
        return 0;
      }
      (**(code **)(*(int *)(iVar1 + -0xf0) + 0x10))();
    }
    local_14[0] = param_1 + 1;
    FUN_802deba4(param_1,(int *)local_14,(int *)(param_2 + 0xe8));
    puVar2 = FUN_80306860();
    FUN_8022d56c((int *)(puVar2 + 0x354));
    for (local_18 = (int *)param_1[4]; local_18 != param_1 + 4; local_18 = (int *)*local_18) {
      uVar3 = (uint)*(byte *)(local_18 + -0x19) + local_18[-0x2a];
      if ((int)uVar3 < 0x80) {
        uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
      }
      else {
        uVar3 = 0x7f;
      }
      uVar5 = (uint)*(byte *)(param_2 + 0x8c) + *(int *)(param_2 + 0x48);
      if ((int)uVar5 < 0x80) {
        uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
      }
      else {
        uVar5 = 0x7f;
      }
      if ((int)uVar5 < (int)uVar3) break;
    }
    FUN_802deba4(param_1 + 3,(int *)&local_18,(int *)(param_2 + 0xf0));
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
    FUN_802f70b0(param_2,param_1);
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
    uVar4 = 1;
  }
  return uVar4;
}

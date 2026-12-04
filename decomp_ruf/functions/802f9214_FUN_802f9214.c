// ===== 802f9214 FUN_802f9214 =====

undefined4 FUN_802f9214(int *param_1,int param_2)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int *local_18 [2];
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  uVar2 = (uint)*(byte *)(param_2 + 0x8c) + *(int *)(param_2 + 0x48);
  if ((int)uVar2 < 0x80) {
    uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
  }
  else {
    uVar2 = 0x7f;
  }
  if (param_1[3] == 0) {
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
    uVar3 = 0;
  }
  else {
    while (param_1[3] <= *param_1) {
      uVar7 = 0x80;
      piVar4 = (int *)0x0;
      for (piVar5 = (int *)param_1[1]; piVar5 != param_1 + 1; piVar5 = (int *)*piVar5) {
        uVar6 = (uint)*(byte *)(piVar5 + -0x1b) + piVar5[-0x2c];
        if ((int)uVar6 < 0x80) {
          uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
        }
        else {
          uVar6 = 0x7f;
        }
        if ((int)uVar6 < (int)uVar7) {
          piVar4 = piVar5 + -0x3e;
          uVar7 = uVar6;
        }
      }
      if (piVar4 == (int *)0x0) {
        puVar1 = FUN_80306860();
        FUN_8022d648((int *)(puVar1 + 0x354));
        return 0;
      }
      uVar7 = (uint)*(byte *)(piVar4 + 0x23) + piVar4[0x12];
      if ((int)uVar7 < 0x80) {
        uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
      }
      else {
        uVar7 = 0x7f;
      }
      if ((int)uVar2 < (int)uVar7) {
        puVar1 = FUN_80306860();
        FUN_8022d648((int *)(puVar1 + 0x354));
        return 0;
      }
      (**(code **)(*piVar4 + 0x10))();
    }
    local_18[0] = param_1 + 1;
    FUN_802deba4(param_1,(int *)local_18,(int *)(param_2 + 0xf8));
    FUN_802f70cc(param_2,param_1);
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
    uVar3 = 1;
  }
  return uVar3;
}

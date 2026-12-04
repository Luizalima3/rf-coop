// ===== 801cd10c FUN_801cd10c =====

undefined4 FUN_801cd10c(int *param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  longlong local_18;
  
  uVar3 = 1;
  if (param_2 == 0) {
    param_1[0x346] = 0;
    param_1[0x34a] = 0;
    FUN_8010a74c(-0x7fb46260,0xfbe);
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,7,1,0);
    FUN_801ce348((int)param_1,0,6,1);
    FUN_801ce348((int)param_1,1,6,1);
    uVar2 = 2;
    do {
      FUN_801ce368((int)param_1,uVar2,3,1);
      uVar2 = uVar2 + 1;
    } while (uVar2 < 10);
    FUN_801ce388(param_1,2);
    FUN_8010a74c(-0x7fb46260,0xfc1);
    param_1[0x3b2] = 0;
  }
  else if (param_2 == 1) {
    local_18 = (longlong)(int)*(float *)(param_1[0x1c] + 0x54);
    if ((0x18 < (int)*(float *)(param_1[0x1c] + 0x54)) && ((param_1[0x3b2] & 1U) == 0)) {
      param_1[0x3b2] = param_1[0x3b2] | 1;
      puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
      local_28 = *puVar1;
      local_24 = puVar1[1];
      local_20 = puVar1[2];
      FUN_801cf5a4((double)(FLOAT_80575ea0 * (float)param_1[0x36e]),param_1,&local_28);
    }
    if (param_1[0x44] != 0) {
      uVar3 = 0;
    }
  }
  return uVar3;
}

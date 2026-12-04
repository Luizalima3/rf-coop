// ===== 801b31f4 FUN_801b31f4 =====

undefined4 FUN_801b31f4(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1[0x1e] < 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = (int)((float)((double)CONCAT44(0x43300000,param_1[0x1e] ^ 0x80000000) - DOUBLE_80575bc8)
                 / FLOAT_80575bc0);
    iVar3 = iVar1 / 10 + (iVar1 >> 0x1f);
    iVar5 = iVar3 - (iVar3 >> 0x1f);
    iVar4 = iVar1 / 100 + (iVar1 >> 0x1f);
    (**(code **)(*param_1 + 0x24))(param_1,param_1 + 0x46,iVar1 + (iVar3 - (iVar3 >> 0x1f)) * -10);
    (**(code **)(*param_1 + 0x24))(param_1,param_1 + 0x6b,iVar5);
    param_1[0x2b] = 1;
    param_1[0x50] = 1;
    param_1[0x75] = 1;
    param_1[0x9a] = 1;
    if (iVar5 < 1) {
      param_1[0x75] = 0;
    }
    if (iVar4 - (iVar4 >> 0x1f) < 1) {
      param_1[0x9a] = 0;
    }
    if (param_1[0x1e] <= param_1[0x1bb]) {
      if (param_1[0x1bc] == 0) {
        FUN_8010a74c(-0x7fb46260,0x1117);
        param_1[0x1bc] = 0x1e;
      }
      else {
        param_1[0x1bc] = param_1[0x1bc] + -1;
      }
    }
    FUN_801b3370((int)param_1);
    uVar2 = 1;
    param_1[0x1e] = param_1[0x1e] + -1;
  }
  return uVar2;
}

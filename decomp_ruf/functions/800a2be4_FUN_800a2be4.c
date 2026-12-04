// ===== 800a2be4 FUN_800a2be4 =====

undefined4 FUN_800a2be4(undefined4 *param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  bool bVar4;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (param_2 == 1) {
    if (param_1[0xcc6] == param_3) {
      return 1;
    }
    param_1[0xcc6] = param_3;
  }
  else if (param_2 < 1) {
    if (-1 < param_2) {
      return 1;
    }
  }
  else if (param_2 < 3) {
    if (param_1[0xcc7] == param_3) {
      return 1;
    }
    param_1[0xcc7] = param_3;
  }
  iVar1 = FUN_800a2d38(param_1);
  bVar4 = FUN_8009b980(iVar1,param_2,param_3);
  if (bVar4) {
    if (param_4 != 0) {
      while (iVar1 = FUN_800a35f8(param_1), iVar1 == 0) {
        puVar3 = (undefined4 *)FUN_800a2d38(param_1);
        FUN_8009c634(puVar3);
      }
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

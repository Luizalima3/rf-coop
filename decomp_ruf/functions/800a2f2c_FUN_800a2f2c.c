// ===== 800a2f2c FUN_800a2f2c =====

undefined4 FUN_800a2f2c(undefined4 *param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint local_28 [5];
  
  uVar1 = FUN_800a36d0(param_1);
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar3 = FUN_800a2d40((int)param_1);
    uVar2 = FUN_8009f044(iVar3,(int *)(param_3 + 0x10));
    if ((char)uVar2 == '\0') {
      uVar2 = 0;
    }
    else {
      puVar4 = param_3;
      puVar5 = param_3;
      for (uVar1 = 0; uVar1 < param_3[0x10]; uVar1 = uVar1 + 1) {
        iVar3 = FUN_800a2d40((int)param_1);
        uVar2 = FUN_8009f094(iVar3,local_28,uVar1);
        if ((char)uVar2 == '\0') {
          return 0;
        }
        iVar3 = FUN_800a2d40((int)param_1);
        uVar2 = FUN_8009f100(iVar3,puVar4,uVar1);
        if ((char)uVar2 == '\0') {
          return 0;
        }
        if (3 < local_28[0]) {
          *puVar5 = local_28[0];
        }
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}

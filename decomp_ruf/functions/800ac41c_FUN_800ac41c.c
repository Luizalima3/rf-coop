// ===== 800ac41c FUN_800ac41c =====

void FUN_800ac41c(undefined4 param_1,uint *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = FUN_800ac3d4();
  uVar3 = FUN_800ac3f8();
  iVar1 = uVar3 + 1;
  if (0x1e < iVar1) {
    uVar2 = uVar2 + 1;
    iVar1 = 1;
    if (3 < (int)uVar2) {
      uVar2 = 0;
    }
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar2;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar1;
  }
  return;
}

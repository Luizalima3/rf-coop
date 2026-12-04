// ===== 80255794 FUN_80255794 =====

void FUN_80255794(int param_1,undefined *param_2,undefined *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != 0) {
    uVar3 = *(uint *)(param_1 + -0xc);
    iVar2 = *(int *)(param_1 + -0x10);
    if (param_2 != (undefined *)0x0) {
      iVar1 = param_1 + uVar3 * iVar2;
      for (uVar4 = 0; uVar4 < uVar3; uVar4 = uVar4 + 1) {
        iVar1 = iVar1 - iVar2;
        (*(code *)param_2)(iVar1,0xffffffff);
      }
    }
    if (param_3 != (undefined *)0x0) {
      if (param_4 == 0) {
        (*(code *)param_3)(param_1 + -0x10);
      }
      else {
        (*(code *)param_3)(param_1 + -0x10,uVar3 * iVar2 + 0x10);
      }
    }
  }
  return;
}

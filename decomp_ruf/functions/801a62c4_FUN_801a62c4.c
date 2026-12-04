// ===== 801a62c4 FUN_801a62c4 =====

void FUN_801a62c4(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_28;
  undefined4 local_24;
  uint local_20;
  
  if (param_2 != 0) {
    *param_1 = param_2;
    iVar3 = 0;
    param_1[1] = param_3;
    for (iVar2 = 0; iVar2 < param_1[1]; iVar2 = iVar2 + 1) {
      FUN_800510bc(*(uint *)(*param_1 + iVar3),&uStack_28);
      *(undefined4 *)(*param_1 + iVar3 + 4) = local_24;
      iVar1 = *param_1 + iVar3;
      iVar3 = iVar3 + 0xc;
      *(uint *)(iVar1 + 8) = local_20 >> 1;
    }
  }
  return;
}

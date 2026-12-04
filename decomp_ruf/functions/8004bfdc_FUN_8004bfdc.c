// ===== 8004bfdc FUN_8004bfdc =====

int FUN_8004bfdc(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  FUN_80045be0(param_2);
  FUN_80045c98(param_1);
  iVar5 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_8004c098(iVar5);
  if (iVar1 == -1) {
    iVar1 = -1;
  }
  else {
    iVar6 = 0;
    for (iVar4 = 0; iVar4 < iVar5; iVar4 = iVar4 + 1) {
      uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 8) + iVar6);
      if (uVar3 < *(uint *)(param_2 + 0xc)) {
        puVar2 = (uint *)(*(int *)(param_2 + 8) + uVar3 * 0x20);
      }
      else {
        puVar2 = (uint *)0x0;
      }
      FUN_8004c51c(iVar1,iVar4,puVar2,param_3);
      iVar6 = iVar6 + 2;
    }
  }
  return iVar1;
}

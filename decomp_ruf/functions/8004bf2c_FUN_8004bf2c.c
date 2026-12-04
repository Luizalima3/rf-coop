// ===== 8004bf2c FUN_8004bf2c =====

int FUN_8004bf2c(int param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0) {
    iVar1 = -1;
  }
  else {
    FUN_80045be0(param_1);
    iVar5 = *(int *)(param_1 + 0xc);
    iVar1 = FUN_8004c098(iVar5);
    if (iVar1 == -1) {
      iVar1 = -1;
    }
    else {
      iVar4 = 0;
      for (uVar3 = 0; (int)uVar3 < iVar5; uVar3 = uVar3 + 1) {
        if (uVar3 < *(uint *)(param_1 + 0xc)) {
          puVar2 = (uint *)(*(int *)(param_1 + 8) + iVar4);
        }
        else {
          puVar2 = (uint *)0x0;
        }
        FUN_8004c51c(iVar1,uVar3,puVar2,param_2);
        iVar4 = iVar4 + 0x20;
      }
    }
  }
  return iVar1;
}

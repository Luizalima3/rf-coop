// ===== 8019ed94 FUN_8019ed94 =====

void FUN_8019ed94(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  uVar2 = FUN_8019ee58(param_1,param_2,0);
  if (uVar2 != 0) {
    iVar3 = param_1 + param_2 * 0x14;
    piVar5 = *(int **)(iVar3 + 0xc);
    if (piVar5 != (int *)0x0) {
      iVar4 = FUN_80321010(piVar5);
      if (iVar4 != 0) {
        iVar4 = FUN_80321010(piVar5);
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(iVar4 + 0xc);
        }
        bVar1 = false;
        if ((iVar4 == 1) || (iVar4 == 2)) {
          bVar1 = true;
        }
        if (bVar1) {
          FUN_80157e6c(piVar5);
        }
      }
      FUN_8019f15c(param_1,(undefined4 *)(iVar3 + 0xc));
    }
  }
  return;
}

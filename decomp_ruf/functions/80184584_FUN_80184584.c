// ===== 80184584 FUN_80184584 =====

void FUN_80184584(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_2 + 0x3ec);
  if (*(int *)(param_2 + 1000) == 0) {
    piVar2 = (int *)(param_1 + 100);
    iVar1 = 0;
    piVar3 = piVar2;
    do {
      if (iVar1 != iVar4) {
        FUN_801f100c(piVar3,-0x7fcc5708);
      }
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 0x1c;
    } while (iVar1 < 6);
    FUN_801f100c((int *)(param_1 + iVar4 * 0x70 + 100),-0x7fcc56db);
    iVar4 = 0;
    do {
      FUN_801f10b8((int)piVar2,0);
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 0x1c;
    } while (iVar4 < 6);
  }
  return;
}

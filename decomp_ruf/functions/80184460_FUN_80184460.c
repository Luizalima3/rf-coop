// ===== 80184460 FUN_80184460 =====

void FUN_80184460(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)(param_1 + 100);
  iVar1 = 0;
  piVar3 = piVar2;
  do {
    if (iVar1 != param_2) {
      FUN_801f100c(piVar3,-0x7fcc5708);
    }
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 0x1c;
  } while (iVar1 < 6);
  FUN_801f100c((int *)(param_1 + param_2 * 0x70 + 100),-0x7fcc56e2);
  iVar1 = 0;
  do {
    FUN_801f10b8((int)piVar2,0);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x1c;
  } while (iVar1 < 6);
  return;
}

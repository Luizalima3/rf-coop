// ===== 801844fc FUN_801844fc =====

void FUN_801844fc(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)(param_1 + 100);
  iVar1 = 0;
  piVar3 = piVar2;
  do {
    FUN_801f100c(piVar3,-0x7fcc5708);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 0x1c;
  } while (iVar1 < 6);
  iVar1 = 0;
  do {
    FUN_801f10b8((int)piVar2,0);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x1c;
  } while (iVar1 < 6);
  return;
}

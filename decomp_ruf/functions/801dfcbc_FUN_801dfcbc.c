// ===== 801dfcbc FUN_801dfcbc =====

int FUN_801dfcbc(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  piVar3 = (int *)(param_1 + 0xcfc);
  iVar2 = 0;
  do {
    if ((int *)*piVar3 != (int *)0x0) {
      iVar1 = (**(code **)(*(int *)*piVar3 + 0xcc))();
      iVar4 = iVar4 + iVar1;
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar2 < 4);
  return iVar4;
}

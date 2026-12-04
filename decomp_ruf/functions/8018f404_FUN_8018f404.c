// ===== 8018f404 FUN_8018f404 =====

void FUN_8018f404(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 1;
  iVar1 = param_1;
  do {
    piVar2 = (int *)FUN_80190000(param_1,*(int *)(iVar1 + 8));
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x98))();
      (**(code **)(*piVar2 + 0x54))((double)FLOAT_80575358,piVar2,0,1,0);
    }
    iVar3 = iVar3 + 1;
    iVar1 = iVar1 + 4;
  } while (iVar3 < 4);
  return;
}

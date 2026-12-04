// ===== 8010ced0 FUN_8010ced0 =====

void FUN_8010ced0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800a6894(param_1);
  if ((piVar1 != (int *)0x0) && (iVar2 = FUN_800a68e0((int)piVar1), iVar2 != 0)) {
    if (param_2 == 0) {
      (**(code **)(*piVar1 + 0x7c))(piVar1,0,10);
    }
    else {
      (**(code **)(*piVar1 + 0x7c))(piVar1,0,0xb);
    }
  }
  return;
}

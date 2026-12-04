// ===== 800c494c FUN_800c494c =====

void FUN_800c494c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a0c();
  piVar2 = (int *)((ulonglong)uVar6 >> 0x20);
  iVar5 = (int)uVar6;
  bVar1 = false;
  if (iVar5 == 0x2e8) {
    if (piVar2[0x292] == 0) goto LAB_800c4a60;
    bVar1 = true;
  }
  iVar3 = FUN_800c3fcc((int)piVar2);
  if ((iVar3 != 0) &&
     ((((piVar4 = (int *)piVar2[0x292], piVar4 == (int *)0x0 || (iVar5 != piVar4[0x1d])) ||
       (param_3 != *(byte *)(piVar4 + 0x1e))) || (param_4 != *(byte *)((int)piVar4 + 0x79))))) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x18))();
      piVar4 = (int *)piVar2[0x292];
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))(piVar4,1);
      }
      piVar2[0x292] = 0;
    }
    if (!bVar1) {
      FUN_8006ba28(piVar2,iVar5,param_3,param_4);
    }
    FUN_800bf1d4((double)FLOAT_80572ea8,piVar2,1,1);
    piVar2[0xa4] = 0;
  }
LAB_800c4a60:
  FUN_80255a58();
  return;
}

// ===== 8028b2f4 FUN_8028b2f4 =====

int FUN_8028b2f4(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  for (puVar3 = (undefined4 *)*param_1; (puVar3 != (undefined4 *)0x0 && ((int)puVar3[3] < 1));
      puVar3 = (undefined4 *)*puVar3) {
    iVar4 = iVar4 + 1;
  }
  iVar1 = param_2;
  for (; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
    if (iVar1 < 1) break;
    iVar5 = puVar3[3];
    iVar2 = iVar5 - iVar1;
    puVar3[3] = iVar2;
    if (iVar2 < 1) {
      puVar3[3] = 0;
      iVar4 = iVar4 + 1;
    }
    iVar1 = iVar1 - iVar5;
  }
  if (0 < (int)param_1[2]) {
    iVar1 = param_1[2] - param_2;
    param_1[2] = iVar1;
    if (iVar1 < 0) {
      param_1[2] = 0;
    }
  }
  return iVar4;
}

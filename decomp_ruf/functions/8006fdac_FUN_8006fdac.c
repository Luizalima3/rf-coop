// ===== 8006fdac FUN_8006fdac =====

bool FUN_8006fdac(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  bool bVar3;
  int iVar2;
  undefined4 *puVar4;
  
  if (param_2 == (int *)0x0) {
    bVar3 = false;
  }
  else {
    bVar3 = false;
    iVar2 = FUN_8006fe98(param_1,param_2,param_3);
    if (iVar2 != 0) {
      bVar3 = false;
      puVar4 = *(undefined4 **)(param_1 + (*(uint *)(param_1 + 0xa0) ^ 1) * 0x1c + 0xa8);
      do {
        if (puVar4 == (undefined4 *)0x0) goto LAB_8006fe34;
        piVar1 = puVar4 + 2;
        puVar4 = (undefined4 *)*puVar4;
      } while ((int *)*piVar1 != param_2);
      bVar3 = true;
LAB_8006fe34:
      bVar3 = !bVar3;
      if (bVar3) {
        (**(code **)(*param_2 + 0x70))(param_2,param_1,param_3);
      }
      FUN_8007b03c((int *)(param_1 + *(int *)(param_1 + 0xa0) * 0x1c + 0xa8),param_2);
    }
  }
  return bVar3;
}

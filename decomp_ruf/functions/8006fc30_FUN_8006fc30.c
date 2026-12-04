// ===== 8006fc30 FUN_8006fc30 =====

undefined4 FUN_8006fc30(int param_1,int *param_2,undefined4 param_3)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  if (*(int **)(param_1 + 0x2c) == param_2) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    iVar4 = FUN_8006fd50(param_1,param_2,param_3);
    if (iVar4 != 0) {
      bVar1 = false;
      puVar6 = *(undefined4 **)(param_1 + (*(uint *)(param_1 + 0xa0) ^ 1) * 0x1c + 0x68);
      do {
        if (puVar6 == (undefined4 *)0x0) goto LAB_8006fcbc;
        piVar2 = puVar6 + 2;
        puVar6 = (undefined4 *)*puVar6;
      } while ((int *)*piVar2 != param_2);
      bVar1 = true;
LAB_8006fcbc:
      if (!bVar1) {
        uVar3 = 1;
        uVar5 = (**(code **)(*param_2 + 0x74))(param_2,param_1,param_3);
        piVar2 = *(int **)(param_1 + 0x2c);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x78))(piVar2,param_1,param_2,param_3,uVar5);
        }
      }
      FUN_8007b03c((int *)(param_1 + *(int *)(param_1 + 0xa0) * 0x1c + 0x68),param_2);
    }
  }
  return uVar3;
}
